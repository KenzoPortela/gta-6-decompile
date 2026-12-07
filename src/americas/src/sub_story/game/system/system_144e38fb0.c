#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e38fb0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/physics/physics_142aea110.h"
#include "americas/src/sub_story/game/system/system_144e39140.h"

void *sub_144e38fb0(struct s_144e38fb0_0 *a1)
{
    uint32_t v1, v4, v8, v9, v11, v12, v13, v15;
    uint64_t v2;
    void *v3, *v10, *v14;
    struct s_144e38fb0_32 *v5;
    uint128_t v6, v7;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x94_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1;
    do {
        v3 = (void *)a1->f0x98_64;
        v4 = v2 - 1;
        v5 = *(ptr_u *)(v3 + ((uint64_t)v4 << 3));
        a1->f0x94_32 = v4;
        v6 = *(uint128_t *)v5;
        v7 = *(uint128_t *)((void *)v5 + 16);
        local_68 = v_fmul32x4(v_fsub32x4(v7, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
        local_78 = v_fmul32x4(v_fadd32x4(v6, v7), u128(0x3f0000003f000000, 0x3f0000003f000000));
        if ((uint8_t)sub_144e39140(a1, &local_78, &local_68) == 0) {
            v8 = v4;
            goto continue_b2;
        }
        if (v5->f0x38_64 == 0) {
            return (void *)v5->f0x30_64;
        }
        if (v4 == a1->f0x90_32) {
            sub_142aea220((void *)a1 + 144, (v4 > 1 ? v4 >> 1 : 1) + v4);
            v9 = a1->f0x94_32;
            v10 = (void *)a1->f0x98_64;
            v11 = v9 + 1;
            a1->f0x94_32 = v11;
            if (v10 != NULL) {
                v12 = v9;
                v2 = v11;
                *(uint64_u *)(v10 + ((uint64_t)v12 << 3)) = v5->f0x30_64;
            } else {
                v2 = v11;
            }
        } else {
            a1->f0x94_32 = v2;
            v13 = v4;
            *(uint64_u *)(v3 + ((uint64_t)v13 << 3)) = v5->f0x30_64;
        }
        if ((uint32_t)v2 == a1->f0x90_32) {
            sub_142aea220((void *)a1 + 144, ((uint32_t)v2 > 1 ? (uint32_t)v2 >> 1 : 1) + (uint32_t)v2);
            v2 = a1->f0x94_32;
        }
        v14 = (void *)a1->f0x98_64;
        v15 = v2 + 1;
        a1->f0x94_32 = v15;
        if (v14 == NULL) {
            v8 = v15;
        } else {
            *(uint64_u *)(v14 + ((uint64_t)(uint32_t)v2 << 3)) = v5->f0x38_64;
            v8 = v15;
        }
    continue_b2:
        v2 = v8;
    } while (v8 != 0);
    return NULL;
}
