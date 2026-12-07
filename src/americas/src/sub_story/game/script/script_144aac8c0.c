#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144aac8c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/audio/audio_143815580.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144aac8c0(struct s_144aac8c0_0 *a1, void *a2)
{
    uint64_t v1, v2, v7, v9, v10, v12, v15;
    struct s_144aac8c0_32 *v3;
    struct s_144aac8c0_33 *v4, *v6, *v13;
    uint32_t v5, v8, v14, v17;
    void *v11;
    float v16;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aac8c0_32 *)sub_140d35050(local_48);
    if (v3 == NULL) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    sub_143816a40(v3->f0x9c_32, local_48);
    v4 = *(ptr_u *)a2;
    if (v4 == NULL) {
        v5 = *(uint32_u *)&local_48[4];
        v6 = (struct s_144aac8c0_33 *)sub_140aeb590(0, v5, &g_14abc4288);
        *(ptr_u *)a2 = v6;
        v7 = *(uint64_u *)&g_14abce178;
        if (((v7 + 0x1fffff >= (uint64_t)v6) & (v7 <= (uint64_t)v6)) != 1) {
            v8 = v5;
        } else {
            v9 = *(uint64_u *)&g_14abce1e8;
            v10 = (uint64_t)a2 - v9;
            if (((v10 > 0xffffff) | ((uint64_t)a2 < v9)) != 0) {
                v8 = v5;
            } else {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
                v8 = v5;
            }
        }
    } else {
        sub_143de0440(v4);
        v8 = *(uint32_u *)&local_48[4];
    }
    v11 = *(ptr_u *)&local_48[8];
    if (v8 == 0) {
        if (v11 == NULL) {
            return;
        }
    } else {
        v12 = 0;
        do {
            v13 = *(ptr_u *)a2;
            v14 = v13->f0x8_32;
            if (v14 != v13->f0xc_32) goto continue_b13;
            if (v14 < 32) {
                v15 = 32;
            } else {
                v16 = (float)(int64_t)(uint64_t)v14;
                v17 = f32_to_i64_trunc(v16 + v16);
                v15 = (v14 == v17) + v17;
            }
            v13 = (struct s_144aac8c0_33 *)sub_140aeb590(v14, v15, v13->f0x20_64);
            sub_1410752f0(v13, *(uint64_u *)a2);
        continue_b13:
            local_4c = *(uint32_u *)(v11 + (v12 << 2));
            sub_140e5eee0(v13, &local_4c);
            sub_1414a2360(a2, v13);
            v12 = v12 + 1;
        } while (v8 != v12);
    }
    sub_144d9c130(v11);
    return;
}
