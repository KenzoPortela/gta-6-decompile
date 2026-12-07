#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405df560.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e70c0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6dad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6db00.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140dd7900(void *a1, uint64_t a2, uint32_t a3, struct class_146543760 *a4)
{
    uint64_t v1, v2, v7, v8, v9, v10, v13;
    uint32_t v3, v12, v16;
    uint8_t v4, v5, v18, v19;
    struct s_140dd7900_32 *v6;
    bool v11;
    void *v14;
    struct s_140dd7900_33 *v15;
    uint16_t v17;

    if ((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 8) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)&g_14abbe000 + 128) != 0) {
        a4 = NULL;
        return (uint64_t)a4;
    }
    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf3f0 + v1);
        if (v4 != 255) {
            if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * v3 + v4) << 1)) != 0xffff) {
                if (*(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
        }
        v5 = *(uint8_t *)(g_14abbf3e8 + v1);
        if (v5 != 255) {
            if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v5) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v5 << 4)) != 0), 0)) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
    }
    if (a4 == NULL) {
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aad80));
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
                a4 = ((struct class_146543760 *)(((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7));
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, a4);
                }
                ((struct class_146543760 *)(a4))->ctor();
                goto L_b15;
            }
            v7 = v11 ? v7 : v10;
        }
        __trap("bp");
    }
L_b15:
    v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aad80));
    v16 = a3 & 0x1ffff;
    v17 = ((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32;
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)(*(uint32_u *)&g_14abbdfe4 * v16 + 8) << 1)) = v17;
    v18 = *(uint8_t *)(g_14abbf3f0 + v1);
    if (v18 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(*(uint32_u *)v2 * v16 + v18) << 1)) = v17;
    }
    v19 = *(uint8_t *)(g_14abbf3e8 + v1);
    if (v19 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v16 * *(uint32_u *)v2 + v19) << 1)) = v17;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140dd7b30(struct s_140dd7b30_0 *a1, uint64_t a2, struct s_140dd7b30_2 *a3)
{
    uint64_t v1, v4, v7, v10;
    uint32_t v2, v5, v8;
    void *v3, *v6, *v9;

    a3->f0x8_64 = a2;
    v1 = ((struct class_14650f240 *)((struct class_14650f240 *)a3))->class_146543760__vf1_off1();
    v2 = *(uint32_u *)&g_149933f5c;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_149933f60;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    v5 = *(uint32_u *)&g_149935654;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_149935658;
        v7 = ((uint64_t)v5 << 4) + (uint64_t)v6;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v6)) + 8))(*(uint64_u *)v6, a3);
            v6 = ((char *)(v6)) + 16;
        } while ((uint64_t)v6 != v7);
    }
    v8 = a1->f0xc_32;
    if (v8 != 0) {
        v9 = (void *)a1->f0x10_64;
        v10 = ((uint64_t)v8 << 4) + (uint64_t)v9;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v9)) + 8))(*(uint64_u *)v9, a3);
            v9 = ((char *)(v9)) + 16;
        } while ((uint64_t)v9 != v10);
    }
    return v1;
}

void sub_140dd7be0(struct s_140dd7be0_0 *a1, uint64_t a2)
{
    struct s_140dd7be0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140dd7be0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 185) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1472)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aad80));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t class_14650f240::class_146543760__vf1_off1()
{
    void *v1, *v2;
    uint8_t v3;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    sub_140ad40d0(this);
    this->vf1(__noarg);
    v2 = (void *)VCALL(v1, 36)(v1);
    if (v2 != NULL) {
        v3 = *(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14ab7f600 + 192);
        if (v3 != 255) {
            v2 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)v3 << 3) + 16);
            if (v2 != NULL) {
                *(uint8_t *)(((char *)(v2)) + 112) = 1;
            }
        }
    }
    return (uint64_t)v2;
}

struct class_146543760 *class_146543760::ctor()
{
    uint64_t v1, v2;

    ((struct class_14650f240 *)((struct class_14650f240 *)this))->ctor();
    this->vt = ((struct class_146543760_vtbl *)((void *)&g_146543760));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x1c0_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1c4_32 = 0;
    }
    this->f0x1c8_16 = 255;
    *(uint128_t *)(((char *)((void *)this)) + 464) = 0;
    this->f0x1e8_64 = (uint64_t)&g_1492e1b60;
    this->f0x200_64 = (uint64_t)&g_14abcdd98;
    ((struct class_14655e360 *)((struct class_14655e360 *)((uint64_t)this + 520)))->ctor();
    this->f0x238_64 = (uint64_t)&g_14abcde38;
    ((struct class_146546510 *)((struct class_146546510 *)((uint64_t)this + 576)))->ctor_2();
    this->f0x258_64 = (uint64_t)&g_14abcded8;
    ((struct class_146546020 *)((struct class_146546020 *)((uint64_t)this + 608)))->ctor();
    this->f0x288_64 = 0;
    this->f0x1f0_64 = (uint64_t)&g_1465464c0;
    this->f0x290_64 = (uint64_t)&g_1465464e0;
    this->f0x298_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 672) = 0;
    this->f0x2b0_64 = 0;
    this->f0x2b8_8 = this->f0x2b8_8 & 0xfe;
    return this;
}
