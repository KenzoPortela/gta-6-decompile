#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142109400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

uint64_t class_14665cbc0::vf87()
{
    uint32_t v1, v3, v5, v18;
    struct s_142109400_33 *v2;
    uint64_t v4, v8, v9, v13, v14, v15, v20;
    int32_t v6, v12, v17, v21;
    struct s_142109400_34 *v7;
    struct s_142109400_36 *v10;
    uint8_t v11, v16;
    struct s_142109400_35 *v19;
    struct s_1452e2b10_0 *v22;
    void *v23, *v24;
    uint8_t local_158[48];

    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_142109400_33 *)sub_144da10f0(v1);
    v3 = this->f0xd0_32;
    v4 = this->f0x130_64;
    v5 = v3 & 0x1fc0000;
    if (v5 == 0x140000) {
        v6 = this->f0x68_32;
        if (v6 < 1) {
            v7 = (struct s_142109400_34 *)(uint64_t)v5;
        } else {
            v8 = (int64_t)v6 + 1;
            v7 = NULL;
            do {
                v9 = *(uint64_u *)(((char *)((void *)this)) + (v8 << 3) + 16);
                if (v9 != 0) {
                    *(uint64_u *)(local_158 + ((int64_t)(int32_t)(uint64_t)v7 << 3) + 32) = v9;
                    v7 = (struct s_142109400_34 *)(uint64_t)((uint32_t)(uint64_t)v7 + 1);
                }
                v8 = v8 - 1;
            } while (v8 > 1);
            while ((uint32_t)(uint64_t)v7 != 0) {
                v10 = ((struct s_142109400_36 *)(*(ptr_u *)(local_158 + ((int64_t)(int32_t)(uint64_t)v7 << 3) + 24)));
                if ((v10->f0xd0_32 & 0x7ff) == 1) {
                    v11 = (v10->f0xb2d_8 >> 6) & 1;
                    goto L_b3;
                }
                v12 = v10->f0x68_32;
                v7 = (struct s_142109400_34 *)(uint64_t)((uint32_t)(uint64_t)v7 - 1);
                if (v12 < 1) continue;
                v13 = (int64_t)v12 + 1;
                do {
                    v14 = *(uint64_u *)(((char *)((void *)v10)) + (v13 << 3) + 16);
                    if (v14 != 0) {
                        *(uint64_u *)(local_158 + ((int64_t)(int32_t)(uint64_t)v7 << 3) + 32) = v14;
                        v7 = (struct s_142109400_34 *)(uint64_t)((uint32_t)(uint64_t)v7 + 1);
                    }
                    v13 = v13 - 1;
                } while (v13 > 1);
            }
        }
        v11 = 0;
    } else {
        v15 = sub_144db7b20(v1);
        v11 = v15;
        v7 = (struct s_142109400_34 *)sub_144db7b80(v1);
        if (v7 != NULL) {
            v16 = (v7->f0x14_32 & 0x8000800) != 0;
            v11 = (uint8_t)v15 | v16;
            v7 = (struct s_142109400_34 *)(((uint64_t)v7 & 0xffffffffffffff00) | v16);
        }
    }
L_b3:
    if ((this->f0xc1_8 & 0x40) == 0) {
        return (uint64_t)v7;
    }
    *(uint64_u *)&local_158[32] = v4;
    *(uint8_t *)&local_158[40] = v11;
    v17 = v2->f0x4bc_32;
    v18 = ((uint32_t)((int32_t)(v3 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v3 << 18) >> 17) & 0xfffff000) | ((int32_t)(v3 << 21) >> 5));
    if (v17 >= 1) {
        v19 = ((struct s_1401d6230_32 *)(((char *)((void *)v2)) + 1216));
        v20 = (uint32_t)v17;
        do {
            if ((v19->f0x0_32 ^ v18) > 255) goto continue_1421094e1;
            v21 = v19->f0x4_32;
            if (((uint32_t)v21 & 0x7fffffff) != 0x7a12d32) goto continue_1421094e1;
            if (v21 < 0) {
                v22 = (struct s_1452e2b10_0 *)v19->f0x10_64;
                if (v22 == NULL) {
                    v7 = (struct s_142109400_34 *)0x7a12d32;
                } else {
                    sub_1452e2b10(v22, v19->f0x8_16);
                    v7 = (struct s_142109400_34 *)(uint64_t)(v19->f0x4_32 & 0x7fffffff);
                }
                v19->f0x10_64 = 0;
                v19->f0x4_32 = (uint32_t)(uint64_t)v7;
            } else {
                if (*(uint128_u *)&v19->f0x8_16 == *(uint128_u *)&local_158[32]) {
                    return (uint32_t)v17;
                }
                v7 = (struct s_142109400_34 *)(uint64_t)(uint32_t)v17;
            }
            v23 = ((char *)((void *)v19)) + 8;
            *(uint128_u *)v23 = *(uint128_u *)&local_158[32];
            return (uint64_t)v7;
        continue_1421094e1:
            v19 = ((struct s_1401d6230_32 *)(((char *)((void *)v19)) + 24));
            v20 = v20 - 1;
        } while (v20 != 0);
    }
    if ((uint32_t)v17 == v2->f0x4b8_32) {
        v7 = (struct s_142109400_34 *)(uint64_t)(uint32_t)v17;
    } else {
        v7 = (struct s_142109400_34 *)((uint64_t)(uint32_t)v17 * 3);
        v2->f0x4bc_32 = v17 + 1;
        v24 = ((char *)((void *)v2)) + (uint64_t)(uint32_t)v17 * 24;
        *(uint32_u *)(((char *)(v24)) + 1216) = v18 | 0xff;
        *(uint32_u *)(((char *)(v24)) + 1220) = 0x7a12d32;
        v23 = ((char *)(v24)) + 1224;
        if (*(uint128_u *)v23 != *(uint128_u *)&local_158[32]) {
            *(uint128_u *)v23 = *(uint128_u *)&local_158[32];
        }
    }
    return (uint64_t)v7;
}
