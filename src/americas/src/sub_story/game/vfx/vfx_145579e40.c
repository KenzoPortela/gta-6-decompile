#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145579e40.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4600.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/physics/physics_14509f480.h"
#include "americas/src/sub_story/game/scene/scene_14509f520.h"

void sub_145579e40(struct s_145579e40_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint32_t v1, v13, v15;
    uint64_t v2, v3, v4, v5, v7, v8, v10, v11, v12, v17;
    struct s_145579e40_35 *v6;
    uint128_t v9, v19, v20, v21;
    struct s_145579e40_33 *v14;
    struct s_145579e40_34 *v16;
    void *v18;
    uint8_t local_80[24];
    uint128_t local_68;
    uint8_t local_58[24];

    if ((~a1->f0x10d_8 & 6) == 0) {
        v1 = a3 + a2;
        if (v1 > a2) {
            v2 = a2;
            v3 = v1 - v2;
            v4 = (v2 << 3) + a1->f0xe8_64;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(v4 + (v5 << 3));
                *(uint32_u *)(a4 + (v5 << 2)) = ((uint32_t)v6->f0x6a_16 << 16) | v6->f0x6c_16;
                v5 = v5 + 1;
            } while (v3 != v5);
        }
    } else {
        v7 = sub_14509f480(*(uint32_u *)(a1->f0x100_64 + 156));
        *(uint64_u *)&local_80[16] = v7;
        if (v7 == 0) {
            return;
        }
        if (a3 + a2 <= a2) {
            return;
        }
        v8 = a2;
        __unknown("unlifted vcvtps2ph",   0.0,   &v9);
        v10 = v8 << 3;
        v11 = 0;
        v12 = v8 * 40 + 24;
        do {
            v13 = v9;
            v14 = *(ptr_u *)(a1->f0xe8_64 + v10 + (v11 << 3));
            if (v14 == NULL) {
                v15 = v13;
                goto continue_b6;
            }
            if ((uint8_t)sub_14509f520(v14->f0xf0_32) == 0) {
                v15 = v13;
                goto continue_b6;
            }
            v16 = *(ptr_u *)&local_80[16];
            v17 = sub_144e9db80(v16->f0x14_32, v16->f0x18_64, v14->f0xa0_32);
            if (v17 == 0) {
                v15 = v13;
            } else {
                v18 = (void *)a1->f0xf8_64;
                *(uint64_u *)&local_80[8] = v17;
                local_68 = *(uint128_t *)(v18 + (v12 << 1));
                sub_144dc3790(&local_68, local_58);
                sub_144e9dca0(*(uint64_u *)&local_80[8], local_80, local_58);
                v19 = *(uint32_u *)&local_80[4];
                __unknown("unlifted vcvtps2ph",   *(uint32_u *)local_80,   &v20);
                __unknown("unlifted vcvtps2ph",   v19,   &v21);
                v13 = v20;
                v15 = v21;
            }
        continue_b6:
            *(uint32_u *)(a4 + (v11 << 2)) = (v15 << 16) | (uint16_t)v13;
            v11 = v11 + 1;
            v12 = v12 + 40;
        } while (a3 != (uint32_t)v11);
    }
    return;
}
