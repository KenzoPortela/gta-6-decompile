#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dfac00.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"

void sub_141dfac00(struct s_141dfac00_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v9, v12, v13;
    void *v2, *v7;
    uint64_t v6, v10, v14;
    struct s_141dfac00_32 *v8;
    float v11;
    uint32_t local_44;

    v1 = a1->f0x30_32;
    v2 = (void *)a1->f0x38_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf) * 40;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 656) {
        return;
    }
    v7 = v2 + (v6 + 16);
    do {
        local_44 = *(uint32_u *)v7;
        v8 = *(ptr_u *)a2;
        v9 = v8->f0x8_32;
        if (v9 == v8->f0xc_32) {
            if (v9 < 32) {
                v10 = 32;
            } else {
                v11 = (float)(int64_t)(uint64_t)v9;
                v12 = f32_to_i64_trunc(v11 + v11);
                v10 = (v9 == v12) + v12;
            }
            v8 = (struct s_141dfac00_32 *)sub_140aeb590(v9, v10, v8->f0x20_64);
            sub_1410752f0(v8, *(uint64_u *)a2);
        }
        sub_140e5eee0(v8, &local_44);
        sub_1414a2360(a2, v8);
        if (v4 == v3) {
            v13 = v3;
            goto continue_b14;
        }
        v13 = v4 + 1;
        for (;;) {
            if (v13 >= v3) {
                if (v13 == v3) {
                    v13 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v13 >> 4) * 656 + (v13 & 0xf)))) break;
            v13 = v13 + 1;
        }
    continue_b14:
        v14 = (uint64_t)(v13 >> 4) * 656 + (uint64_t)v2 + (uint64_t)(v13 & 0xf) * 40;
        v7 = (void *)(v14 + 16);
        v4 = v13;
    } while (v14 != (uint64_t)(a1->f0x30_32 & 0xfffffff) * 656 + a1->f0x38_64);
    return;
}
