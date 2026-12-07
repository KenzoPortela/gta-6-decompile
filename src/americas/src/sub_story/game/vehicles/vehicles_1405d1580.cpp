#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1580.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1730.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

int8_t class_1465fd3f0::vf11(struct s_14004dc20_0 *a2, void *a3)
{
    uint64_t v1, v7, v9, v11, v12, v14, v15, v16, v17;
    struct s_1405d1580_32 *v2;
    uint32_t v3, v5, v6, v8;
    void *v4, *v10, *v13;
    uint8_t local_128[40];
    uint8_t local_100[24];
    uint8_t local_e8;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x28_32)));
    sub_144f92f10(((struct s_140d885d0_0 *)(local_100)), ((void *)(v1)));
    v2 = (struct s_1405d1580_32 *)sub_145042180(((struct s_140d885d0_0 *)(local_100)));
    if (v2 != NULL) {
        v3 = v2->f0xc_32;
        *(ptr_u *)&local_100[16] = a3;
        if (v3 != 0) {
            v4 = (void *)v2->f0x10_64;
            v5 = 0;
            v6 = 0;
            for (;;) {
                v7 = ((uint64_t)(sub_144f92f40(v3, v4, v5)));
                if (v7 == 0) goto continue_b6;
                if (v6 == 20) {
                    sub_1450422a0(((struct s_140d885d0_0 *)(local_100)));
                    v6 = 20;
                    break;
                }
                *(uint64_u *)(local_128 + ((uint64_t)v6 << 3) + 72) = v7;
                v6 = v6 + 1;
            continue_b6:
                v8 = v5 + 1;
                if (v3 == v8) {
                    sub_1450422a0(((struct s_140d885d0_0 *)(local_100)));
                    if (v6 != 0) break;
                    v9 = 0;
                    v10 = (void *)this->f0x10_64;
                    v11 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
                    v12 = sub_1405d1710(v10, v11);
                    return (uint8_t)v12 & 1;
                }
                v5 = v8;
            }
            v13 = *(ptr_u *)&local_100[16];
            v14 = 0;
            v9 = 0;
            for (;;) {
                v15 = *(uint64_u *)(local_128 + (v14 << 3) + 72);
                if (this->f0x2c_8 == 1 && v15 == v1) goto continue_b12;
                *(uint8_t *)local_100 = 0;
                v16 = sub_1405d1730(((struct s_14003aff0_32 *)(this)), ((void *)(v15)), a2, v13, ((uint64_t)(local_100)));
                if ((uint8_t)v16 != 0) {
                    return (uint8_t)((v16 & 0xffffffffffffff00) | *(uint8_t *)local_100) & 1;
                }
                v9 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            continue_b12:
                v14 = v14 + 1;
                if (v6 == v14) {
                    v10 = (void *)this->f0x10_64;
                    v11 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
                    v12 = sub_1405d1710(v10, v11);
                    return (uint8_t)v12 & 1;
                }
            }
        }
        sub_1450422a0(((struct s_140d885d0_0 *)(local_100)));
        v9 = 0;
        v10 = (void *)this->f0x10_64;
        v11 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
        v12 = sub_1405d1710(v10, v11);
        return (uint8_t)v12 & 1;
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_100)));
    if (v1 == 0) {
        v11 = 0;
        v10 = (void *)this->f0x10_64;
        v12 = sub_1405d1710(v10, v11);
        return (uint8_t)v12 & 1;
    }
    if (this->f0x2d_8 != 1) {
        v11 = 0;
        v10 = (void *)this->f0x10_64;
        v12 = sub_1405d1710(v10, v11);
        return (uint8_t)v12 & 1;
    }
    if ((this->f0x2c_8 & 1) != 0) {
        v11 = 0;
    } else {
        local_e8 = 0;
        v17 = sub_1405d1730(((struct s_14003aff0_32 *)(this)), ((void *)(v1)), a2, a3, ((uint64_t)(&local_e8)));
        if ((uint8_t)v17 != 0) {
            return (uint8_t)((v17 & 0xffffffffffffff00) | local_e8) & 1;
        }
        v11 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    }
    v10 = (void *)this->f0x10_64;
    v12 = sub_1405d1710(v10, v11);
    return (uint8_t)v12 & 1;
}
