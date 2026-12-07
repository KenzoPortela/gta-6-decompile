#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1442b49a0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/audio/audio_141d10950.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465cf730::vf4(struct s_140096f50_37 *a2)
{
    uint64_t v1, v13, v14, v18, v23, v24, v30;
    void *v2, *v5, *v20, *v22, *v26;
    struct s_1442b49a0_32 *v3, *v6, *v8, *v10, *v15;
    uint32_t v4, v11, v16, v17, v19, v21, v25, v28;
    uint128_t v7, v9;
    struct s_1442b49a0_33 *v12;
    uint8_t v27, v29;
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x14_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a2->f0x98_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return 0;
    }
    v4 = this->f0x20_32;
    v5 = (void *)sub_140504440(((void *)(v3->f0x0_64)), v3->f0x8_32, v4);
    if (v5 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 50))(v5, __noarg, v4)   == 0) {
        return 0;
    }
    v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(v6->f0x0_64, v6->f0x8_32, this->f0x24_32,   &v7);
    v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(v8->f0x0_64, v8->f0x8_32, this->f0x2c_32,   &v9);
    v10 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
    v11 = this->f0x18_32;
    v12 = (struct s_1442b49a0_33 *)sub_140504440(((void *)(v10->f0x0_64)), v10->f0x8_32, v11);
    if (v12 == NULL) {
        v13 = ((uint64_t)(sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x1c_32)));
        local_78 = *(uint128_t *)((v13 != 0 ? v13 : v1) + 112);
        sub_144dc3790(&local_78, local_88);
        v14 = (uint64_t)local_88;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 50))(v12, __noarg, v11)   == 0) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 1))(v12, 0x62a60362)   != 0) {
            v15 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
            v16 = this->f0x34_32;
            v17 = v12->f0x1c_32;
            v18 = ((uint64_t)(sub_140504440(((void *)(v15->f0x0_64)), v15->f0x8_32, v16)));
            if (v18 == 0) {
                v19 = v17;
            } else {
                v20 = *(ptr_u *)v18;
                v18 = VTCALL(v20, 23)(v18, v20, v16);
                v17 = v12->f0x1c_32;
                v19 = v18;
            }
            if (v17 == 0) {
                if (this->f0x10_32 == 0) {
                    return 0;
                }
                v21 = 0;
            } else {
                v22 = (void *)v12->f0x20_64;
                v23 = (uint64_t)v17 << 3;
                v24 = 0;
                v25 = 0;
                do {
                    v26 = *(ptr_u *)(((char *)(v22)) + v24);
                    VCALL(v26, 5)(v26, local_88);
                    v27 = ((uint8_t (*)(FD_ANYARGS))VCALL(v5, 31))(v5, local_88, v7, v9);
                    v24 = v24 + 8;
                    v28 = v25 + v27;
                    v25 = v28;
                } while (v23 != v24);
                if (this->f0x10_32 == 0) {
                    if (v28 != 0) {
                        return 1;
                    }
                    return 0;
                }
                v18 = v27;
                v21 = v28;
            }
            v29 = 1;
            if (v21 < v19) {
                return 0;
            }
            return v29;
        }
        VCALL(v12, 5)(v12, local_88);
        v14 = (uint64_t)local_88;
    }
    v30 = VCALL(v5, 31)(v5, v14, v7, v9);
    if ((uint8_t)v30 != 0) {
        return 1;
    }
    return 0;
}
