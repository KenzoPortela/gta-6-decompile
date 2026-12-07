#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141832760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a760.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141832b40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ca870.h"

struct class_1463445a0 *sub_141832760(struct class_1463425e0 *a1)
{
    struct s_141832760_33 *v1;
    struct s_141832760_34 *v2;
    uint32_t v3, v4, v5, v12, v16, v17, v18, v19, v22;
    struct s_141832760_35 *v6;
    uint64_t v7, v8, v9, v10, v13, v20, v21, v23;
    bool v11;
    void *v14, *v24, *v25;
    struct class_1463445a0 *v15;

    v1 = (struct s_141832760_33 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_141832760_34 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x174_32;
            if ((v3 >> 9) & 1) {
                v4 = a1->f0x470_32;
                if ((v4 >> 25) & 1) {
                    v5 = v3;
                } else {
                    a1->f0x470_32 = v4 | 0x2000000;
                    v5 = v2->f0x174_32;
                }
            } else {
                v5 = v3;
            }
            v2->f0x174_32 = v5 & 0xfffffdff;
        }
    }
    if (a1->f0x1b8_8 == 1) {
        if (a1->f0x1a0_32 != 2) {
            a1->f0x1a0_32 = 2;
        }
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((struct class_1463445a0 *)(((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7));
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            ((struct class_1463445a0 *)(v15))->ctor(a1->f0x1a0_32, ((struct s_1411e4d50_1 *)(((char *)((void *)a1)) + 1168)), a1->f0x12c_32);
            v16 = a1->f0x248_32;
            if (v16 != 0) {
                sub_1457ca870(((struct class_146628a10 *)(v15)), v16);
            }
            if ((int32_t)a1->f0x230_32 <= 0) {
                if (0.0f >= a1->f0x12c_f32) {
                    v17 = a1->f0x470_32;
                    if ((int16_t)v17 >= 0) {
                        a1->f0x470_32 = v17 | 0x8000;
                    }
                }
            }
            if (a1->f0x328_8 == 1) {
                v18 = a1->f0x470_32;
                if (!((v18 >> 16) & 1)) {
                    a1->f0x470_32 = v18 | 0x10000;
                }
            }
            if (a1->f0x3a0_8 == 1) {
                v19 = a1->f0x470_32;
                if (!((v19 >> 22) & 1)) {
                    a1->f0x470_32 = v19 | 0x400000;
                }
            }
            v20 = sub_144fa1860(v1->f0x9c_32) + 3648;
            v21 = *(uint64_u *)v20;
            if ((v21 >> 34) & 1) {
                v22 = a1->f0x470_32;
                if (!((v22 >> 23) & 1)) {
                    a1->f0x470_32 = v22 | 0x800000;
                }
                *(uint64_u *)v20 = v21 & 0xfffffffbffffffff;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v23 = a1->f0x470_64;
            v24 = ((char *)((void *)v15)) + 480;
            *(uint32_u *)v24 = *(uint32_u *)v24 | (uint32_t)v23;
            v25 = ((char *)((void *)v15)) + 484;
            *(uint32_u *)v25 = *(uint32_u *)v25 | (uint32_t)(v23 >> 32);
            return v15;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

struct class_1463445a0 *class_1463445a0::ctor(uint32_t a2, struct s_1411e4d50_1 *a3, uint128_t a4)
{
    uint64_t v1, v2;
    uint8_t local_b8[128];

    sub_1411e4d50(((struct class_1464029b0 *)(local_b8)), a3);
    *(uint128_t *)&local_b8[112] = *(uint128_t *)(((char *)((void *)a3)) + 112);
    ((struct class_146342a00 *)((struct class_146342a00 *)this))->ctor(a2, ((struct s_1411e4d50_1 *)(local_b8)), a4);
    this->vt = ((struct class_1463445a0_vtbl *)((void *)&g_1463445a0));
    this->f0x378_32 = 0;
    this->f0x37c_16 = 0;
    this->f0x372_32 = 0;
    this->f0x380_64 = 0;
    this->f0x385_64 = 0;
    this->f0x390_64 = 0;
    this->f0x398_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 924) = 0;
    this->f0x3ac_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x3b0_32 = 0;
    }
    this->f0x3d0_8 = 0;
    this->f0x3d4_32 = 0;
    this->f0x3d8_8 = 0;
    this->f0x3c8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 952) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x152;
    if ((*(uint8_t *)&g_14a95503a & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955038, 0x40000);
    }
    if ((*(uint8_t *)&g_14a9550ba & 4) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b8, 0x40000);
    }
    this->f0x370_8 = 0;
    this->f0xc4_32 = this->f0xc4_32 | 0x350;
    return this;
}
