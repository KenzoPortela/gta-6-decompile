#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14304ce40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14304cce0.h"

struct class_1463be8d0 *class_1463be8d0::vf4()
{
    struct s_14304ce40_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v19, v21;
    bool v6;
    uint32_t v7, v11, v15, v16, v18, v22, v23, v24, v27;
    void *v9, *v17;
    struct class_1463be8d0 *v10;
    struct s_14304ce40_33 *v13;
    struct s_14304ce40_34 *v14;
    struct s_14304ce40_36 *v20;
    uint8_t v25;
    struct s_14304ce40_35 *v26;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463be8d0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            local_28 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            local_38 = *(uint128_t *)(((char *)((void *)this)) + 352);
            ((struct class_1463be8d0 *)(v10))->ctor(this->f0x140_32, this->f0x188_8, &local_38, 1, ((uint64_t)(&local_28)), 0x7f800000);
            v11 = this->f0x128_32;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 != 0x1ffff) {
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v13 == NULL) {
                    v14 = NULL;
                } else {
                    v15 = v13->f0x30_32;
                    v16 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                    v14 = (struct s_14304ce40_34 *)((((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0);
                }
            } else {
                v14 = NULL;
            }
            v17 = ((char *)((void *)v10)) + 296;
            v18 = *(uint32_u *)v17;
            v19 = (uint64_t)v18 & 0x1ffff;
            if (v19 != 0x1ffff) {
                v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                if (v20 == NULL) {
                    v21 = 0;
                } else {
                    v22 = v20->f0x30_32;
                    v23 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                    v21 = (((v18 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0 ? v20->f0x8_32 * (uint32_t)v19 + v20->f0x0_64 : 0;
                }
            } else {
                v21 = 0;
            }
            if (v21 != (uint64_t)v14) {
                if (v14 == NULL) {
                    v24 = 0x1ffff;
                } else {
                    v25 = v14->f0x30_8;
                    v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3))));
                    v27 = (uint32_t)(((uint64_t)v14 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
                    v24 = (((uint32_t)v25 & 0x1f) << 17) | v27 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000);
                }
                *(uint32_u *)v17 = v24;
            }
            *(uint8_t *)(((char *)((void *)v10)) + 395) = this->f0x18b_8;
            *(uint8_t *)(((char *)((void *)v10)) + 427) = this->f0x1ab_8;
            *(uint32_u *)(((char *)((void *)v10)) + 428) = this->f0x1ac_32;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
