#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140f418d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005b600.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e1280.h"
#include "americas/src/sub_story/game/camera/camera_14078c050.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140f41f10.h"
#include "americas/src/sub_story/game/streaming/streaming_140f41f70.h"
#include "americas/src/sub_story/game/streaming/streaming_140f41fc0.h"
#include "americas/src/sub_story/game/script/script_14100ae10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140f418d0(void *a1, uint64_t a2, uint32_t a3, struct class_1465457f0 *a4)
{
    struct s_140f418d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140f418d0_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 38) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 608) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab328));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_1465457f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_1465457f0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab328));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 38) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140f41a00(struct s_140f41a00_0 *a1, uint64_t a2, struct s_140f41a00_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_1465457f0 *)((struct class_1465457f0 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_140f41a50(struct s_140f41a50_0 *a1, uint64_t a2)
{
    struct s_140f41a50_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140f41a50_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 215) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1712)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab328));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_1465457f0 *class_1465457f0::ctor()
{
    uint64_t v1, v2;

    this->f0x8_64 = 0;
    this->vt = ((struct class_1465457f0_vtbl *)((void *)&g_1465457f0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x14_32 = 0;
    }
    this->f0x18_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0xffffffff00004000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0xffffffff;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0x1ffff;
    this->f0x4c_64 = 0x600000000;
    this->f0x44_64 = 0;
    sub_14100ae10(((char *)((void *)this)) + 88);
    sub_14100ae10(((char *)((void *)this)) + 128);
    sub_14100ae10(((char *)((void *)this)) + 168);
    sub_14100ae10(((char *)((void *)this)) + 208);
    sub_14100ae10(((char *)((void *)this)) + 248);
    sub_14100ae10(((char *)((void *)this)) + 288);
    this->f0x54_32 = 6;
    sub_14100ae10(((char *)((void *)this)) + 328);
    this->f0x190_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 408) = v256(0, 0, 0, 0);
    this->f0x1b8_64 = 0;
    this->f0x1c0_8 = 255;
    this->f0x1d8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1e0_32 = 0;
    this->f0x1e4_16 = 255;
    return this;
}

int32_t class_1465457f0::vf1()
{
    uint64_t v1, v4, v8, v9, v15, v16, v19, v24, v32, v34;
    struct s_140f41c20_32 *v2;
    struct s_140f41c20_33 *v3;
    uint32_t v5, v10, v17, v18, v21, v22, v23, v27, v29, v30, v31, v35, v36;
    void *v6, *v7, *v13, *v14;
    struct s_140f41c20_34 *v11;
    uint32_t v12;
    struct s_140f41c20_35 *v20;
    uint8_t v25, v33;
    struct s_140f41fc0_2 *v26;
    struct s_140f41c20_36 *v28;

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    v2 = ((struct s_14000b830_32 *)(*(ptr_u *)(v1 + 32)));
    if (v2 != NULL) {
        v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
        if (v3 != NULL) {
            v4 = v2->f0x60_64;
            if (v4 != 0) {
                if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                    v5 = v3->f0x14_32;
                    if (v5 == 0) goto L_b21;
                    v6 = (void *)v3->f0x18_64;
                    v7 = *(ptr_u *)&g_14ab83ec0;
                    v8 = (uint64_t)v5 << 2;
                    v9 = 0;
                    for (;;) {
                        v10 = *(uint32_u *)(((char *)(v6)) + v9);
                        v11 = ((struct s_140077e60_33 *)(((char *)(v7)) + v10));
                        if (*(uint64_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v4) break;
                        v9 = v9 + 4;
                        if (v8 == v9) goto L_b21;
                    }
                } else {
                    v12 = v3->f0x14_32 - 1;
                    if (v12 < 0) goto L_b21;
                    v13 = (void *)v3->f0x18_64;
                    v14 = *(ptr_u *)&g_14ab83ec0;
                    v15 = 0;
                    v16 = (uint32_t)v12;
                    for (;;) {
                        v17 = (uint32_t)(v15 + v16) >> 1;
                        v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
                        v11 = ((struct s_140077e60_33 *)(((char *)(v14)) + v18));
                        v19 = *(uint64_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
                        if (v19 == v4) break;
                        if (v19 > v4) {
                            v16 = v17 - 1;
                        } else {
                            v15 = v17 + 1;
                        }
                        if ((int32_t)v15 > (int32_t)v16) goto L_b21;
                    }
                }
                if (v11 != NULL && v11->f0x19_8 == 1) {
                    sub_140f41fc0(this, 1, ((struct s_14078c060_32 *)(sub_1403df480(((void *)(v11->f0x10_64))))));
                }
            }
        }
    }
L_b21:
    v20 = (struct s_140f41c20_35 *)sub_14501d0a0(*(uint32_u *)(v1 + 156));
    if (__builtin_expect(!!(v20 != NULL), 0)) {
        v21 = this->f0x10_32;
        v22 = ((-(uint32_t)v20->f0x700_8 ^ v21) & 0x2000) ^ ((v21 & 0xfffffff7) | (-v20->f0x6fe_8 & 8));
        this->f0x10_32 = v22;
        if (__builtin_expect(!!(v20->f0x6fd_8 == 1), 0)) {
            v23 = atomic_add32((uint64_t)&g_14a210db8, 1);
            this->f0x10_32 = v22 | 0x1000;
        }
        this->f0x18_64 = v20->f0x6f0_64;
        v24 = v20->f0x6e8_64;
        if (this->f0x1a8_64 != v24) {
            this->f0x1a8_64 = v24;
        }
        v25 = v20->f0x6fc_8;
        if (this->f0x1c0_8 != v25) {
            this->f0x1c0_8 = v25;
        }
        this->f0x2c_32 = v20->f0x6e4_32;
        this->f0x1e0_8 = v20->f0x6e0_8;
        this->f0x1e1_8 = v20->f0x6ff_8;
        this->f0x20_64 = v20->f0x2d4_64;
        this->f0x28_32 = v20->f0x2dc_32;
        v26 = (struct s_140f41fc0_2 *)v20->f0x2e0_64;
        if (__builtin_expect(!!(v26 != NULL), 0)) {
            sub_140f41fc0(this, 0, v26);
        }
        v27 = v20->f0x6f8_32;
        if (v27 != 0x1ffff) {
            v28 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a04ec10));
            v29 = v27 & 0x1ffff;
            v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
            if ((v27 ^ v30) <= 0x1ffff) {
                v31 = v28->f0x30_32;
                if ((v30 & v31) == v31) {
                    v32 = v28->f0x0_64;
                    if (v32 != 0) {
                        sub_140f41f70(this, ((void *)(v32 + v29 * v28->f0x8_32)), v20->f0x701_8);
                    }
                }
            }
        }
    }
    sub_140f41f10(this, 0);
    this->f0x1e3_8 = 0;
    v33 = this->f0x1e0_8;
    if (v33 != this->f0x1d8_8) {
        this->f0x1d8_8 = v33;
    }
    v34 = ((uint64_t)v33 << 2) + (uint64_t)g_14a4ac9a4;
    v35 = atomic_add32(v34, 1);
    v36 = (uint32_t)(uint8_t)sub_140f41ef0(this->f0x1e0_8) << 5;
    this->f0x10_32 = (this->f0x10_32 & 0xffffffdf) | v36;
    return v36;
}

uint64_t sub_140f41ef0(uint8_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0x5e3fa277 >> (a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | (((uint8_t)v1 | (a1 > 31)) & 1);
}
