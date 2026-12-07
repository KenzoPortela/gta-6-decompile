#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140153a40.h"
#include "americas/src/sub_story/game/task/ai_140153c00.h"
#include "americas/src/sub_story/game/script/script_14018ac70.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/system/system_140195f10.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/network/network_14037cee0.h"
#include "americas/src/sub_story/game/camera/camera_1406bcfd0.h"
#include "americas/src/sub_story/game/network/network_1407df690.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d340.h"
#include "americas/src/sub_story/game/network/network_140985c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140985fd0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/network/network_140d45d80.h"
#include "americas/src/sub_story/game/control/control_140def060.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe630.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8610.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/peds/peds_142068d00.h"
#include "americas/src/sub_story/game/network/network_142068db0.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/script/script_142ab1630.h"
#include "americas/src/sub_story/game/peds/peds_14399a300.h"
#include "americas/src/sub_story/game/peds/peds_14399a340.h"
#include "americas/src/sub_story/game/scene/scene_144123500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/scene/scene_145350ce0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145710e90.h"
#include "americas/src/sub_story/game/renderer/renderer_145710ee0.h"

uint64_t sub_140d44340(void *a1, uint64_t a2, uint32_t a3, struct class_14651eb50 *a4)
{
    uint64_t v1, v2, v7, v8, v9, v10, v13;
    uint32_t v3, v12, v16;
    uint8_t v4, v5, v18, v19;
    struct s_140d44340_32 *v6;
    bool v11;
    void *v14;
    struct s_140d44340_33 *v15;
    uint16_t v17;

    if ((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 9) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 144) != 0) {
        a4 = NULL;
        return (uint64_t)a4;
    }
    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf3f7 + v1);
        if (v4 != 255) {
            if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * v3 + v4) << 1)) != 0xffff) {
                if (*(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
        }
        v5 = *(uint8_t *)(g_14abbf3ea + v1);
        if (v5 != 255) {
            if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v5) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v5 << 4)) != 0), 0)) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
    }
    if (a4 == NULL) {
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab090));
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
                a4 = ((struct class_14651eb50 *)(((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7));
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, a4);
                }
                ((struct class_14651eb50 *)(a4))->ctor();
                goto L_b15;
            }
            v7 = v11 ? v7 : v10;
        }
        __trap("bp");
    }
L_b15:
    v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab090));
    v16 = a3 & 0x1ffff;
    v17 = ((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32;
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)(*(uint32_u *)&g_14abbeecc * v16 + 9) << 1)) = v17;
    v18 = *(uint8_t *)(g_14abbf3f7 + v1);
    if (v18 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(*(uint32_u *)v2 * v16 + v18) << 1)) = v17;
    }
    v19 = *(uint8_t *)(g_14abbf3ea + v1);
    if (v19 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v16 * *(uint32_u *)v2 + v19) << 1)) = v17;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_140d44570(struct s_140d44570_0 *a1, uint64_t a2, struct s_140d44570_2 *a3)
{
    uint32_t v1, v4, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v6, v9;

    a3->f0x8_64 = a2;
    ((struct class_14651eb50 *)((struct class_14651eb50 *)a3))->vf1();
    v1 = *(uint32_u *)&g_149934934;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149934938;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a3);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    v4 = *(uint32_u *)&g_149936374;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_149936378;
        v6 = ((uint64_t)v4 << 4) + (uint64_t)v5;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v5)) + 8))(*(uint64_u *)v5, a3);
            v5 = ((char *)(v5)) + 16;
        } while ((uint64_t)v5 != v6);
    }
    v7 = a1->f0xc_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0x10_64;
        v9 = ((uint64_t)v7 << 4) + (uint64_t)v8;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v8)) + 8))(*(uint64_u *)v8, a3);
            v8 = ((char *)(v8)) + 16;
        } while ((uint64_t)v8 != v9);
    }
    return;
}

void sub_140d44620(struct s_140d44620_0 *a1, uint64_t a2)
{
    struct s_140d44620_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140d44620_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 109) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 864)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab090));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void class_14651eb50::vf1()
{
    void *v1, *v2, *v4, *v10, *v11;
    uint64_t v3;
    struct s_140d44670_35 *v5;
    struct s_140d44670_36 *v6;
    struct s_140d44670_37 *v7;
    struct s_140d44670_33 *v8;
    uint32_t v9;
    struct s_142aa9590_0 *v12;
    struct s_140d44670_32 *v13;
    uint32_t local_1c;

    ((struct class_14650f550 *)((struct class_14650f550 *)this))->vf1();
    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = ((uint64_t)(sub_140d447c0(*(uint32_u *)v2)));
    sub_140d447e0(this, ((struct s_1400016d0_33 *)(v1)), ((struct s_140050480_35 *)(*(uint64_u *)v3)));
    v4 = (void *)this->f0x60_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if ((*(uint8_t *)(((char *)(v1)) + 237) & 1) != 0) {
            sub_142068db0(((struct class_1465a9450 *)(v4)));
            v5 = (struct s_140d44670_35 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)v2) + 1616))), 348);
            if (v5 != NULL) {
                v6 = (struct s_140d44670_36 *)v5->f0x318_64;
                if (v6 != NULL) {
                    v7 = (struct s_140d44670_37 *)sub_144dd1230(v6->f0x9c_32);
                    if (v7 != NULL && (v7->f0x10_8 & 1) != 0) {
                        sub_14399a300(((struct class_1465a9450 *)(this->f0x60_64)));
                    }
                }
            }
        }
        v8 = (struct s_140d44670_33 *)sub_144dc8c00(*(uint32_u *)v2);
        if (v8 != NULL) {
            v9 = v8->f0x38_32;
            local_1c = v9;
            if (v9 != 0) {
                v10 = (void *)this->f0x60_64;
                if (v10 != NULL) {
                    v11 = (void *)sub_140fbe630(v10);
                    if (v11 != NULL) {
                        v12 = (struct s_142aa9590_0 *)VCALL(v11, 9)(v11);
                        if (v12 != NULL) {
                            sub_142ab1630(v12, &local_1c, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
                        }
                    }
                }
            }
        }
    }
    v13 = ((struct s_140d44670_32 *)(*(ptr_u *)v3));
    if (v13 != NULL) {
        sub_14094d5e0(((struct s_14034fa30_0 *)(v13->f0x0_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 32);
        *(uint64_u *)v3 = 0;
    }
    return;
}

void class_14650f550::vf1()
{
    this->f0x16_8 = 0;
    this->f0x14_16 = 0;
    return;
}

void *sub_140d447c0(uint32_t a1)
{
    return (void *)(((char *)(sub_140bb8540(a1))) + 32);
}

void sub_140d447e0(struct class_14651eb50 *a1, struct s_140d45590_0 *a2, struct s_140d44ff0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;

    a1->f0x38_32 = 0;
    sub_140d449a0(a1);
    sub_140d448d0(a1, a2, a3);
    *(uint64_u *)(((char *)((void *)a1)) + 60) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 68) = 0x1ffff00000000;
    a1->f0x4c_32 = 0;
    a1->f0x50_64 = 0;
    v1 = atomic_add32((uint64_t)&g_149098300, 1);
    a1->f0x20_32 = 0;
    v2 = atomic_add32((uint64_t)&g_149098300, 1);
    a1->f0x24_32 = 0;
    v3 = atomic_add32((uint64_t)&g_149098300, 1);
    a1->f0x28_32 = v3 % 3;
    v4 = atomic_add32((uint64_t)&g_149098300, 1);
    a1->f0x2c_32 = v4 % 5;
    v5 = atomic_add32((uint64_t)&g_149098300, 1);
    a1->f0x30_32 = v5 % 10;
    v6 = atomic_add32((uint64_t)&g_149098300, 1);
    v7 = v6 / 30;
    a1->f0x34_32 = (v7 << 1) - (v7 << 5) + v6;
    a1->f0x38_8 = a1->f0x38_8 | 1;
    return;
}

void sub_140d448d0(struct class_14651eb50 *a1, struct s_140d45590_0 *a2, struct s_140d44ff0_2 *a3)
{
    struct s_140d448d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (a1->f0x60_64 != 0) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499f7838));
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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465a9450 *)((struct class_1465a9450 *)v10))->ctor();
            a1->f0x60_64 = (uint64_t)v10;
            sub_140d44d70(((struct class_1465a9450 *)(v10)), a2, a3); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_140d449a0(struct s_140d449a0_0 *a1)
{
    uint64_t v1;
    void *v2, *v8, *v9;
    struct s_140d449a0_32 *v3;
    struct s_140d449a0_33 *v4;
    struct s_140d449a0_34 *v5;
    struct s_140d449a0_35 *v6;
    uint32_t v7, v10;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[40];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(v1 + 156);
    v3 = (struct s_140d449a0_32 *)sub_144e59150(*(uint32_u *)v2);
    if (v3 == NULL) {
        return;
    }
    v4 = ((struct s_140d449a0_33 *)(*(ptr_u *)(v1 + 32)));
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_140d449a0_34 *)sub_144ef6450(v3->f0x15c_16);
    sub_144ef63d0(((struct s_144ef63d0_0 *)(local_50)), v3);
    v6 = (struct s_140d449a0_35 *)sub_140cb9720(*(uint32_u *)v2);
    if (v6 != NULL) {
        local_5c = v6->f0x94_32;
        sub_14399a340(&local_58, &local_5c, *(uint16_u *)(v1 + 248), ((struct s_140081f60_1 *)(local_50)), 1, ((uint64_t)(((char *)((void *)a1)) + 108)));
        v7 = local_58;
        a1->f0x68_32 = v7;
        if (v7 != 0) {
            return;
        }
    }
    v8 = ((char *)((void *)a1)) + 108;
    local_58 = v4->f0x17c_32;
    v9 = (void *)(v1 + 248);
    sub_14399a340(&local_5c, &local_58, *(uint16_u *)v9, ((struct s_140081f60_1 *)(local_50)), 1, ((uint64_t)(v8)));
    v10 = local_5c;
    a1->f0x68_32 = v10;
    if (v10 == 0) {
        local_54 = v5->f0x20_32;
        sub_14399a340(&local_5c, &local_54, *(uint16_u *)v9, ((struct s_140081f60_1 *)(local_50)), 0, ((uint64_t)(v8)));
        a1->f0x68_32 = local_5c;
    }
    return;
}

struct class_14651eb50 *class_14651eb50::ctor()
{
    uint32_t v1;

    ((struct class_14650f550 *)((struct class_14650f550 *)this))->ctor();
    this->vt = ((struct class_14651eb50_vtbl *)((void *)&g_14651eb50));
    this->f0x18_8 = 0;
    this->f0x1c_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x38_32 = 0;
    }
    *(uint64_u *)(((char *)((void *)this)) + 60) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 68) = 0x1ffff00000000;
    this->f0x4c_32 = 0;
    this->f0x50_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0xffffffff00000000;
    sub_140d44be0(((struct s_140004550_1 *)(((char *)((void *)this)) + 112)));
    sub_140d44c30(((struct s_140001830_35 *)(((char *)((void *)this)) + 124)));
    this->f0xc0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 176) = 0;
    v1 = *(uint32_u *)&g_14abbef40;
    this->f0xca_16 = 0;
    this->f0xc8_8 = this->f0xc8_8 & 0xf8;
    this->f0xec_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 204) = v256(0, 0, 0, 0);
    this->f0xf4_32 = v1;
    this->f0xf8_16 = 0;
    sub_140d44c60(this);
    return this;
}

struct s_140d44be0_0 *sub_140d44be0(struct s_140d44be0_0 *a1)
{
    a1->f0x0_64 = 0x1ffff0001ffff;
    sub_140d44c10(a1);
    return a1;
}

void sub_140d44c10(struct s_140d44c10_0 *a1)
{
    a1->f0x0_64 = 0x1ffff0001ffff;
    a1->f0x8_8 = 0;
    return;
}

struct s_140d44c30_0 *sub_140d44c30(struct s_140d44c30_0 *a1)
{
    *(uint64_u *)a1 = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x1ffff0001ffff;
    a1->f0x10_64 = 0x1ffff;
    sub_145009200(((struct s_145008a70_0 *)(a1)));
    return a1;
}

void sub_140d44c60(struct class_14651eb50 *a1)
{
    sub_140d44cb0(a1);
    sub_140d44ca0(a1);
    sub_140d44cf0(a1);
    a1->f0x68_64 = 0xffffffff00000000;
    a1->f0x58_64 = 0;
    a1->f0x38_32 = 0;
    return;
}

void sub_140d44ca0(struct class_14651eb50 *a1)
{
    a1->f0x48_32 = 0x1ffff;
    (void)(atomic_xchg32((uint64_t)&a1->f0x4c_32, 0));
    return;
}

void sub_140d44cb0(struct class_14651eb50 *a1)
{
    a1->f0x3c_64 = 0x1ffff00000000;
    sub_140add900(a1, 0);
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    return;
}

void sub_140d44cf0(struct class_14651eb50 *a1)
{
    struct s_140d44cf0_32 *v1;
    uint64_t v2;
    struct s_140d44cf0_33 *v3;
    struct s_1413f8720_0 *v4;
    uint32_t v5;

    v1 = (struct s_140d44cf0_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x8_64;
    v3 = (struct s_140d44cf0_33 *)sub_145213ad0(((struct s_1400016d0_33 *)(v1->f0x40_64)));
    if (v3 != NULL) {
        v4 = (struct s_1413f8720_0 *)sub_144f664d0(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = a1->f0x3c_32;
            sub_1413f8720(v4, ((void *)(v2 & 0xfffffffffffffff0)), v5 != 0 ? v5 : 0xccaba3d1, 1);
        }
    }
    a1->f0x50_64 = 0;
    sub_142068d00(a1); return;
}

void sub_140d44d70(struct class_1465a9450 *a1, struct s_140d45590_0 *a2, struct s_140d44ff0_2 *a3)
{
    uint64_t v1, v2, v4, v5, v7;
    void *v3;
    struct s_140d44d70_34 *v6;
    struct s_140d44ff0_0 *v8;
    struct s_140d44d70_33 *v9;
    float v10;
    bool v11;
    uint128_t v12;

    a1->vt->vf37(a1);
    v1 = *(uint64_u *)&g_14ab7ef38;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v2;
    a1->f0x4d8_f32 = (float)(int32_t)((uint32_t)v2 & 0x7fffff) * 1.1920929e-7f;
    v3 = *(ptr_u *)&g_149e8d7c0;
    a1->f0x2b0_64 = *(uint64_u *)v3;
    a1->f0x4e0_8 = a1->f0x4e0_8 & 0xf7;
    a1->f0x4dc_32 = 0xffffffff;
    v4 = *(uint64_u *)v3;
    a1->f0x268_64 = v4;
    a1->f0x270_64 = v4;
    v5 = *(uint64_u *)v3;
    a1->f0x278_64 = v5;
    a1->f0x280_64 = v5;
    sub_140d45020(a1, 0, 0);
    sub_140d45020(a1, 1, 0);
    sub_140d45020(a1, 2, 0);
    sub_140d45020(a1, 3, 0);
    a1->f0x2a8_64 = ((uint64_t)(sub_140d457f0(((struct class_1462e68f0 *)(a1->f0xb0_64)))));
    v6 = (struct s_140d44d70_34 *)sub_144e63d10(*(uint32_u *)(a1->f0xb0_64 + 156));
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = 0xffff;
    } else {
        v7 = v6->f0x680_64;
    }
    a1->f0x2b8_64 = v7;
    *(v256_u *)(((char *)((void *)a1)) + 704) = v256(0xffff, 0xffff, 0xffff, 0xffff);
    ((struct class_1465a95e0 *)((struct class_1465a95e0 *)((uint64_t)a1 + 304)))->vf1(a1);
    v8 = (struct s_140d44ff0_0 *)sub_1452cd000(((struct class_1461d2350 *)(a1->vt->vf44__purecall(a1))), 0xe41402ca);
    if (v8 != NULL) {
        sub_140d44ff0(v8, a2, a3);
    }
    v9 = (struct s_140d44d70_33 *)a1->f0x2a8_64;
    if (v9 != NULL) {
        v10 = v9->f0x14_f32;
        v11 = f32_unordered(v10, -1.0f);
        if (f32_lessgreater(v10, -1.0f) || v11) {
            v12 = (uint128_t)as_u32(v10);
            a1->f0x4d0_32 = v12;
            a1->vt->vf2(a1); return;
        }
    }
    v12 = sub_140d45590(a2);
    a1->f0x4d0_32 = v12;
    a1->vt->vf2(a1); return;
}

int32_t sub_140d44f10(struct s_140d44f10_0 *a1)
{
    uint64_t v1;

    v1 = sub_144ddb170(a1->f0xa0_16);
    if (__builtin_expect(!!((uint8_t)v1 != 0 || a1->f0xd4_8 != 0), 0)) {
        return v1;
    }
    return ((struct class_1465fb480 *)((struct class_1465fb480 *)a1))->vf2();
}

int32_t class_1465fb480::vf2(uint64_t x1)
{
    return sub_140d44f60(this);
}

int32_t sub_140d44f60(struct s_140d44f60_0 *a1)
{
    uint32_t v1;

    ((struct class_1465fbf80 *)((struct class_1465fbf80 *)a1))->vf2();
    a1->f0xd0_32 = 0xffffffff;
    a1->f0xd4_8 = 0;
    v1 = *(uint32_u *)&g_14aa31a7c;
    a1->f0xc_32 = v1;
    return v1;
}

void class_1465fbf80::vf2()
{
    ((struct class_146650250 *)((struct class_146650250 *)this))->vf2(); return;
}

void class_146650250::vf2()
{
    uint16_t v1;

    if (*(uint8_t *)&g_14aa31c54 == 1) {
        if (__builtin_expect(!!((uint8_t)(this->f0xa4_8 - 1) < 2), 0)) {
            v1 = this->f0xa0_16;
            if ((uint8_t)sub_144ddb170(v1) == 0) {
                this->vt->vf27(this); return;
            }
        }
    }
    return;
}

void sub_140d44ff0(struct s_140d44ff0_0 *a1, void *a2, struct s_140d44ff0_2 *a3)
{
    uint32_t v1;

    ((struct class_14631e190 *)((struct class_14631e190 *)((uint64_t)a1 + 104)))->vf1(((uint64_t)(a2)), a3);
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v1 = a3->f0x14_32;
    } else {
        v1 = 0;
    }
    a1->f0x258_32 = v1;
    return;
}

uint64_t sub_140d45020(struct s_140d45020_0 *a1, uint8_t a2, struct s_140d45020_2 *a3)
{
    uint64_t r15;
    uint32_t v1;
    struct s_144dd3550_0 *v2;
    struct s_140d45020_32 *v3;
    void *v4, *v7, *v8, *v14, *v15;
    uint8_t v5, v6;
    uint64_t v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21;
    uint32_t local_44;

    if (a3 == NULL) {
        a3 = (struct s_140d45020_2 *)sub_145350ce0(a1, a2);
        if (a3 == NULL) {
            return (uint64_t)a3;
        }
    }
    if (__builtin_expect(!!((uint32_t)sub_144e66270(a3->f0x10_32) != 0), 0)) {
        v1 = a3->f0x10_32;
        v2 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(v1)), &local_44);
        v3 = (struct s_140d45020_32 *)sub_144dd3550(v2, local_44, 10);
        r15 = (uint64_t)&local_44;
    } else {
        v3 = NULL;
    }
    v4 = (void *)a1->f0x2a8_64;
    if (v4 != NULL) {
        v5 = *(uint8_t *)(((char *)(v4)) + 17);
        v6 = *(uint8_t *)(((char *)(v4)) + 16);
    } else {
        v5 = 3;
        v6 = 5;
    }
    v7 = ((char *)((void *)a1)) + (uint64_t)a2 * 120;
    v8 = ((char *)(v7)) + 752;
    if (__builtin_expect(!!((uint8_t)sub_144ed25d0(*(uint32_u *)(a1->f0xb0_64 + 156)) != 0), 0)) {
        sub_1453c08a0(((struct s_14132ad80_0 *)(v8)), a3->f0x1b0_64);
        if (__builtin_expect(!!(*(uint64_u *)v8 == 0), 1)) {
            v9 = 380;
            sub_1453c08a0(((struct s_14132ad80_0 *)(v8)), *(uint64_u *)(((char *)((void *)a3)) + v9));
        }
    } else if (v5 != 3) {
        if (__builtin_expect(!!((uint32_t)((uint64_t)v5 - 1) > 1), 0)) {
            if (v5 == 0) {
                v10 = 380;
                sub_1453c08a0(((struct s_14132ad80_0 *)(v8)), *(uint64_u *)(((char *)((void *)a3)) + v10));
            } else if (v5 == 5) {
                sub_1453c08a0(((struct s_14132ad80_0 *)(v8)), a3->f0x1b0_64);
                if (*(uint64_u *)v8 == 0) {
                    v11 = 380;
                    sub_1453c08a0(((struct s_14132ad80_0 *)(v8)), *(uint64_u *)(((char *)((void *)a3)) + v11));
                }
            }
        } else {
            v12 = 388;
            sub_1453c08a0(((struct s_14132ad80_0 *)(v8)), *(uint64_u *)(((char *)((void *)a3)) + v12));
        }
    } else {
        v13 = 372;
        sub_1453c08a0(((struct s_14132ad80_0 *)(v8)), *(uint64_u *)(((char *)((void *)a3)) + v13));
    }
    v14 = ((char *)(v7)) + 824;
    v15 = ((char *)(v7)) + 848;
    if (__builtin_expect(!!(v6 != 5), 0)) {
        v16 = v6;
        if (v6 > 4) {
            a3 = (struct s_140d45020_2 *)v16;
            return (uint64_t)a3;
        }
        switch (v16) {
        case 0:
            v17 = sub_1453c08a0(((struct s_14132ad80_0 *)(v14)), a3->f0x1e0_64);
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                v18 = v3->f0x1e0_64;
                v17 = sub_1453c08a0(((struct s_14132ad80_0 *)(v15)), v18);
            }
            break;
        case 1:
            v17 = sub_1453c08a0(((struct s_14132ad80_0 *)(v14)), a3->f0x1d8_64);
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                v19 = v3->f0x1d8_64;
                v17 = sub_1453c08a0(((struct s_14132ad80_0 *)(v15)), v19);
            }
            break;
        case 2:
            v17 = sub_1453c08a0(((struct s_14132ad80_0 *)(v14)), a3->f0x1d0_64);
            if (v3 != NULL) {
                v20 = v3->f0x1d0_64;
                v17 = sub_1453c08a0(((struct s_14132ad80_0 *)(v15)), v20);
            }
            break;
        case 3: case 4:
            v17 = sub_1453c08a0(((struct s_14132ad80_0 *)(v14)), a3->f0x1c8_64);
            if (v3 != NULL) {
                v21 = v3->f0x1c8_64;
                v17 = sub_1453c08a0(((struct s_14132ad80_0 *)(v15)), v21);
            }
            break;
        default:
            __unreachable();
        }
        if (*(uint64_u *)v14 != 0) {
            a3 = (struct s_140d45020_2 *)v17;
            return (uint64_t)a3;
        }
    }
    a3 = (struct s_140d45020_2 *)sub_1453c08a0(((struct s_14132ad80_0 *)(v14)), a3->f0x1c0_64);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        return sub_1453c08a0(((struct s_14132ad80_0 *)(v15)), v3->f0x1c0_64);
    }
    return (uint64_t)a3;
}

uint64_t class_14631e190::vf1(uint64_t a2, void *a3)
{
    uint64_t r9;
    uint64_t v1;
    uint8_t v2, v3, v4, v5, v6;

    this->f0x40_64 = a2;
    this->f0x48_16 = 0;
    this->f0x98_64 = 0xffffffff00000000;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    ((int8_t (*)(FD_ANYARGS))sub_1453758b0)(((char *)((void *)this)) + 96, *(uint32_u *)(g_147bc8d30 + ((uint64_t)*(uint8_t *)&g_147bc8d3c << 2)), 0,   &v1);
    v2 = this->f0x4a_8;
    this->f0x4a_8 = v2 & 0xbe;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v3 = (v2 & 0xbc) | (*(uint8_t *)(((char *)(a3)) + 25) << 1);
        this->f0x4a_8 = v3;
        v4 = (v3 & 0xba) | (*(uint8_t *)(((char *)(a3)) + 27) << 2);
        this->f0x4a_8 = v4;
        v5 = v4;
        v6 = *(uint8_t *)(((char *)(a3)) + 26) << 3;
    } else {
        v5 = v2 & 0xb8;
        v6 = 0;
    }
    this->f0x4a_8 = (v5 & 0xc7) | v6;
    *(uint128_u *)(((char *)((void *)this)) + 80) = 0;
    return this->vt->vf15(this, 0.0, a3, __noarg, r9);
}

uint64_t class_14631d910::vf15(struct s_140d456a0_2 *a2, uint64_t a3, uint64_t a4)
{
    struct s_140d45330_32 *v1;
    struct s_140d45330_34 *v2;
    uint8_t v3;
    uint32_t local_1c;

    v1 = (struct s_140d45330_32 *)sub_145213ad0(((struct s_1400016d0_33 *)(this->f0x40_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
        sub_140d456a0(((struct s_140300e40_0 *)(((char *)((void *)this)) + 160)), this, a2);
        a4 = __clobbered_r9;
    }
    v2 = (struct s_140d45330_34 *)sub_144e59150(v1->f0x9c_32);
    v3 = v2->f0x2b_8;
    if (__builtin_expect(!!(((((v3 & 2) == 0) | v3) & 1) == 0), 0)) {
        local_1c = 0;
        v1 = (struct s_140d45330_32 *)sub_140d45d80(((struct s_140300e40_0 *)(((char *)((void *)this)) + 160)), &local_1c, 0, (a4 & 0xffffffffffffff00) | 1);
    } else {
        v1 = (struct s_140d45330_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | v3);
    }
    return (uint64_t)v1;
}

uint64_t class_1465a95e0::vf1(struct class_1465a9450 *a2)
{
    void *v1, *v3;
    uint128_t v2;
    struct s_140d453c0_32 *v4;
    struct s_140d453c0_33 *v5;
    struct s_1455b9fd0_0 *v6;
    uint8_t local_5d;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    ((struct class_1461d2350 *)((struct class_1461d2350 *)this))->vf1(a2);
    this->f0x118_64 = (uint64_t)a2;
    v1 = (void *)this->f0x48_64;
    VCALL(v1, 25)(v1, local_28);
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_28,   &v2);
    this->f0x60_32 = v2;
    v3 = (void *)this->f0x48_64;
    VCALL(v3, 25)(v3, &local_48);
    local_58 = local_48;
    sub_144f3ce30(&local_38, &local_58);
    *(uint128_t *)(((char *)((void *)this)) + 80) = local_38;
    v4 = ((struct s_140d453c0_32 *)(*(ptr_u *)(this->f0x118_64 + 680)));
    if (v4 != NULL) {
        sub_144dd3330(((void *)(v4->f0x18_32)), &local_5c);
        ((struct class_1461d2350 *)(this))->sub_140def700(local_5c);
    }
    this->f0x46_8 = this->f0x46_8 | 8;
    v5 = (struct s_140d453c0_33 *)sub_144dd9c90(((struct class_146629d10 *)(this)), 0x86618e11);
    if (v5 != NULL) {
        v5 = ((struct s_140d453c0_33 *)(*(ptr_u *)(this->f0x118_64 + 176)));
        if (v5 != NULL) {
            v5 = (struct s_140d453c0_33 *)sub_144e6ea40(v5->f0x9c_32);
            if (v5 != NULL) {
                v6 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(v5);
                local_5d = 255;
                v5 = (struct s_140d453c0_33 *)sub_140d454d0(v6, 0x7a5b45cb, ((uint64_t)(sub_1441243f0)), this, ((uint64_t)(&local_5d)));
            }
        }
    }
    return (uint64_t)v5;
}

int8_t sub_140d454d0(struct s_1455b9fd0_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint8_t v2;
    uint8_t local_40[24];

    v1 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v2 = *(uint8_t *)v1;
    *(ptr_u *)&local_40[8] = a4;
    *(uint64_u *)&local_40[16] = a3;
    *(uint32_u *)local_40 = a2;
    *(uint8_t *)&local_40[4] = 9;
    *(uint8_t *)&local_40[5] = v2;
    return sub_1455b9fd0(a1, ((struct s_140001830_35 *)(local_40)));
}

uint128_t sub_140d45590(struct s_140d45590_0 *a1)
{
    struct s_140d45590_32 *v1;
    uint32_t v2;
    uint128_t v3, v5, v7, v10, v13;
    struct s_14522cf70_0 *v4;
    struct s_140d45590_33 *v6;
    struct s_140d45590_34 *v8;
    float v9, v11, v12, v14, v15;
    uint32_t local_4c;

    sub_1407df9b0(&local_4c, ((struct class_1463e5de0 *)(a1->f0x20_64)));
    v1 = (struct s_140d45590_32 *)sub_1407df9d0(local_4c);
    v2 = a1->f0x9c_32;
    if (v1 == NULL) {
        v3 = 0x3fe00000;
    } else {
        v4 = (struct s_14522cf70_0 *)sub_144e726b0(v2);
        if (v4 == NULL) {
            v3 = 0x3fe00000;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(v4,   &v5);
            v3 = insert128(v5, as_u32(as_f32((uint32_t)v5) * v1->f0x10_f32), 0, 32);
        }
    }
    v6 = (struct s_140d45590_33 *)sub_144e63d10(v2);
    if (v6 == NULL) {
        v7 = 0x3f000000;
    } else {
        v8 = (struct s_140d45590_34 *)v6->f0x928_64;
        if (v8 == NULL) {
            v7 = 0x3f000000;
        } else {
            v9 = v8->f0x70_f32;
            v7 = (uint128_t)as_u32(v9 + v9);
        }
    }
    v10 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_1499f7910)), v3);
    v11 = *(float_u *)(g_1499f78c8 + ((uint64_t)*(uint8_t *)&g_1499f78d4 << 2));
    v12 = v11 * as_f32((uint32_t)v10);
    v13 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_1499f7948)), v7);
    v14 = *(float_u *)(g_1499f78d8 + ((uint64_t)*(uint8_t *)&g_1499f78e4 << 2));
    v15 = v11 + v14;
    return (uint128_t)(uint32_t)-(int32_t)(v15 != 0.0f) & insert128(v13, as_u32(f32_fma(v14, as_f32((uint32_t)v13), v12) / v15), 0, 32);
}

uint64_t sub_140d456a0(struct s_140d456a0_0 *a1, struct class_14631d910 *a2, struct s_140d456a0_2 *a3)
{
    uint64_t v1;
    struct s_140995a30_0 *v2;
    uint8_t v3;
    uint32_t v4;
    uint8_t local_38[16];
    uint32_t local_24;

    a1->f0x18_64 = (uint64_t)a2;
    *(uint128_u *)&a1->f0x20_64 = 0;
    *(uint64_u *)&a1->f0x50_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0xffffffff00000000;
    a1->f0x60_64 = 0;
    a1->f0x10_64 = 0xffffffffffffffff;
    *(uint64_u *)a1 = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0xffffffffffffffff;
    a1->f0x68_32 = 0;
    a1->f0x78_8 = 0;
    a1->f0x79_8 = a1->f0x79_8 & 0xfc;
    a1->f0x6c_64 = 0xffffffffffffffff;
    sub_142a94ad0(a1, local_38);
    v1 = sub_14110ab90(*(uint32_u *)local_38);
    a1->f0x74_32 = v1;
    if (a3 != NULL) {
        v2 = (struct s_140995a30_0 *)a3->f0x0_64;
        v3 = a3->f0x18_8;
        if ((((v2 != NULL) | v3) & 1) != 0) {
            *(ptr_u *)local_38 = (void *)&g_1466e5690;
            *(uint32_u *)&local_38[8] = 0;
            sub_142a94950(a1, v2, 0, ((v2 == NULL) | v3) & 1, ((uint64_t)(local_38)));
            a1->f0x79_8 = a1->f0x79_8 | 2;
        }
        a1->f0x50_32 = a3->f0x8_32;
        a1->f0x54_32 = a3->f0xc_32;
        v4 = a3->f0x10_32;
        a1->f0x58_32 = v4;
        *(uint128_t *)local_38 = 0;
        if ((uint8_t)sub_140194450(((struct s_144dd3390_0 *)(sub_144ddb100(0))), v4, ((struct s_140194450_2 *)(local_38))) != 0) {
            sub_145171d80(((struct s_140c6e9c0_1 *)(local_38)), &local_24);
            a1->f0x5c_32 = local_24;
        }
        v1 = a1->f0x74_32;
    }
    if (a1->f0x20_64 == 0 && (uint32_t)v1 == 1) {
        *(uint32_u *)local_38 = 0;
        v1 = sub_140d45d80(a1, local_38, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
    }
    return v1;
}

void *sub_140d457f0(struct s_140d457f0_0 *a1)
{
    struct s_140d457f0_32 *v1;
    struct s_14030b6b0_0 *v2;
    void *v3;
    struct s_144dd33e0_1 *v4;
    uint32_t v5, v10, v13, v14, v15, v19, v20;
    uint64_t v6, v11, v12, v17, v18;
    struct s_140d457f0_34 *v7;
    struct s_1451e3ff0_1 *v8;
    int32_t v9, v16;
    uint8_t local_58[16];
    uint8_t local_40[8];
    uint8_t local_38[8];
    uint8_t local_30[8];

    v1 = (struct s_140d457f0_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        *(uint128_t *)local_58 = 0;
        v2 = (struct s_14030b6b0_0 *)sub_144ddb100(0);
        if (__builtin_expect(!!((uint8_t)sub_14030b680(v2, v1->f0x60_64, ((struct s_14030b680_2 *)(local_58)), 0xffffffff) != 0), 0)) {
            v3 = *(ptr_u *)local_58;
            v4 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_58[8]));
            if ((uint32_t)sub_144dd3460(v3, v4) == 212) {
                if ((uint8_t)sub_144dd33e0(v3, v4, 212, 0) != 0 && v3 != NULL) {
                    return v3;
                }
            }
        }
    }
    v5 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e72530(v5) != 0), 0)) {
        if ((uint8_t)sub_144ed25d0(v5) != 0) {
            sub_144124640(((struct s_140005030_32 *)(local_30)));
            v6 = (uint64_t)local_30;
        } else {
            v7 = (struct s_140d457f0_34 *)sub_144e63d10(v5);
            if (v7 == NULL || *(uint8_t *)(v7->f0x928_64 + 12) != 4) {
                sub_145710ee0(((struct s_140005030_32 *)(local_40)));
                v6 = (uint64_t)local_40;
            } else {
                sub_145710e90(((struct s_140005030_32 *)(local_38)));
                v6 = (uint64_t)local_38;
            }
        }
    } else {
        if (__builtin_expect(!!((*(uint8_t *)(sub_144e59150(v5) + 43) & 8) == 0), 0)) {
            v8 = ((struct s_140001550_33 *)(*(ptr_u *)&g_1499f78f8));
            v9 = (uint32_t)sub_145352f90(v8);
            if (v9 < 1 || v8 == NULL) {
                v10 = 0xffffffff;
                return sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v10, 212);
            }
            v11 = 0;
            v12 = (uint32_t)(v9 - 1);
            for (;;) {
                v13 = (uint32_t)(v11 + v12) >> 1;
                v14 = (uint32_t)sub_145352f70(v8, v13);
                if (v14 < 0x6d155a1b) {
                    v11 = v13 + 1;
                } else {
                    if (v14 == 0x6d155a1b) {
                        v15 = v13;
                        break;
                    }
                    v12 = v13 - 1;
                }
                if ((int32_t)v11 > (int32_t)v12) {
                    v10 = 0xffffffff;
                    return sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v10, 212);
                }
            }
        } else {
            v8 = ((struct s_140001550_33 *)(*(ptr_u *)&g_1499f78f8));
            v16 = (uint32_t)sub_145352f90(v8);
            if (v16 < 1 || v8 == NULL) {
                v10 = 0xffffffff;
                return sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v10, 212);
            }
            v17 = 0;
            v18 = (uint32_t)(v16 - 1);
            for (;;) {
                v19 = (uint32_t)(v17 + v18) >> 1;
                v20 = (uint32_t)sub_145352f70(v8, v19);
                if (v20 < 0x1c2b2213) {
                    v17 = v19 + 1;
                } else {
                    if (v20 == 0x1c2b2213) {
                        v15 = v19;
                        break;
                    }
                    v18 = v19 - 1;
                }
                if ((int32_t)v17 > (int32_t)v18) {
                    v10 = 0xffffffff;
                    return sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v10, 212);
                }
            }
        }
        sub_1451e3fc0(local_58, v8, v15);
        v6 = (uint64_t)local_58;
    }
    v10 = *(uint32_u *)v6;
    return sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v10, 212);
}

struct class_1465a9450 *class_1465a9450::ctor()
{
    struct class_1465a9450 *self = this;
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;
    struct s_140d459f0_32 *v7, *v8;

    ((struct class_1465fb190 *)((struct class_1465fb190 *)self))->ctor();
    self->vt = ((struct class_1465a9450_vtbl *)((void *)&g_1465a9450));
    ((struct class_1465a95e0 *)((struct class_1465a95e0 *)((uint64_t)self + 304)))->ctor();
    self->f0x267_8 = 0;
    *(uint128_t *)&self->f0x250_64 = 0;
    self->f0x260_32 = 0;
    self->f0x288_64 = 5;
    *(uint128_u *)(((char *)((void *)self)) + 680) = 0;
    self->f0x2b8_64 = 0xffff;
    self->f0x2f0_64 = 0;
    self->f0x2f8_64 = 0xffffffff00000000;
    self->f0x300_32 = 0;
    self->f0x308_64 = 0;
    self->f0x310_64 = 0xffffffff00000000;
    self->f0x318_32 = 0;
    self->f0x320_64 = 0;
    self->f0x328_64 = 0xffffffff00000000;
    self->f0x330_32 = 0;
    self->f0x338_64 = 0;
    self->f0x340_64 = 0xffffffff00000000;
    self->f0x348_32 = 0;
    self->f0x350_64 = 0;
    self->f0x358_64 = 0xffffffff00000000;
    self->f0x360_32 = 0;
    self->f0x368_64 = 0;
    self->f0x370_64 = 0xffffffff00000000;
    self->f0x378_32 = 0;
    self->f0x380_64 = 0;
    self->f0x388_64 = 0xffffffff00000000;
    self->f0x390_32 = 0;
    self->f0x398_64 = 0;
    self->f0x3a0_64 = 0xffffffff00000000;
    self->f0x3a8_32 = 0;
    self->f0x3b0_64 = 0;
    self->f0x3b8_64 = 0xffffffff00000000;
    self->f0x3c0_32 = 0;
    self->f0x3c8_64 = 0;
    self->f0x3d0_64 = 0xffffffff00000000;
    self->f0x3d8_32 = 0;
    self->f0x3e0_64 = 0;
    self->f0x3e8_64 = 0xffffffff00000000;
    self->f0x3f0_32 = 0;
    self->f0x3f8_64 = 0;
    self->f0x400_64 = 0xffffffff00000000;
    self->f0x408_32 = 0;
    self->f0x410_64 = 0;
    self->f0x418_64 = 0xffffffff00000000;
    self->f0x420_32 = 0;
    self->f0x428_64 = 0;
    self->f0x430_64 = 0xffffffff00000000;
    self->f0x438_32 = 0;
    self->f0x440_64 = 0;
    self->f0x450_32 = 0;
    self->f0x448_64 = 0xffffffff00000000;
    self->f0x458_64 = 0;
    self->f0x460_64 = 0xffffffff00000000;
    self->f0x468_32 = 0;
    self->f0x470_64 = 0;
    self->f0x478_64 = 0xffffffff00000000;
    self->f0x480_32 = 0;
    self->f0x488_64 = 0;
    self->f0x490_64 = 0xffffffff00000000;
    self->f0x498_32 = 0;
    self->f0x4a0_64 = 0;
    self->f0x4a8_64 = 0xffffffff00000000;
    self->f0x4b0_32 = 0;
    self->f0x4b8_64 = 0;
    self->f0x4c0_64 = 0xffffffff00000000;
    self->f0x4c8_32 = 0;
    self->f0x4d0_64 = 0;
    self->f0x4d8_64 = 0xffffffff00000000;
    self->f0x4e0_8 = self->f0x4e0_8 & 0xe0;
    v1 = self->f0x258_32;
    v2 = self->f0x260_32;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        for (;;) {
            v5 = (void *)self->f0x250_64;
            v6 = v3 << 3;
            v7 = ((struct s_140d459f0_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 != NULL) {
                do {
                    v8 = (struct s_140d459f0_32 *)v7->f0x20_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 40);
                    v4 = v4 - 1;
                    v7 = v8;
                } while (v7 != NULL);
                v5 = (void *)self->f0x250_64;
            }
            *(uint64_u *)(((char *)(v5)) + v6) = 0;
            v3 = v3 + 1;
            if (((v3 < v1) & (v4 != 0)) == 0) break;
        }
    }
    self->f0x260_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 616) = v256(0, 0, 0, 0);
    self->f0x2e0_64 = 0;
    self->f0x2e8_32 = 0;
    memset(((char *)((void *)self)) + 752, 0, 480);
    self->f0x28c_32 = 5;
    *(uint128_t *)(((char *)((void *)self)) + 656) = 0;
    self->f0x2a0_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 704) = v256(0xffff, 0xffff, 0xffff, 0xffff);
    return self;
}

struct class_1465a95e0 *class_1465a95e0::ctor()
{
    ((struct class_1461d2350 *)((struct class_1461d2350 *)this))->ctor();
    this->vt = ((struct class_1465a95e0_vtbl *)((void *)&g_1465a95e0));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x110_32 = 0;
    }
    this->f0x118_64 = 0;
    return this;
}
