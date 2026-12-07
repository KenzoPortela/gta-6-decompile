#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ded80.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_143049bd0.h"
#include "americas/src/sub_story/game/peds/peds_1444deaf0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"

struct class_1463fa7c0 *class_146623a20::vf4()
{
    struct s_1444ded80_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v13, v14, v15, v16, v19, v24, v25, v27, v28, v29, v30, v33, v37, v38;
    bool v6, v17, v31;
    uint32_t v7, v11, v18, v21, v32;
    void *v9, *v20, *v34, *v35, *v36;
    struct class_1463fa7c0 *v10;
    uint128_t v12, v22, v23;
    struct s_1444ded80_32 *v26;
    uint128_t local_68;

    if (this->f0x190_8 == 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v2 = v1->f0x20_64;
        if (this->f0x198_8 == 0) {
            for (;;) {
                if ((uint32_t)v2 == 0x1fffe) {
                    __trap("bp");
                }
                v3 = (uint64_t)(uint32_t)v2 << 2;
                v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
                v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
                v6 = v2 == v5;
                if (v2 != v5) {
                    v2 = v6 ? v2 : v5;
                } else {
                    break;
                }
            }
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) {
                __trap("bp");
            }
            v10 = ((struct class_1463fa7c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x174_32;
            v12 = *(uint128_t *)(((char *)((void *)this)) + 304);
            ((struct class_1463fa7c0 *)(v10))->ctor();
            v10->vt = ((struct class_1463fa7c0_vtbl *)((void *)&g_146623a20));
            *(uint128_t *)(((char *)((void *)v10)) + 256) = 0;
            *(uint8_t *)(((char *)((void *)v10)) + 272) = 0;
            *(uint128_t *)(((char *)((void *)v10)) + 288) = 0;
            *(uint128_t *)(((char *)((void *)v10)) + 304) = v12;
            *(v256_u *)(((char *)((void *)v10)) + 320) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v10)) + 340) = v256(0, 0, 0, 0);
            *(uint32_u *)(((char *)((void *)v10)) + 372) = v11;
            *(uint32_u *)(((char *)((void *)v10)) + 376) = 0;
            *(uint8_t *)(((char *)((void *)v10)) + 380) = 0;
            *(uint8_t *)(((char *)((void *)v10)) + 408) = 0;
            *(uint128_t *)(((char *)((void *)v10)) + 384) = 0;
            *(uint8_t *)(((char *)((void *)v10)) + 400) = 0;
            v13 = 0x100000000000;
        } else {
            for (;;) {
                if ((uint32_t)v2 == 0x1fffe) {
                    __trap("bp");
                }
                v14 = (uint64_t)(uint32_t)v2 << 2;
                v15 = (*(uint32_u *)(v1->f0x28_64 + v14) & 0x1ffff) | (v2 & 0xffffffff00000000);
                v16 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v15);
                v17 = v2 == v16;
                if (v2 != v16) {
                    v2 = v17 ? v2 : v16;
                } else {
                    break;
                }
            }
            v18 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v19 = v1->f0x28_64 + v14;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v1->f0x30_32;
            v20 = (void *)v1->f0x0_64;
            if (v20 == NULL) {
                __trap("bp");
            }
            v10 = ((struct class_1463fa7c0 *)(((char *)(v20)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v21 = this->f0x174_32;
            v22 = *(uint128_t *)(((char *)((void *)this)) + 304);
            v23 = *(uint128_t *)(((char *)((void *)this)) + 336);
            ((struct class_1463fa7c0 *)(v10))->ctor();
            v10->vt = ((struct class_1463fa7c0_vtbl *)((void *)&g_146623a20));
            *(uint128_t *)(((char *)((void *)v10)) + 256) = 0;
            *(uint8_t *)(((char *)((void *)v10)) + 272) = 0;
            *(uint128_t *)(((char *)((void *)v10)) + 288) = 0;
            *(uint128_t *)(((char *)((void *)v10)) + 304) = v22;
            *(uint128_t *)(((char *)((void *)v10)) + 320) = 0;
            *(uint128_t *)(((char *)((void *)v10)) + 336) = v23;
            *(uint128_t *)(((char *)((void *)v10)) + 352) = 0;
            *(uint32_u *)(((char *)((void *)v10)) + 368) = 0;
            *(uint32_u *)(((char *)((void *)v10)) + 372) = v21;
            *(uint32_u *)(((char *)((void *)v10)) + 376) = 0;
            *(uint8_t *)(((char *)((void *)v10)) + 380) = 0;
            *(uint128_t *)(((char *)((void *)v10)) + 384) = 0;
            *(uint8_t *)(((char *)((void *)v10)) + 400) = 0;
            *(uint8_t *)(((char *)((void *)v10)) + 408) = 1;
            v13 = 0x100000000000;
        }
        v10->f0xd0_32 = (v10->f0xd0_32 & 0xfffff800) | 0x2c;
        if ((*(uint8_t *)&g_14a955015 & 0x10) == 0) {
            v24 = atomic_or64((uint64_t)&g_14a955010, v13);
        }
        if ((*(uint64_u *)&g_14a955090 & v13) == 0) {
            v25 = atomic_or64((uint64_t)&g_14a955090, v13);
        }
    } else {
        v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v27 = v26->f0x20_64;
        for (;;) {
            if ((uint32_t)v27 == 0x1fffe) {
                __trap("bp");
            }
            v28 = (uint64_t)(uint32_t)v27 << 2;
            v29 = (*(uint32_u *)(v26->f0x28_64 + v28) & 0x1ffff) | (v27 & 0xffffffff00000000);
            v30 = atomic_cas64((uint64_t)&v26->f0x20_64, v27, v29);
            v31 = v27 == v30;
            if (v27 != v30) {
                v27 = v31 ? v27 : v30;
            } else {
                break;
            }
        }
        v32 = atomic_add32((uint64_t)&v26->f0x10_32, 1);
        v33 = v26->f0x28_64 + v28;
        *(uint32_u *)v33 = *(uint32_u *)v33 | v26->f0x30_32;
        v34 = (void *)v26->f0x0_64;
        if (v34 == NULL) {
            __trap("bp");
        }
        v10 = ((struct class_1463fa7c0 *)(((char *)(v34)) + v26->f0x8_32 * (uint32_t)v27));
        if (v26->f0x18_64 != 0) {
            sub_14004c030(v26, v10);
        }
        ((struct class_1463fa7c0 *)(v10))->ctor();
        v35 = ((char *)((void *)v10)) + 288;
        v36 = ((char *)((void *)v10)) + 320;
        v10->vt = ((struct class_1463fa7c0_vtbl *)((void *)&g_146623a20));
        *(uint128_t *)(((char *)((void *)v10)) + 256) = 0;
        *(uint8_t *)(((char *)((void *)v10)) + 272) = 0;
        *(v256_u *)v36 = v256(0, 0, 0, 0);
        *(v256_u *)v35 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v10)) + 349) = v256(0, 0, 0, 0);
        *(uint128_t *)(((char *)((void *)v10)) + 384) = 0;
        *(uint8_t *)(((char *)((void *)v10)) + 400) = 1;
        *(uint8_t *)(((char *)((void *)v10)) + 408) = 0;
        local_68 = 0;
        sub_1451b9ca0(v35, &local_68);
        local_68 = 0;
        sub_1451b9ca0(v36, &local_68);
        v10->f0xd0_32 = (v10->f0xd0_32 & 0xfffff800) | 0x2c;
        if ((*(uint8_t *)&g_14a955015 & 0x10) == 0) {
            v37 = atomic_or64((uint64_t)&g_14a955010, 0x100000000000);
        }
        if ((*(uint64_u *)&g_14a955090 & 0x100000000000) == 0) {
            v38 = atomic_or64((uint64_t)&g_14a955090, 0x100000000000);
        }
    }
    v10->f0xc4_32 = v10->f0xc4_32 | 0x240;
    return v10;
}
