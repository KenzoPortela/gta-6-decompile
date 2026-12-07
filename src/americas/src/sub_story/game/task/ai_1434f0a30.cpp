#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434f0a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/task/ai_1418bd9d0.h"
#include "americas/src/sub_story/game/task/ai_1418bdee0.h"
#include "americas/src/sub_story/game/network/network_1419e3800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

struct class_146414ec0 *class_146414ec0::ctor_5(struct s_1418bdee0_2 *a2)
{
    uint64_t v1, v2, v5, v6, v7, v8, v11, v21, v23, v27, v28, v29;
    struct s_1434f0a30_32 *v3, *v13;
    struct s_1434f0a30_33 *v4;
    bool v9;
    uint32_t v10;
    void *v12, *v15, *v17, *v18, *v19, *v22, *v24, *v26;
    struct s_1450caf90_0 *v14;
    struct s_1450caf90_0 *v16;
    uint16_t v20, v25;
    v256_t v30;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146414ec0_vtbl *)((void *)&g_146414ec0));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 321) = 0;
    this->f0x130_64 = (uint64_t)&g_1463545f8;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 344)))->ctor_5();
    this->f0x1e8_64 = 0;
    this->f0x1f0_32 = 0xbf800000;
    this->f0x1f4_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x108;
    if ((*(uint8_t *)&g_14a955031 & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 256);
    }
    if ((*(uint8_t *)&g_14a9550b1 & 1) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 256);
    }
    v3 = (struct s_1434f0a30_32 *)this->f0x148_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
        this->f0x148_64 = 0;
    }
    if (this->f0x128_32 != 7) {
        this->f0x128_32 = 7;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    if (v4->f0xc_32 != v4->f0x10_32) {
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0xfffffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (v5 == v8) {
                v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v11 = v4->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                v12 = (void *)v4->f0x0_64;
                if (v12 == NULL) break;
                v13 = ((struct class_14641c4c0 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v13);
                }
                ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v13))->ctor(((struct s_140f21460_2 *)(a2)));
                v13->f0x0_64 = (uint64_t)&g_1466e1680;
                memcpy(((char *)((void *)v13)) + 784, ((char *)((void *)a2)) + 784, 160);
                v14 = (struct s_1450caf90_0 *)a2->f0x3b0_64;
                v15 = ((char *)((void *)v13)) + 944;
                *(ptr_u *)v15 = v14;
                if (v14 != NULL) {
                    sub_1450caf90(v14, v15);
                }
                v16 = (struct s_1450caf90_0 *)a2->f0x3b8_64;
                v17 = ((char *)((void *)v13)) + 952;
                *(ptr_u *)v17 = v16;
                if (v16 != NULL) {
                    sub_1450caf90(v16, v17);
                }
                v18 = ((char *)((void *)v13)) + 960;
                *(uint64_u *)v18 = 0;
                v19 = ((char *)((void *)v13)) + 968;
                *(uint32_u *)v19 = 0;
                v20 = a2->f0x3c8_16;
                if (v20 != 0) {
                    *(uint16_u *)v19 = v20;
                    *(uint16_u *)(((char *)((void *)v13)) + 970) = v20;
                    v21 = (uint32_t)v20 << 3;
                    v22 = (void *)sub_144d9c140(8, v21);
                    v23 = 0;
                    do {
                        v24 = ((char *)(v22)) + v23;
                        if (v24 != NULL) {
                            *(uint64_u *)v24 = 0;
                        }
                        v23 = v23 + 8;
                    } while (v21 != v23);
                    *(ptr_u *)v18 = v22;
                    v25 = *(uint16_u *)v19;
                    if (v25 != 0) {
                        v26 = (void *)a2->f0x3c0_64;
                        v27 = (uint32_t)v25 << 3;
                        for (;;) {
                            if (v26 != v22) {
                                sub_145302dc0(v22, ((struct s_1400016d0_33 *)(*(uint64_u *)v26)));
                            }
                            v22 = ((char *)(v22)) + 8;
                            v26 = ((char *)(v26)) + 8;
                            v28 = v27 - 8;
                            if (v27 == 8) break;
                            v27 = v28;
                        }
                    }
                }
                *(uint32_u *)(((char *)((void *)v13)) + 984) = a2->f0x3d8_32;
                *(uint64_u *)(((char *)((void *)v13)) + 976) = a2->f0x3d0_64;
                sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v13)) + 992)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 992)));
                *(uint128_t *)(((char *)((void *)v13)) + 1056) = *(uint128_t *)(((char *)((void *)a2)) + 1056);
                *(uint64_u *)(((char *)((void *)v13)) + 1072) = a2->f0x430_64;
                *(uint64_u *)(((char *)((void *)v13)) + 1080) = a2->f0x438_64;
                v29 = a2->f0x440_64;
                *(uint64_u *)(((char *)((void *)v13)) + 1093) = a2->f0x445_64;
                *(uint64_u *)(((char *)((void *)v13)) + 1088) = v29;
                *(uint128_t *)(((char *)((void *)v13)) + 1104) = *(uint128_t *)(((char *)((void *)a2)) + 1104);
                *(uint64_u *)(((char *)((void *)v13)) + 1119) = a2->f0x45f_64;
                *(uint64_u *)(((char *)((void *)v13)) + 1128) = a2->f0x468_64;
                *(uint128_t *)(((char *)((void *)v13)) + 1136) = *(uint128_t *)(((char *)((void *)a2)) + 1136);
                *(uint32_u *)(((char *)((void *)v13)) + 1152) = a2->f0x480_32;
                v13->f0x0_64 = (uint64_t)&g_1466e0190;
                v30 = *(v256_u *)(((char *)((void *)a2)) + 1200);
                *(v256_u *)(((char *)((void *)v13)) + 1168) = *(v256_u *)(((char *)((void *)a2)) + 1168);
                *(v256_u *)(((char *)((void *)v13)) + 1200) = v30;
                *(uint8_t *)(((char *)((void *)v13)) + 1232) = a2->f0x4d0_8;
                if (this->f0x148_64 == (uint64_t)v13) {
                    return this;
                }
                this->f0x148_64 = (uint64_t)v13;
                this->f0x150_8 = 0;
                return this;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
    this->f0x1f4_8 = 1;
    return this;
}
