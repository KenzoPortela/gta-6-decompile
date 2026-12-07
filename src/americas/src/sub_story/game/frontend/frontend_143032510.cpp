#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143032510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/peds/peds_141d45d40.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463ba0c0 *class_1463ba0c0::vf4()
{
    struct s_143032510_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v11, v13, v15, v16, v17, v21, v30, v34, v36, v40, v45;
    bool v6;
    uint32_t v7, v19, v20, v23, v24, v26, v28, v29, v31, v33, v37, v39, v43, v44, v46;
    void *v9, *v12, *v14, *v25;
    struct class_1463ba0c0 *v10;
    v256_t v18;
    struct s_143032510_34 *v22;
    struct s_143032510_38 *v27;
    struct s_143032510_35 *v32;
    uint8_t v35, v38;
    struct s_141675010_1 *v41;
    struct s_143032510_37 *v42;
    uint32_t local_3c;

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
            v10 = ((struct class_1463ba0c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ba0c0 *)(v10))->ctor(((void *)(this->f0x150_64)));
            v11 = this->f0x9a8_64;
            v12 = ((char *)((void *)v10)) + 2472;
            if (*(uint64_u *)v12 != v11) {
                *(uint64_u *)v12 = v11;
            }
            v13 = this->f0x7f0_64;
            v14 = ((char *)((void *)v10)) + 2032;
            v15 = *(uint64_u *)v14;
            if ((uint8_t)((uint32_t)v13 >> 31) != (uint8_t)((int32_t)v15 < 0)) {
                v15 = (v15 & 0xffffffff7fffffff) | ((uint32_t)v13 & 0x80000000);
                *(uint64_u *)v14 = v15;
                v13 = this->f0x7f0_64;
            }
            v16 = v13 & 0x400000000;
            if ((uint8_t)(v16 >> 34) != (uint8_t)((uint32_t)(v15 >> 34) & 1)) {
                v15 = (v15 & 0xfffffffbffffffff) | v16;
                *(uint64_u *)v14 = v15;
                v13 = this->f0x7f0_64;
            }
            v17 = v13 & 0x800000000;
            if ((uint8_t)(v17 >> 35) != (uint8_t)((uint32_t)(v15 >> 35) & 1)) {
                *(uint64_u *)v14 = (v15 & 0xfffffff7ffffffff) | v17;
            }
            sub_141674dc0(v10, sub_14167ee90(this->f0x1a8_32));
            v18 = *(v256_u *)(((char *)((void *)this)) + 976);
            *(v256_u *)(((char *)((void *)v10)) + 992) = *(v256_u *)(((char *)((void *)this)) + 992);
            *(v256_u *)(((char *)((void *)v10)) + 976) = v18;
            sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v10)) + 1024)), ((struct s_142b7ddb0_1 *)(((char *)((void *)this)) + 1024)));
            v19 = this->f0x418_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1051) = this->f0x41b_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1048) = v19;
            v20 = this->f0x190_32;
            if (v20 == 0x1ffff) {
                v21 = 0;
            } else {
                v22 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v23 = v20 & 0x1ffff;
                v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
                if ((~v24 & v22->f0x30_32) != 0) {
                    v21 = 0;
                } else if ((v24 & 0x7fe0000) != (v20 & 0xfffe0000)) {
                    v21 = 0;
                } else {
                    v21 = v23 * v22->f0x8_32 + v22->f0x0_64;
                }
            }
            v25 = ((char *)((void *)v10)) + 400;
            v26 = *(uint32_u *)v25;
            if (v26 != 0x1ffff) {
                v27 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v28 = v26 & 0x1ffff;
                v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
                if ((~v29 & v27->f0x30_32) != 0) {
                    v30 = 0;
                } else if ((v29 & 0x7fe0000) != (v26 & 0xfffe0000)) {
                    v30 = 0;
                } else {
                    v30 = v28 * v27->f0x8_32 + v27->f0x0_64;
                }
            } else {
                v30 = 0;
            }
            if (v30 != v21) {
                if (v21 == 0) {
                    v31 = 0x1ffff;
                } else {
                    v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v33 = (uint32_t)((v21 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
                    v31 = (*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
                }
                *(uint32_u *)v25 = v31;
            }
            v34 = this->f0x7f0_64;
            v35 = this->f0x249_8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v36 = v34;
            } else {
                sub_1455db994();
                v36 = this->f0x7f0_64;
            }
            local_3c = this->f0x214_32;
            v37 = this->f0x1c0_32;
            v38 = this->f0x248_8;
            v39 = this->f0x1f0_32;
            v40 = (uint64_t)v37 & 0x1ffff;
            if (v40 == 0x1ffff) {
                v41 = NULL;
            } else {
                v42 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3))));
                if (v42 == NULL) {
                    v41 = NULL;
                } else {
                    v43 = v42->f0x30_32;
                    v44 = *(uint32_u *)(v42->f0x28_64 + (v40 << 2));
                    v41 = (struct s_141675010_1 *)((((v37 >> 22) ^ ((v44 >> 17) & 0x3ff)) | ((v44 & v43) ^ v43)) == 0 ? v42->f0x8_32 * (uint32_t)v40 + v42->f0x0_64 : 0);
                }
            }
            sub_141675010(((struct s_1408fe640_0 *)(v10)), v41, v39, v38, 0, (uint8_t)((uint32_t)(v36 >> 36) & 1), (uint8_t)((uint32_t)(v36 >> 42) & 1), ((uint64_t)(&local_3c)), v35, (uint8_t)(((uint32_t)v34 >> 14) & 1));
            sub_143039800(((struct s_1408fe640_0 *)(v10)), (uint8_t)((this->f0x9a8_32 & 0x10) >> 4), this->f0x8b0_32);
            sub_14303d490(v10, this->f0x8d4_32);
            v45 = *(uint64_u *)v12;
            v46 = this->f0x9a8_64;
            if ((uint8_t)(v46 >> 31) != (uint8_t)((int32_t)v45 < 0)) {
                *(uint64_u *)v12 = (v45 & 0xffffffff7fffffff) | (v46 & 0x80000000);
            }
            sub_1430423e0(v10, this->f0x240_32);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
