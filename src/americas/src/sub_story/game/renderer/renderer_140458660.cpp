#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_140019d80.h"
#include "americas/src/sub_story/game/control/control_140019d90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b0b0.h"
#include "americas/src/sub_story/game/control/control_14001bb90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/camera/camera_140092680.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_140092790.h"
#include "americas/src/sub_story/game/renderer/renderer_140092c30.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/audio/audio_140094770.h"
#include "americas/src/sub_story/game/physics/physics_1400f2850.h"
#include "americas/src/sub_story/game/camera/camera_1401162b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d8fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14045c590.h"
#include "americas/src/sub_story/game/renderer/renderer_14067b160.h"
#include "americas/src/sub_story/game/network/network_1406aff30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/physics/physics_140c5cec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420cc630.h"
#include "americas/src/sub_story/game/renderer/renderer_1420cc830.h"
#include "americas/src/sub_story/game/renderer/renderer_1420cc890.h"
#include "americas/src/sub_story/game/renderer/renderer_1420cc900.h"
#include "americas/src/sub_story/game/animation/animation_1431a51b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14436b3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144382980.h"
#include "americas/src/sub_story/game/renderer/renderer_1443829f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144382a60.h"
#include "americas/src/sub_story/game/renderer/renderer_144382ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_144382b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14438ea50.h"
#include "americas/src/sub_story/game/renderer/renderer_14438f430.h"
#include "americas/src/sub_story/game/renderer/renderer_14438f660.h"
#include "americas/src/sub_story/game/renderer/renderer_144390eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144391690.h"
#include "americas/src/sub_story/game/renderer/renderer_1443916b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144391990.h"
#include "americas/src/sub_story/game/renderer/renderer_14445ca30.h"
#include "americas/src/sub_story/game/renderer/renderer_14497a170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e46a00.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/task/ai_144f014e0.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f84780.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"
#include "americas/src/sub_story/game/renderer/renderer_145076f90.h"
#include "americas/src/sub_story/game/renderer/renderer_145076fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145076fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145077030.h"
#include "americas/src/sub_story/game/renderer/renderer_145077080.h"
#include "americas/src/sub_story/game/renderer/renderer_1450770c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145077110.h"
#include "americas/src/sub_story/game/renderer/renderer_145077190.h"
#include "americas/src/sub_story/game/renderer/renderer_1450778a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450778b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450778c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145077bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145077c30.h"
#include "americas/src/sub_story/game/renderer/renderer_145077c80.h"
#include "americas/src/sub_story/game/renderer/renderer_145077e40.h"
#include "americas/src/sub_story/game/renderer/renderer_145077f80.h"
#include "americas/src/sub_story/game/renderer/renderer_145077fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145078000.h"
#include "americas/src/sub_story/game/renderer/renderer_145078050.h"
#include "americas/src/sub_story/game/renderer/renderer_145078170.h"
#include "americas/src/sub_story/game/renderer/renderer_1450783a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145078410.h"
#include "americas/src/sub_story/game/physics/physics_1450785a0.h"
#include "americas/src/sub_story/game/physics/physics_1450787d0.h"
#include "americas/src/sub_story/game/task/ai_145242f60.h"
#include "americas/src/sub_story/game/renderer/renderer_14528c8f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c1050.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0e0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0e1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145f0a3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145f0a4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145f0a6e0.h"

uint64_t sub_140458660(struct s_140458660_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    struct s_144da64b0_0 *v1;
    uint32_t v2, v9, v10, v16, v17;
    struct s_140458660_33 *v3;
    struct s_1401b60d0_0 *v4;
    struct s_140458660_34 *v5, *v8;
    struct s_1404590d0_1 *v6;
    uint8_t v7;
    uint64_t v11, v12, v18;
    struct s_140458660_35 *v13, *v15;
    struct s_140459120_1 *v14;

    v1 = (struct s_144da64b0_0 *)a7;
    v2 = a8;
    v3 = ((struct class_1466762b0 *)(*(ptr_u *)(*(uint64_u *)a2 + 8)));
    v4 = (struct s_1401b60d0_0 *)sub_14497a170(a5, ((void *)(a6)));
    v5 = (struct s_140458660_34 *)v3->f0x20_64;
    if (__builtin_expect(!!(*(uint64_u *)a3 == 0), 0)) {
        if ((a1->f0x48_8 & 1) != 0) goto L_b21;
        v6 = (struct s_1404590d0_1 *)sub_1420cc830(((void *)(a1->f0x60_64)), v2, v4);
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            if (__builtin_expect(!!(*(uint64_u *)(a1->f0x60_64 + ((uint64_t)v2 << 6) + 24) != 0), 1)) {
                v6 = (struct s_1404590d0_1 *)sub_144392cf0(a1, v2, v4);
                if (v6 != NULL) goto L_b10;
            }
            sub_1404590d0(v3, 0);
            v7 = a1->f0x48_8 & 0xfb;
            goto L_b18;
        }
    L_b10:
        v8 = ((struct class_1465e7310 *)(*(ptr_u *)a3));
        if (v8 != v5) {
            if (v5 != NULL) {
                v9 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v8 = ((struct class_1465e7310 *)(*(ptr_u *)a3));
            }
            if (v8 != NULL) {
                v10 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                if (v10 == 1) {
                    VCALL(v8, 0)(v8, 1);
                }
            }
            *(ptr_u *)a3 = v5;
        }
        sub_1404590d0(v3, v6);
        v7 = a1->f0x48_8 | 4;
    L_b18:;
    } else {
        if (v5 == NULL) goto L_b21;
        if ((a1->f0x48_8 & 4) != 0) goto L_b21;
        v11 = VCALL(v5, 4)(v5);
        v12 = a1->f0x60_64 + ((uint64_t)v2 << 6);
        if ((uint32_t)v11 != *(uint32_u *)v12 || *(uint64_u *)(v12 + 24) == 0) {
            sub_1404590d0(v3, 0);
            v7 = a1->f0x48_8 & 0xfb;
        } else {
            sub_1404590d0(v3, ((struct class_1465e7310 *)(sub_144392cf0(a1, v2, v4))));
            v7 = (a1->f0x48_8 & 0xfb) | ((v3->f0x20_64 != 0) << 2);
        }
    }
    a1->f0x48_8 = v7;
L_b21:
    if (*(uint64_u *)a4 == 0 && (a1->f0x48_8 & 2) == 0) {
        v13 = (struct s_140458660_35 *)v3->f0x18_64;
        v14 = (struct s_140459120_1 *)sub_1420cc890(((void *)(a1->f0x60_64)), v2, v4, v1);
        if (v14 != NULL) {
            v15 = ((struct class_1465e7430 *)(*(ptr_u *)a4));
            if (v15 != v13) {
                if (v13 != NULL) {
                    v16 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
                    v15 = ((struct class_1465e7430 *)(*(ptr_u *)a4));
                }
                if (v15 != NULL) {
                    v17 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
                    if (v17 == 1) {
                        VCALL(v15, 0)(v15, 1);
                    }
                }
                *(ptr_u *)a4 = v13;
            }
        }
        sub_140459120(v3, v14);
    }
    if (v3->f0x20_64 == 0) {
        v18 = 0;
    } else {
        v18 = v3->f0x18_64;
        if (v18 != 0) {
            v18 = *(uint64_u *)a2;
        }
    }
    return v18;
}

uint64_t sub_140458880(struct s_140458880_0 *a1, uint32_t a2, void *a3, struct s_1404589b0_1 *a4)
{
    uint64_t v1, v3;
    struct s_140458880_32 *v2;
    uint8_t local_68[64];

    sub_145076fe0(a1);
    if ((uint8_t)sub_140458980(a1, a4) != 0) {
        sub_1450770c0(a1);
        sub_145077030(((struct s_1400525e0_35 *)(a1->f0x20_64)), ((struct s_14445ca30_32 *)(local_68)));
        v1 = a2;
        sub_145077190(a1, ((void *)(a1->f0x50_64 + (v1 << 4) + 8)), ((struct s_14445ca30_32 *)(local_68)), a2);
        sub_145076fb0(((struct s_1400525e0_35 *)(a1->f0x20_64)), ((struct s_14445ca30_32 *)(local_68)));
        sub_145077190(a1, ((char *)((void *)a1)) + 8, ((struct s_14445ca30_32 *)(local_68)), a2);
        sub_145076f90(((struct s_145076f90_0 *)(local_68)), a1, a2, ((uint64_t)(a3)));
        v2 = (struct s_140458880_32 *)sub_140458e90(((struct class_1465e86f0 *)(((char *)((void *)a1)) + 592)), ((struct class_14639df50 *)(local_68)));
        if (v2 != NULL) {
            v3 = sub_145077110(a1, v1, ((struct s_1400947e0_0 *)(sub_144e3bfa0(v2))));
            sub_145074f70(a1, a4);
            *(uint32_u *)(v2->f0x8_64 + 16) = 0;
            return (uint8_t)v3 != 0 ? (uint64_t)v2 : 0;
        }
    }
    return 0;
}

int32_t sub_140458980(struct s_1404589b0_0 *a1, struct s_1404589b0_1 *a2)
{
    if ((uint8_t)sub_140458b10(a1, a2) == 0) {
        return 0;
    }
    return sub_1404589b0(a1, a2);
}

int32_t sub_1404589b0(struct s_1404589b0_0 *a1, struct s_1404589b0_1 *a2)
{
    uint64_t rax;
    uint64_t v1, v3;
    struct s_144da64b0_0 *v2;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[32];
    uint8_t local_50[32];

    if (a1->f0x44_32 - 1 > 1) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_74 = 0;
        local_78 = 0;
        v2 = (struct s_144da64b0_0 *)a1->f0x20_64;
        sub_140458a60(v2, &local_74);
        sub_140458a90(v2, &local_78);
        sub_140458ac0(((struct s_1401b83c0_0 *)(local_70)), local_74, local_78, 2);
        v1 = sub_140458ae0(((struct s_144f84780_0 *)(local_70)), a1->f0x44_32 == 2, ((struct s_140458ae0_2 *)(a2->f0x0_64)), ((struct s_1400716e0_0 *)(a2->f0x8_64)));
        *(uint32_u *)&local_70[20] = 0;
        v3 = *(uint64_u *)&local_70[24];
        if (__builtin_expect(!!((uint64_t)local_50 != v3 && v3 != 0), 0)) {
            sub_144d9c130(v3);
            v1 = (uint32_t)v1;
        }
    }
    return v1;
}

void sub_140458a60(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_14438f9d0(a1, &local_14);
    *(uint32_u *)a2 = local_14;
    return;
}

void sub_140458a90(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_14438fa30(a1, &local_14);
    *(uint32_u *)a2 = local_14;
    return;
}

struct s_140458ac0_0 *sub_140458ac0(struct s_140458ac0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    a1->f0x8_8 = a4;
    a1->f0x18_64 = (uint64_t)a1 + 32;
    a1->f0x10_64 = 4;
    return a1;
}

int32_t sub_140458ae0(struct s_144f84780_0 *a1, uint8_t a2, struct s_140458ae0_2 *a3, struct s_1406e9e00_0 *a4)
{
    if (a2 == 0) {
        if (a3 != NULL) {
            return sub_1456c1050(a1, ((void *)(a3->f0x0_64)), ((struct s_140006000_32 *)(a3->f0x8_64)));
        }
    } else if (a4 != NULL) {
        return sub_144f84780(a1, a4);
    }
    return 0;
}

int32_t sub_140458b10(struct s_140458b10_0 *a1, struct s_140458b10_1 *a2)
{
    uint64_t rax;
    struct s_144da64b0_0 *v1;
    uint64_t v2, v3;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[32];
    uint8_t local_50[32];

    if (__builtin_expect(!!(a1->f0x40_32 - 1 >= 2), 1)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    local_74 = 0;
    v1 = (struct s_144da64b0_0 *)a1->f0x20_64;
    local_78 = 0;
    sub_144390a80(v1, &local_74);
    sub_144390ab0(v1, &local_78);
    sub_140458ac0(((struct s_1401b83c0_0 *)(local_70)), local_74, local_78, 0);
    v2 = sub_140458ae0(((struct s_144f84780_0 *)(local_70)), a1->f0x40_32 == 2, ((struct s_140458ae0_2 *)(a2->f0x0_64)), ((struct s_1400716e0_0 *)(a2->f0x8_64)));
    *(uint32_u *)&local_70[20] = 0;
    v3 = *(uint64_u *)&local_70[24];
    if (__builtin_expect(!!((uint64_t)local_50 != v3 && v3 != 0), 1)) {
        sub_144d9c130(v3);
    }
    return v2;
}

uint64_t sub_140458bc0(struct s_140458bc0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    struct s_144da64b0_0 *v1;
    uint32_t v2, v8, v10, v11, v12, v13, v19, v20, v21, v26, v27, v28, v29;
    struct s_140458bc0_33 *v3;
    struct s_1401b6250_0 *v4;
    struct s_140458bc0_34 *v5, *v6, *v7, *v9, *v17, *v18;
    uint8_t v14;
    uint64_t v15, v16, v30;
    struct s_140458bc0_35 *v22, *v23, *v24, *v25;
    uint64_t local_48;

    v1 = (struct s_144da64b0_0 *)a7;
    v2 = a8;
    v3 = ((struct s_140458bc0_33 *)(*(ptr_u *)(*(uint64_u *)a2 + 8)));
    v4 = (struct s_1401b6250_0 *)sub_14497a170(a5, ((void *)(a6)));
    v5 = (struct s_140458bc0_34 *)v3->f0x18_64;
    if (__builtin_expect(!!(*(uint64_u *)a3 == 0), 0)) {
        if ((a1->f0x48_8 & 1) != 0) goto L_b36;
        local_48 = (uint64_t)v4;
        v6 = (struct s_140458bc0_34 *)sub_145e0e1c0(a1, v2, ((struct s_1401b60d0_0 *)(v4)));
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            if (*(uint64_u *)(a1->f0x60_64 + (uint64_t)v2 * 112 + 24) != 0) {
                v6 = (struct s_140458bc0_34 *)sub_144392850(a1, v2, ((struct s_1401b60d0_0 *)(v4)));
                if (v6 != NULL) goto L_b17;
            }
            v7 = (struct s_140458bc0_34 *)v3->f0x18_64;
            if (v7 == NULL) goto L_b34;
            v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
            if (v8 != 1) goto L_b33;
            VCALL(v7, 0)(v7, 1);
            v7 = (struct s_140458bc0_34 *)__clobbered_rcx;
            goto L_b33;
        }
    L_b17:
        v9 = ((struct s_1400189b0_35 *)(*(ptr_u *)a3));
        if (v9 != v5) {
            if (v5 != NULL) {
                v10 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v9 = ((struct s_1400189b0_35 *)(*(ptr_u *)a3));
            }
            if (v9 != NULL) {
                v11 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
                if (v11 == 1) {
                    VCALL(v9, 0)(v9, 1);
                    v9 = (struct s_140458bc0_34 *)__clobbered_rcx;
                }
            }
            *(ptr_u *)a3 = v5;
        }
        if (__builtin_expect(!!(v3->f0x18_64 != (uint64_t)v6), 0)) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v9 = (struct s_140458bc0_34 *)v3->f0x18_64;
            if (v9 != NULL) {
                v13 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v9, 0)(v9, 1);
                    v9 = (struct s_140458bc0_34 *)__clobbered_rcx;
                }
            }
            v3->f0x18_64 = (uint64_t)v6;
        }
        v14 = a1->f0x48_8 | 4;
        goto L_b35;
    }
    if (v5 != NULL) {
        if ((a1->f0x48_8 & 4) != 0) goto L_b36;
        v15 = VCALL(v5, 6)(v5);
        v16 = a1->f0x60_64 + (uint64_t)v2 * 112;
        if ((uint32_t)v15 == *(uint32_u *)v16 && *(uint64_u *)(v16 + 24) != 0) {
            v17 = (struct s_140458bc0_34 *)sub_144392850(a1, v2, ((struct s_1401b60d0_0 *)(v4)));
            v18 = (struct s_140458bc0_34 *)v3->f0x18_64;
            if (__builtin_expect(!!(v18 != v17), 0)) {
                if (v17 != NULL) {
                    v19 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
                    v18 = (struct s_140458bc0_34 *)v3->f0x18_64;
                }
                if (v18 != NULL) {
                    v20 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
                    if (v20 == 1) {
                        VCALL(v18, 0)(v18, 1);
                        v18 = (struct s_140458bc0_34 *)__clobbered_rcx;
                    }
                }
                v3->f0x18_64 = (uint64_t)v17;
            }
            v14 = (a1->f0x48_8 & 0xfb) | ((v17 != NULL) << 2);
            goto L_b35;
        }
        v7 = (struct s_140458bc0_34 *)v3->f0x18_64;
        if (v7 != NULL) {
            v21 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
            if (v21 == 1) {
                VCALL(v7, 0)(v7, 1);
                v7 = (struct s_140458bc0_34 *)__clobbered_rcx;
            }
        L_b33:
            v3->f0x18_64 = 0;
        }
    L_b34:
        v14 = a1->f0x48_8 & 0xfb;
    L_b35:
        a1->f0x48_8 = v14;
    }
L_b36:
    if (*(uint64_u *)a4 == 0 && (a1->f0x48_8 & 2) == 0) {
        v22 = (struct s_140458bc0_35 *)v3->f0x20_64;
        v23 = (struct s_140458bc0_35 *)sub_1420cc630(a1, v2, v4, v1);
        if (__builtin_expect(!!(v23 == NULL), 0)) {
            v24 = (struct s_140458bc0_35 *)v3->f0x20_64;
            if (v24 == NULL) goto L_b51;
            v23 = NULL;
        } else {
            v25 = ((struct s_1400189b0_35 *)(*(ptr_u *)a4));
            if (v25 != v22) {
                if (v22 != NULL) {
                    v26 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
                    v25 = ((struct s_1400189b0_35 *)(*(ptr_u *)a4));
                }
                if (v25 != NULL) {
                    v27 = atomic_add32((uint64_t)&v25->f0x10_32, 0xffffffff);
                    if (v27 == 1) {
                        VCALL(v25, 0)(v25, 1);
                    }
                }
                *(ptr_u *)a4 = v22;
            }
            if (v3->f0x20_64 == (uint64_t)v23) goto L_b51;
            v28 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
            v24 = (struct s_140458bc0_35 *)v3->f0x20_64;
            if (v24 == NULL) goto L_b50;
        }
        v29 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
        if (v29 == 1) {
            VCALL(v24, 0)(v24, 1);
        }
    L_b50:
        v3->f0x20_64 = (uint64_t)v23;
    }
L_b51:
    if (v3->f0x18_64 == 0) {
        v30 = 0;
    } else {
        v30 = v3->f0x20_64;
        if (v30 != 0) {
            v30 = *(uint64_u *)a2;
        }
    }
    return v30;
}

void *sub_140458e90(struct s_140458e90_0 *a1, struct s_140458e90_1 *a2)
{
    struct s_1404590d0_1 *v1;
    struct s_140459120_1 *v2;
    uint32_t v3;
    uint64_t v4, v7, v9, v13;
    struct s_140458e90_33 *v5;
    struct class_14669ff50 *v6;
    void *v8, *v10, *v11, *v12;
    struct s_144da64b0_0 *v14;
    struct s_145077e40_0 *v15;
    uint32_t local_54;
    uint8_t local_50[24];

    local_54 = 4;
    sub_145077c30(((struct s_1400525e0_35 *)(*(uint64_u *)(a2->f0x0_64 + 32))), &local_54);
    sub_1450778a0(a2, local_54);
    v1 = (struct s_1404590d0_1 *)sub_140459c60(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a1->f0x48_8 = a1->f0x48_8 & 0xfc;
    } else {
        sub_14067b3e0(a2, v1);
        v2 = (struct s_140459120_1 *)sub_140459170(a1, a2);
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            v3 = a2->f0x8_32;
            v4 = (uint64_t)v3 * 48;
            v5 = ((struct s_140458660_32 *)(*(ptr_u *)(a1->f0x10_64 + v4)));
            if (v5 != NULL) {
                sub_140459090(((struct class_1466762b0 *)(v5->f0x8_64)), v1, v2);
                return *(ptr_u *)(a1->f0x10_64 + v4);
            }
            v6 = (struct class_14669ff50 *)sub_144e96700(((struct s_141035750_0 *)(&g_149fee278)));
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                v6 = (struct class_14669ff50 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 224, 16);
                if (v6 == NULL) {
                    v7 = a1->f0x10_64 + v4;
                    v8 = *(ptr_u *)v7;
                    if (v8 == NULL) goto L_140458f5c;
                    *(uint64_u *)v7 = 0;
                    VCALL(v8, 0)(v8, 1);
                    goto L_140458f5c;
                }
            }
            ((struct class_1465eac10 *)((struct class_1465eac10 *)v6))->ctor();
            v9 = a1->f0x10_64 + v4;
            v10 = *(ptr_u *)v9;
            if (__builtin_expect(!!(v10 == v6), 0)) {
                v6->vt = ((struct class_14669ff50_vtbl *)((void *)&g_14669ff50));
                v11 = (void *)v6->f0x38_64;
                if (v11 != NULL) {
                    VCALL(v11, 0)(v11, 1);
                }
                v12 = (void *)v6->f0x8_64;
                if (v12 != NULL) {
                    VCALL(v12, 2)(v12, 1);
                }
                ((struct class_14669ff50 *)(v6))->sub_1420cc900();
            } else {
                *(ptr_u *)v9 = v6;
                if (__builtin_expect(!!(v10 != NULL), 0)) {
                    VCALL(v10, 0)(v10, 1);
                }
            }
        L_140458f5c:
            v13 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
            sub_1450778b0(((struct class_14669ff50 *)(*(uint64_u *)(a1->f0x10_64 + v13))), ((void *)(a2->f0x0_64)), v3);
            v14 = ((struct s_1400525e0_35 *)(*(ptr_u *)(a2->f0x0_64 + 32)));
            sub_145077c80(((struct s_145077c80_0 *)(sub_144e3bfa0(((void *)(*(uint64_u *)(a1->f0x10_64 + v13)))))), v14);
            v15 = ((struct s_145077e40_0 *)(*(ptr_u *)(a1->f0x10_64 + v13)));
            sub_145077bc0(((struct s_1400525e0_35 *)(*(uint64_u *)(a2->f0x0_64 + 32))), ((struct s_140005030_32 *)(local_50)));
            sub_145077e40(v15, ((struct s_14010ff10_33 *)(local_50)));
            v5 = ((struct s_140458660_32 *)(*(ptr_u *)(a1->f0x10_64 + v13)));
            sub_140459090(((struct class_1466762b0 *)(v5->f0x8_64)), v1, v2);
            return *(ptr_u *)(a1->f0x10_64 + v4);
        }
        a1->f0x48_8 = a1->f0x48_8 & 0xfd;
    }
    return NULL;
}

void sub_140459090(struct s_1404590d0_0 *a1, struct s_1404590d0_1 *a2, struct s_140459120_1 *a3)
{
    sub_1404590a0(a1, a2, a3); return;
}

void sub_1404590a0(struct s_1404590d0_0 *a1, struct s_1404590d0_1 *a2, struct s_140459120_1 *a3)
{
    sub_1404590d0(a1, a2);
    sub_140459120(a1, a3); return;
}

uint64_t sub_1404590d0(struct s_1404590d0_0 *a1, struct s_1404590d0_1 *a2)
{
    struct s_1404590d0_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1404590d0_1 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return (uint64_t)v1;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v1 = (struct s_1404590d0_1 *)a1->f0x20_64;
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            v1 = (struct s_1404590d0_1 *)VCALL(v1, 0)(v1, 1);
        }
    }
    a1->f0x20_64 = (uint64_t)a2;
    return (uint64_t)v1;
}

void sub_140459120(struct s_140459120_0 *a1, struct s_140459120_1 *a2)
{
    struct s_140459120_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_140459120_1 *)a1->f0x18_64;
    if (v1 == a2) {
        return;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v1 = (struct s_140459120_1 *)a1->f0x18_64;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    a1->f0x18_64 = (uint64_t)a2;
    return;
}

void *sub_140459170(struct s_140459170_0 *a1, struct s_140459170_1 *a2)
{
    struct s_145078050_0 *v1;
    uint64_t v2, v3;
    struct s_140459b50_2 *v4;
    uint32_t v5, v9;
    void *v6;
    struct s_140459170_34 *v7;
    struct s_1404593e0_1 *v8;
    bool v10;
    uint64_t local_30;

    v1 = (struct s_145078050_0 *)sub_1450778c0(a2);
    v2 = a1->f0x10_64 + (uint64_t)a2->f0x8_32 * 48;
    v3 = *(uint64_u *)(v2 + 40);
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_1401b4700(a2, ((void *)(v2 + 32)), v3);
    }
    v4 = (struct s_140459b50_2 *)sub_1404592d0(((struct class_14639cab0 *)(a2)));
    local_30 = (uint64_t)v4;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = a2->f0x8_32;
        v6 = (void *)a1->f0x60_64;
        if ((v_fcmp_une32x4(u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), *(uint128_u *)(((char *)(v6)) + ((uint64_t)v5 << 6) + 48)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return sub_1420cc890(v6, v5, ((struct s_1401b60d0_0 *)(v1)), ((struct s_1400525e0_35 *)(*(uint64_u *)(a2->f0x0_64 + 32))));
        }
        return NULL;
    }
    if ((uint8_t)sub_1404592c0(((struct s_1400525e0_35 *)(*(uint64_u *)(a2->f0x0_64 + 32)))) != 0) {
        v7 = (struct s_140459170_34 *)sub_140459b50(v1, ((struct class_1465e67d0 *)(*(uint64_u *)(a2->f0x18_64 + 24))), v4);
        v7->f0x54_8 = v7->f0x54_8 | 2;
        local_30 = (uint64_t)v7;
    }
    sub_140459440(v1, a2, &local_30);
    v8 = (struct s_1404593e0_1 *)local_30;
    if (v8 == NULL) {
        v6 = (void *)a1->f0x60_64;
        v5 = a2->f0x8_32;
        if ((v_fcmp_une32x4(u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), *(uint128_u *)(((char *)(v6)) + ((uint64_t)v5 << 6) + 48)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return sub_1420cc890(v6, v5, ((struct s_1401b60d0_0 *)(v1)), ((struct s_1400525e0_35 *)(*(uint64_u *)(a2->f0x0_64 + 32))));
        }
        return NULL;
    }
    v9 = a2->f0x38_32;
    if (v9 != 1) {
        v10 = v9 == 3;
        if (v10 || v9 == 0) {
            v8 = (struct s_1404593e0_1 *)sub_140459350(v1, v8);
            *(uint8_t *)(((char *)((void *)v8)) + 80) = *(uint8_t *)(((char *)((void *)v8)) + 80) | 2;
            sub_140459510(((struct s_140459510_0 *)(v8)), ((struct class_1465e67d0 *)(*(uint64_u *)(a2->f0x18_64 + 24))));
            sub_1404598f0(v8, v10);
        }
        return (void *)v8;
    }
    v8 = (struct s_1404593e0_1 *)sub_140459350(v1, v8);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        return (void *)v8;
    }
    v5 = a2->f0x8_32;
    v6 = (void *)a1->f0x60_64;
    if (__builtin_expect(!!((v_fcmp_une32x4(u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), *(uint128_u *)(((char *)(v6)) + ((uint64_t)v5 << 6) + 48)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        return sub_1420cc890(v6, v5, ((struct s_1401b60d0_0 *)(v1)), ((struct s_1400525e0_35 *)(*(uint64_u *)(a2->f0x0_64 + 32))));
    }
    return NULL;
}

int32_t sub_1404592c0(struct s_144da64b0_0 *a1)
{
    return sub_140459310(a1);
}

uint64_t sub_1404592d0(struct class_14639cab0 *a1)
{
    if ((uint32_t)sub_145242f60(((struct s_1400525e0_35 *)((uint64_t)a1->vt->vf4))) != 13) {
        return ((uint64_t)(sub_14045a1e0(a1)));
    }
    return sub_140459560(((struct class_14639df50 *)(a1)));
}

int32_t sub_140459310(struct s_144da64b0_0 *a1)
{
    uint64_t local_10;

    ((void * (*)(FD_ANYARGS))sub_144debac0)(&local_10, sub_140092680(a1, 0xdbe0ee64, 0xff06455f), 95);
    return ((int32_t (*)(FD_ANYARGS))sub_144f21480)(local_10, 0, 95);
}

struct s_145078050_1 *sub_140459350(struct s_145078050_0 *a1, struct s_1404593e0_1 *a2)
{
    struct s_145078050_1 *v1;

    v1 = (struct s_145078050_1 *)sub_140459380(a2);
    sub_145078050(a1, v1);
    return v1;
}

void *sub_140459380(struct s_1404593e0_1 *a1)
{
    struct class_1465e61e0 *v1;

    v1 = (struct class_1465e61e0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aaf9e0)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465e61e0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 96, 16);
        if (v1 == NULL) {
            return NULL;
        }
    }
    ((struct class_1465e61e0 *)(v1))->ctor(a1);
    return (void *)v1;
}

struct class_1465e61e0 *class_1465e61e0::ctor(struct class_1465e68c0 *a2)
{
    uint32_t v1, v2;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 0;
    this->f0x18_32 = 0x3f800000;
    this->vt = ((struct class_1465e61e0_vtbl *)((void *)&g_1465e61e0));
    this->f0x20_64 = (uint64_t)a2;
    v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    this->f0x28_64 = (uint64_t)a2;
    v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x4cbebc204cbebc20;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x4cbebc204cbebc20;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x4cbebc204cbebc20;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x4cbebc204cbebc20;
    this->f0x50_8 = this->f0x50_8 & 0xfc;
    this->f0x1c_32 = 1;
    return this;
}

__regs_t sub_140459440(struct s_145078050_0 *a1, struct s_140459440_1 *a2, void *a3)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    int32_t v1, v2, v4;
    struct s_140459440_34 *v3;
    uint64_t v5, v6, v8, v10;
    uint8_t v7;
    struct s_140459440_33 *v9;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r12;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbp;
    local_38 = rbx;
    sub_145077f80(((struct s_1400525e0_35 *)(*(uint64_u *)(a2->f0x0_64 + 32))), &local_3c);
    v1 = local_3c;
    v2 = v1 + 1;
    if (__builtin_expect(!!(v2 <= 1), 0)) {
        return __regs(  v2,   xmm0);
    }
    v3 = ((struct class_1465e67d0 *)(*(ptr_u *)(a2->f0x18_64 + 24)));
    sub_1401b4b60(((struct s_1400525e0_35 *)(*(uint64_u *)(a2->f0x0_64 + 32))), &local_40);
    v4 = local_40;
    if (__builtin_expect(!!(v4 != 2), 0)) {
        v5 = v4 + 1;
        v6 = *(int32_u *)(g_146766ea0 + (v5 << 2)) + (uint64_t)g_146766ea0;
        switch (v5) {
        case 0:
            v7 = 1;
            v8 = a2->f0x30_64;
            break;
        case 1:
            v8 = VCALL(v3, 19)(v3);
            v7 = 0;
            break;
        case 2:
            v9 = (struct s_140459440_33 *)a2->f0x18_64;
            v8 = VCALL(v9, 7)(v9);
            v7 = 2;
            break;
        case 3:
            __trap("bp");
        case 4:
            v7 = 2;
            v8 = ((uint64_t)(((struct class_1465e96e0 * (*)(FD_ANYARGS))sub_1401b5870)(160)));
            break;
        default:
            __indirect_jump(__undef64(),   v6,   g_146766ea0,   v1,   a3,   a1,   r9,   r10,   r11,   &local_40,   v3,   a2);
        }
    } else {
        v7 = 1;
        v8 = a2->f0x30_64;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_14045c400)(a1, v1, v3, *(uint64_u *)a3, v8, v7,   &xmm0,   &v10);
    *(uint64_u *)a3 = v10;
    return __regs(  v10,   xmm0);
}

void sub_140459510(struct s_140459510_0 *a1, struct s_140459510_1 *a2)
{
    uint32_t v1, v3;
    struct s_140459510_1 *v2;

    if (a1->f0x28_64 == (uint64_t)a2) {
        return;
    }
    v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    v2 = (struct s_140459510_1 *)a1->f0x28_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    a1->f0x28_64 = (uint64_t)a2;
    return;
}

uint64_t sub_140459560(struct class_14639df50 *a1)
{
    struct s_145078050_0 *v1;
    uint64_t v2, v5;
    struct s_144da64b0_0 *v3;
    struct s_140459560_33 *v4;
    uint8_t local_69[1];
    uint8_t local_68[33];
    uint8_t local_38[32];

    v1 = (struct s_145078050_0 *)sub_1450778c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    *(uint32_u *)local_68 = 0x275822c4;
    *(uint64_u *)&local_68[16] = 0;
    *(uint64_u *)&local_68[24] = 0x3f80000000000000;
    *(uint8_t *)&local_68[32] = 0;
    v2 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x3c_8);
    v3 = ((struct s_1400525e0_35 *)(*(ptr_u *)((uint64_t)a1->vt + 32)));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        sub_1401b7130(v3, ((struct s_140005a50_0 *)(local_68)), 0);
    } else {
        sub_145078410(v3, ((struct s_140005a50_0 *)(local_68)), 0);
    }
    v4 = (struct s_140459560_33 *)sub_1450783a0(((struct s_14019cdd0_0 *)(a1->f0x10_64)), ((struct s_1401ef860_0 *)(*(uint64_u *)((uint64_t)a1->vt + 560))), ((struct s_140032130_32 *)(local_68)));
    if (v4 != NULL) {
        v5 = ((uint64_t)(sub_144f01ca0(v4)));
        *(ptr_u *)local_38 = local_69;
        *(ptr_u *)&local_38[16] = (void *)sub_140004380;
        *(ptr_u *)&local_38[8] = (void *)sub_144391690;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_140459690(a1, ((void *)(v5)), ((struct s_140007b80_0 *)(local_38)));
        v4->f0x20_8 = (uint8_t)sub_145077fb0(((struct s_1400525e0_35 *)((uint64_t)a1->vt->vf4)));
        ((struct class_14639cab0 *)((struct class_14639cab0 *)a1))->vf43(((void *)(VCALL(v4, 19)(v4))));
        if (a1->f0x38_32 == 2) {
            v4 = (struct s_140459560_33 *)sub_140459350(v1, ((struct class_1465e68c0 *)(v4)));
        }
        return (uint64_t)v4;
    }
    return 0;
}

void class_14639cab0::vf43(void *a2)
{
    this->f0x30_64 = (uint64_t)a2;
    return;
}

void sub_140459690(struct s_140459690_0 *a1, void *a2, struct s_140459690_2 *a3)
{
    struct s_140459690_32 *v1;
    struct s_144da64b0_0 *v2;
    uint32_t v3, v5;
    void *v4;
    uint64_t v6, v7;
    uint32_t local_5c;
    uint32_t local_58;

    v1 = (struct s_140459690_32 *)a1->f0x0_64;
    v2 = (struct s_144da64b0_0 *)v1->f0x20_64;
    v3 = v1->f0x40_32;
    v4 = (void *)sub_140459760(v1, a1->f0x8_32, ((uint64_t)(a2)));
    if (__builtin_expect(!!(v3 != 0), 0)) {
        if (v3 - 1 <= 1) {
            local_58 = 0;
            local_5c = 0;
            sub_144390a80(v2, &local_58);
            sub_144390ab0(v2, &local_5c);
            sub_1443916b0(((struct s_1443914d0_0 *)(v1)), ((uint64_t)(v4)), local_58, local_5c, v3 == 1);
        }
    } else {
        v5 = a1->f0x8_32;
        v6 = a3->f0x0_64;
        v7 = a3->f0x8_64;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            ((fn_t)v7)(&local_58, v2);
        } else {
            ((fn_t)v7)(&local_58, v6, v2);
        }
        sub_1450785a0(v1, v4, ((struct s_140c91f00_32 *)(&local_58)), v5);
    }
    return;
}

void *sub_140459760(struct s_140459760_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v3, *v5;
    uint64_t v2;
    struct s_140459760_32 *v4;
    struct s_144da64b0_0 *v6;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;

    local_50 = a3;
    if (__builtin_expect(!!(a1->f0x44_32 - 1 >= 2), 1)) {
        return (void *)a3;
    }
    v1 = (void *)a1->f0x50_64;
    v2 = (uint64_t)a2 << 4;
    v3 = ((char *)(v1)) + v2;
    if (__builtin_expect(!!(*(uint64_u *)v3 == 0), 0)) {
        v4 = (struct s_140459760_32 *)sub_144e96700(((struct s_141035750_0 *)(&g_149ab0660)));
        if (v4 == NULL) {
            v4 = (struct s_140459760_32 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 64, 16);
            if (v4 == NULL) goto L_b5;
        }
        v4->f0x10_64 = 0;
        *(uint64_u *)(((char *)((void *)v4)) + 32) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)v4)) + 40) = 0x3f8000003f800000;
        v4->f0x30_8 = 0;
    L_b5:
        v5 = *(ptr_u *)v3;
        if (v5 != NULL) {
            sub_145e0e0e0(v5);
        }
        *(ptr_u *)v3 = v4;
        v1 = (void *)a1->f0x50_64;
    }
    v6 = (struct s_144da64b0_0 *)a1->f0x20_64;
    if (__builtin_expect(!!(a3 != 0), 1)) {
        sub_1404598e0(((struct s_1404598e0_0 *)(*(uint64_u *)(((char *)(v1)) + v2))), ((void *)(a3)));
        sub_140198500(*(uint64_u *)(a1->f0x50_64 + v2), &local_50);
        v1 = (void *)a1->f0x50_64;
        a3 = local_50;
    }
    sub_1404598d0(*(uint64_u *)(((char *)(v1)) + v2), &local_40);
    local_44 = 0;
    local_48 = 0;
    sub_140458a60(v6, &local_44);
    sub_140458a90(v6, &local_48);
    sub_14045a030(a1, 0xc49e0888, ((void *)(local_40)), local_44, local_48, a1->f0x44_32 == 1);
    return (void *)a3;
}

void sub_1404598d0(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = a1 + 32;
    return;
}

void sub_1404598e0(struct s_1404598e0_0 *a1, void *a2)
{
    a1->f0x30_8 = 2;
    a1->f0x10_64 = (uint64_t)a2;
    return;
}

void sub_1404598f0(struct s_1404598f0_0 *a1, uint8_t a2)
{
    uint8_t v1;
    void *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x20_64;
        v3 = VCALL(v2, 20)(v2);
        v1 = v3 != 0;
    }
    a1->f0x50_8 = (a1->f0x50_8 & 0xfe) | v1;
    return;
}

uint64_t sub_140459930(struct s_140459930_0 *a1)
{
    return a1->f0x28_64;
}

struct class_1465eac10 *class_1465eac10::ctor()
{
    uint64_t v1, v2;
    struct class_1465eac40 *v3, *v4;

    this->vt = ((struct class_1465eac10_vtbl *)((void *)&g_14669ff50));
    this->f0x8_64 = 0;
    sub_144e08970(((struct s_144dec7b0_1 *)(((char *)((void *)this)) + 16)));
    this->f0x38_64 = 0;
    this->f0x40_32 = 3;
    this->f0x44_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 101) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 118) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0xa0_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xa8_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xb0_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xb8_64 = 0;
    }
    this->f0xc0_64 = 0;
    this->f0xc8_32 = 0;
    this->vt = ((struct class_1465eac10_vtbl *)((void *)&g_1465eac10));
    v3 = (struct class_1465eac40 *)sub_144e96700(((struct s_141035750_0 *)(&g_149fee308)));
    if (v3 == NULL) {
        v3 = (struct class_1465eac40 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 48, 16);
        if (v3 == NULL) goto L_b14;
    }
    v3->f0x8_64 = 0;
    v3->f0x14_32 = 1;
    v3->vt = ((struct class_1465eac40_vtbl *)((void *)&g_1465eac40));
    *(uint128_u *)(((char *)((void *)v3)) + 24) = 0;
    v3->f0x28_8 = 0;
L_b14:
    v4 = (struct class_1465eac40 *)this->f0x8_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v4->vt->vf2(v4, 1);
    }
    this->f0x8_64 = (uint64_t)v3;
    return this;
}

struct class_1465ea5a0 *sub_140459b50(struct s_145078050_0 *a1, struct s_140459b50_1 *a2, struct s_140459b50_2 *a3)
{
    struct class_1465ea5a0 *v1;
    uint32_t v2, v3, v4, v7;
    uint64_t v5;
    void *v6;

    v1 = (struct class_1465ea5a0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aaf9f8)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465ea5a0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 88, 16);
    }
    ((struct class_146209118 *)((struct class_146209118 *)v1))->ctor_14();
    v1->f0x10_32 = 0;
    v1->f0x18_32 = 0x3f800000;
    v1->vt = ((struct class_1465ea5a0_vtbl *)((void *)&g_1465ea5a0));
    v1->f0x28_64 = (uint64_t)&v1->f0x30_64;
    v1->f0x40_64 = (uint64_t)v1 + 72;
    v1->f0x38_64 = 1;
    v1->f0x50_32 = 0x3f800000;
    v1->f0x54_8 = v1->f0x54_8 & 0xfc;
    v1->f0x1c_64 = 0x100000002;
    v1->f0x24_32 = 1;
    v1->f0x30_64 = (uint64_t)a2;
    v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    v3 = v1->f0x38_32;
    v4 = v1->f0x3c_32;
    if (__builtin_expect(!!(v4 == v3), 0)) {
        sub_14438ea50(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 56)), (v3 > 1 ? v3 >> 1 : 1) + v3);
        v5 = v1->f0x3c_32;
    } else {
        v5 = v4;
    }
    v6 = (void *)v1->f0x40_64;
    v1->f0x3c_32 = v5 + 1;
    if (v6 != NULL) {
        *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = a3;
        v7 = atomic_add32((uint64_t)&a3->f0x10_32, 1);
    }
    sub_145078050(a1, ((struct class_1465e68c0 *)(v1)));
    return v1;
}

void *sub_140459c60(struct s_140459c60_0 *a1)
{
    struct s_1401b8430_0 *v1;
    struct s_144da64b0_0 *v2;
    uint64_t v3;
    uint32_t v4, v5, v9, v17;
    uint128_t v6, v12, v13, v15;
    struct s_14045a770_2 *v7;
    struct s_140459c60_32 *v8, *v16;
    struct s_14045a770_1 *v10;
    struct s_140459ee0_0 *v11;
    struct s_140459ee0_1 *v14;
    uint8_t local_a8[24];
    uint8_t local_88[12];
    uint8_t local_78[17];
    uint8_t local_58[32];

    v1 = (struct s_1401b8430_0 *)sub_1450778c0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = ((struct s_1400525e0_35 *)(*(ptr_u *)(a1->f0x0_64 + 32)));
    *(uint32_u *)local_88 = 0x275822c4;
    *(uint64_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = 0x3f80000000000000;
    *(uint8_t *)&local_78[16] = 0;
    v3 = sub_144f21430(v2);
    v4 = (uint32_t)sub_144f214d0(v2, 0);
    *(uint32_u *)&local_88[8] = v4;
    v5 = (uint32_t)sub_144f215a0(v2);
    *(uint32_u *)&local_88[4] = v5;
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        sub_140092c30(v2, local_88);
        if (__builtin_expect(!!((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562)) == 0), 0)) {
            v6 = *(uint32_u *)(a1->f0x0_64 + 44);
            sub_140004380();
            sub_144390520(v2, local_78, v6);
            v7 = (struct s_14045a770_2 *)sub_1450783a0(((struct s_14019cdd0_0 *)(a1->f0x10_64)), ((struct s_1401ef860_0 *)(*(uint64_u *)(a1->f0x0_64 + 560))), ((struct s_140032130_32 *)(local_88)));
            if (v7 == NULL) {
                return NULL;
            }
        } else {
            v7 = (struct s_14045a770_2 *)sub_1450783a0(((struct s_14019cdd0_0 *)(a1->f0x10_64)), ((struct s_1401ef860_0 *)(*(uint64_u *)(a1->f0x0_64 + 560))), ((struct s_140032130_32 *)(local_88)));
            if (v7 == NULL) {
                return NULL;
            }
            v8 = (struct s_140459c60_32 *)a1->f0x0_64;
            v9 = a1->f0x8_32;
            sub_140459f30(v2, ((struct s_1400189b0_35 *)(local_a8)));
            sub_1450785a0(v8, sub_144f01ca0(v7), ((struct s_140c91f00_32 *)(local_a8)), v9);
        }
        sub_140092fd0(v2, local_a8);
        v10 = (struct s_14045a770_1 *)sub_1401b8430(v1, *(uint32_u *)local_a8);
        if (v10 != NULL) {
            v11 = (struct s_140459ee0_0 *)sub_14045a510(v1);
            if (v11 != NULL) {
                sub_14045a770(((struct s_14045a770_0 *)(v11)), v10, v7);
                return (void *)v11;
            }
        }
    } else {
        if (__builtin_expect(!!((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562)) == 0), 0)) {
            v12 = *(uint32_u *)(a1->f0x0_64 + 44);
            sub_140004380();
            sub_144390520(v2, local_78, v12);
            v13 = *(uint128_t *)local_78;
            *(uint32_u *)&local_a8[20] = v5;
            *(uint32_u *)&local_a8[16] = v4;
            *(uint128_t *)local_a8 = v13;
            v14 = (struct s_140459ee0_1 *)sub_145078c20(v1, ((struct s_1401b6170_1 *)(local_a8)));
            if (v14 == NULL) {
                return NULL;
            }
        } else {
            v15 = *(uint128_t *)local_78;
            *(uint32_u *)&local_a8[20] = v5;
            *(uint32_u *)&local_a8[16] = v4;
            *(uint128_t *)local_a8 = v15;
            v14 = (struct s_140459ee0_1 *)sub_145078c20(v1, ((struct s_1401b6170_1 *)(local_a8)));
            if (v14 == NULL) {
                return NULL;
            }
            v16 = (struct s_140459c60_32 *)a1->f0x0_64;
            v17 = a1->f0x8_32;
            sub_140459f30(v2, ((struct s_1400189b0_35 *)(local_58)));
            sub_1450785a0(v16, sub_144f01ca0(v14), ((struct s_140c91f00_32 *)(local_58)), v17);
        }
        v11 = (struct s_140459ee0_0 *)sub_140459f80(v1);
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            sub_140459ee0(v11, v14);
            return (void *)v11;
        }
    }
    return NULL;
}

void sub_140459ee0(struct s_140459ee0_0 *a1, struct s_140459ee0_1 *a2)
{
    uint32_t v1, v3;
    struct s_140459ee0_1 *v2;

    if (a1->f0x18_64 == (uint64_t)a2) {
        return;
    }
    v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    v2 = (struct s_140459ee0_1 *)a1->f0x18_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    a1->f0x18_64 = (uint64_t)a2;
    return;
}

void sub_140459f30(struct s_144da64b0_0 *a1, struct s_145079060_0 *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_140019d80(a1, 0x40987254);
    if (v1 == 0) {
        v1 = sub_140019d80(a1, 0x84c3b450);
    }
    local_28 = u128(0x3f80000000000000, 0x0);
    sub_14528c8f0(a2, v1, &local_28);
    return;
}

void *sub_140459f80(struct s_140459f80_0 *a1)
{
    struct class_1465e7510 *v1;

    if (a1->f0x1c_32 != 0) {
        v1 = NULL;
    } else {
        v1 = (struct class_1465e7510 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafc18)));
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v1 = (struct class_1465e7510 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 40, 16);
        }
        ((struct class_1465e7510 *)(v1))->ctor();
        sub_145078050(((struct s_140063300_0 *)(a1)), ((struct class_1465e68c0 *)(v1)));
    }
    return (void *)v1;
}

struct class_1465e7510 *class_1465e7510::ctor()
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 0;
    this->vt = ((struct class_1465e7510_vtbl *)((void *)&g_1465e7510));
    this->f0x18_64 = 0;
    this->f0x20_8 = this->f0x20_8 & 0xfe;
    return this;
}

void sub_14045a030(struct s_14045a030_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v4, v9, v12, v13, v15, v17;
    uint8_t v2, v3;
    void *v5, *v6, *v11, *v14, *v18;
    uint64_t v7, v8, v10, v16;
    uint8_t local_41;

    v1 = a5;
    v2 = a6;
    v3 = v2;
    v4 = a1->f0x20c_32;
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v5 = (void *)a1->f0x210_64;
        v6 = v5;
        v7 = (uint64_t)v4 << 2;
        while (*(uint32_u *)v6 != a2) {
            if (v7 == 4) goto L_b6;
            v6 = ((char *)(v6)) + 4;
            v7 = v7 - 4;
        }
        v8 = (uint64_t)v6 - (uint64_t)v5;
        if ((uint32_t)(v8 >> 2) != -1) {
            v9 = v8 >> 2;
            sub_1450797c0(((struct s_14001cf20_0 *)((uint64_t)v9 * 80 + a1->f0x70_64)), a3); return;
        }
    }
L_b6:
    v9 = a1->f0x6c_32;
    if (v4 != a1->f0x208_32) {
        v10 = v4;
        v11 = (void *)a1->f0x210_64;
    } else {
        local_41 = v2;
        v12 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        if (v12 < 6) {
            v13 = v4;
            v11 = ((char *)((void *)a1)) + 536;
        } else {
            v11 = (void *)sub_144d9c140(4, (uint64_t)v12 << 2);
            v13 = a1->f0x20c_32;
        }
        if (v13 != 0) {
            memcpy(v11, ((void *)(a1->f0x210_64)), (uint64_t)v13 << 2);
        }
        v14 = (void *)a1->f0x210_64;
        if (((v14 == NULL) | ((uint64_t)a1 + 536 == (uint64_t)v14)) == 0) {
            sub_144d9c130(((uint64_t)(v14)));
        }
        a1->f0x210_64 = (uint64_t)v11;
        a1->f0x208_32 = v12;
        v10 = a1->f0x20c_32;
        v3 = v2;
    }
    a1->f0x20c_32 = v10 + 1;
    *(uint32_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 2)) = a2;
    v15 = a1->f0x6c_32;
    if (v15 != a1->f0x68_32) {
        v16 = v15;
    } else {
        v17 = v15 >> 1;
        sub_145f0a4a0(((struct s_1450787d0_0 *)(((char *)((void *)a1)) + 104)), (v15 > 1 ? v17 : 1) + v15, v17);
        v16 = a1->f0x6c_32;
    }
    v18 = (void *)a1->f0x70_64;
    a1->f0x6c_32 = v16 + 1;
    if (v18 == NULL) {
        sub_1450797c0(((struct s_14001cf20_0 *)((uint64_t)v9 * 80 + a1->f0x70_64)), a3); return;
    }
    sub_144390eb0(((struct s_14001cf20_0 *)(((char *)(v18)) + (uint64_t)(uint32_t)v16 * 80)), a4, v1, 2, v3);
    sub_1450797c0(((struct s_14001cf20_0 *)((uint64_t)v9 * 80 + a1->f0x70_64)), a3); return;
}

struct s_14045a1e0_16 *sub_14045a1e0(struct class_14639cab0 *a1)
{
    struct s_14045a1e0_16 *v1;
    void *v2;
    struct s_14045a1e0_32 *v3;
    uint32_t v4;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[33];

    *(uint32_u *)local_68 = 0x275822c4;
    *(uint64_u *)&local_68[16] = 0;
    *(uint64_u *)&local_68[24] = 0x3f80000000000000;
    *(uint8_t *)&local_68[32] = 0;
    sub_14045a310(((struct s_1400525e0_35 *)((uint64_t)a1->vt->vf4)), ((struct s_140005a50_0 *)(local_68)), 0);
    v1 = (struct s_14045a1e0_16 *)sub_1450783a0(((struct s_14019cdd0_0 *)(a1->f0x10_64)), ((struct s_1401ef860_0 *)(*(uint64_u *)((uint64_t)a1->vt + 560))), ((struct s_140032130_32 *)(local_68)));
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562)) == 0), 0)) {
            v2 = (void *)sub_144f01ca0(v1);
        } else {
            v3 = (struct s_14045a1e0_32 *)(uint64_t)a1->vt;
            v4 = a1->f0x8_32;
            sub_14045a3b0(((struct s_1400525e0_35 *)(v3->f0x20_64)), ((struct s_1400189b0_35 *)(local_a8)));
            v2 = (void *)sub_144f01ca0(v1);
            sub_1450785a0(v3, v2, ((struct s_140c91f00_32 *)(local_a8)), v4);
        }
        *(ptr_u *)local_88 = local_a8;
        *(ptr_u *)&local_88[16] = (void *)sub_140004380;
        *(ptr_u *)&local_88[8] = (void *)sub_144391690;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        sub_140459690(((struct class_14639df50 *)(a1)), v2, ((struct s_140007b80_0 *)(local_88)));
        v1->f0x20_8 = (uint8_t)sub_145077fb0(((struct s_1400525e0_35 *)((uint64_t)a1->vt->vf4)));
    }
    ((struct class_14639cab0 *)(a1))->vf43(((void *)(VCALL(v1, 19)(v1))));
    return v1;
}

uint64_t sub_14045a310(struct s_144da64b0_0 *a1, struct s_14045a310_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;
    uint32_t local_28;
    uint32_t local_24;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        sub_14436cfe0(a1, &local_24);
        a2->f0x0_32 = local_24;
        v1 = sub_14436d210(a1);
    } else {
        sub_14045a390(a1, &local_28);
        a2->f0x0_32 = local_28;
        v1 = sub_145242f60(a1);
    }
    a2->f0x4_32 = v1;
    v2 = sub_145078490((uint32_t)v1);
    if ((uint8_t)v2 != 0) {
        v2 = sub_14045a400(a1, a3);
        a2->f0x8_32 = v2;
    }
    return v2;
}

void *sub_14045a390(struct s_144da64b0_0 *a1, void *a2)
{
    sub_14436d290(a1, a2);
    return a2;
}

void sub_14045a3b0(struct s_144da64b0_0 *a1, struct s_145079060_0 *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_140019d80(a1, 0x9f941759);
    if (v1 == 0) {
        v1 = sub_140019d80(a1, 0x22130266);
    }
    local_28 = u128(0x3f80000000000000, 0x0);
    sub_14528c8f0(a2, v1, &local_28);
    return;
}

int32_t sub_14045a400(struct s_144da64b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    uint8_t local_24[4];
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = sub_145242f60(a1);
    if (__builtin_expect(!!((uint32_t)v1 != 3), 0)) {
        if ((uint8_t)sub_145078490((uint32_t)v1) == 0) {
            return 0xffffffff;
        }
        if ((uint8_t)sub_144f21610((uint32_t)v1) != 0) {
            sub_14436d040(a1, local_20);
            v2 = (uint64_t)local_20;
            return *(uint32_u *)v2;
        }
        if (__builtin_expect(!!((uint8_t)sub_1401b5d00((uint32_t)v1) == 0), 0)) {
            if (__builtin_expect(!!((uint32_t)v1 - 11 > 1), 0)) {
                return sub_14436be30(sub_140092790(a1, 0xd9830a78, 0x53a83bf));
            }
            return sub_14436d230(a1);
        }
        if (__builtin_expect(!!(a2 == 0), 0)) {
            sub_14436d190(a1, local_24);
            v2 = (uint64_t)local_24;
            return *(uint32_u *)v2;
        }
        sub_14436d210(a1);
        return 0xffffffff;
    }
    sub_14045a4c0(a1, local_1c);
    v2 = (uint64_t)local_1c;
    return *(uint32_u *)v2;
}

void *sub_14045a4c0(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_140092760_0 *v1;
    uint32_t v2;
    uint32_t local_24;
    uint64_t local_20;

    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_20, sub_140092790(a1, 0xaef3733c, 0x53a83bf), 191);
    local_24 = 0;
    v1 = (struct s_140092760_0 *)local_20;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(v1, &local_24, 191)   == 0) {
        v2 = 0;
    } else {
        v2 = local_24;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

void *sub_14045a510(struct s_14045a510_0 *a1)
{
    struct class_1465e7580 *v1;

    if (__builtin_expect(!!(a1->f0x1c_32 != 0), 0)) {
        v1 = NULL;
    } else {
        v1 = (struct class_1465e7580 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafc30)));
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v1 = (struct class_1465e7580 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 56, 16);
        }
        ((struct class_1465e7580 *)(v1))->ctor();
        sub_145078050(((struct s_140063300_0 *)(a1)), ((struct class_1465e68c0 *)(v1)));
    }
    return (void *)v1;
}

struct class_1465e7580 *class_1465e7580::ctor()
{
    ((struct class_1465e7510 *)((struct class_1465e7510 *)this))->ctor();
    this->vt = ((struct class_1465e7580_vtbl *)((void *)&g_1465e7580));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0xffffffff;
    return this;
}

uint64_t sub_14045a5b0(struct s_14045a5b0_0 *a1, uint32_t a2, void *a3, struct s_14045a6c0_1 *a4)
{
    uint64_t v1, v3;
    struct s_14045a5b0_32 *v2;
    uint8_t local_68[64];

    sub_145076fe0(a1);
    if ((uint8_t)sub_14045a6b0(a1, a4) != 0) {
        sub_1450770c0(a1);
        sub_145077030(((struct s_1400525e0_35 *)(a1->f0x20_64)), ((struct s_14445ca30_32 *)(local_68)));
        v1 = a2;
        sub_145077190(a1, ((void *)(a1->f0x50_64 + (v1 << 4) + 8)), ((struct s_14445ca30_32 *)(local_68)), a2);
        sub_145076fb0(((struct s_1400525e0_35 *)(a1->f0x20_64)), ((struct s_14445ca30_32 *)(local_68)));
        sub_145077190(a1, ((char *)((void *)a1)) + 8, ((struct s_14445ca30_32 *)(local_68)), a2);
        sub_145076f90(((struct s_145076f90_0 *)(local_68)), a1, a2, ((uint64_t)(a3)));
        v2 = (struct s_14045a5b0_32 *)sub_14045a820(((struct class_1465e86f0 *)(((char *)((void *)a1)) + 592)), ((struct class_14639df50 *)(local_68)));
        if (v2 != NULL) {
            v3 = sub_145077110(a1, v1, ((struct s_1400947e0_0 *)(sub_144e3bfa0(v2))));
            sub_145074f70(a1, a4);
            *(uint32_u *)(v2->f0x8_64 + 16) = 0;
            return (uint8_t)v3 != 0 ? (uint64_t)v2 : 0;
        }
    }
    return 0;
}

int32_t sub_14045a6b0(struct s_14045a6c0_0 *a1, struct s_14045a6c0_1 *a2)
{
    return sub_14045a6c0(a1, a2);
}

int32_t sub_14045a6c0(struct s_14045a6c0_0 *a1, struct s_14045a6c0_1 *a2)
{
    uint64_t rax;
    struct s_144da64b0_0 *v1;
    uint64_t v2, v3;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[32];
    uint8_t local_50[32];

    if (__builtin_expect(!!(a1->f0x44_32 - 1 >= 2), 1)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    local_74 = 0;
    v1 = (struct s_144da64b0_0 *)a1->f0x20_64;
    local_78 = 0;
    sub_140458a60(v1, &local_74);
    sub_140458a90(v1, &local_78);
    sub_140458ac0(((struct s_1401b83c0_0 *)(local_70)), local_74, local_78, 2);
    v2 = sub_140458ae0(((struct s_144f84780_0 *)(local_70)), a1->f0x44_32 == 2, ((struct s_140458ae0_2 *)(a2->f0x0_64)), ((struct s_1400716e0_0 *)(a2->f0x8_64)));
    *(uint32_u *)&local_70[20] = 0;
    v3 = *(uint64_u *)&local_70[24];
    if (__builtin_expect(!!((uint64_t)local_50 != v3 && v3 != 0), 1)) {
        sub_144d9c130(v3);
    }
    return v2;
}

void sub_14045a770(struct s_14045a770_0 *a1, struct s_14045a770_1 *a2, struct s_14045a770_2 *a3)
{
    struct s_14045a770_2 *v1, *v3;
    uint32_t v2, v4, v5, v7;
    struct s_14045a770_1 *v6;
    uint64_t v8;

    v1 = (struct s_14045a770_2 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != a3), 0)) {
        v2 = atomic_add32((uint64_t)&a3->f0x10_32, 1);
        v3 = (struct s_14045a770_2 *)a1->f0x18_64;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v3, 0)(v3, 1, a3);
            }
        }
        a1->f0x18_64 = (uint64_t)a3;
        v1 = a3;
    }
    if (a1->f0x28_64 != (uint64_t)a2) {
        v5 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v6 = (struct s_14045a770_1 *)a1->f0x28_64;
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v7 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
        }
        a1->f0x28_64 = (uint64_t)a2;
        v1 = (struct s_14045a770_2 *)a1->f0x18_64;
    }
    v8 = VCALL(v1, 19)(v1)   + 24;
    *(uint8_t *)v8 = *(uint8_t *)v8 | 1;
    return;
}

void *sub_14045a820(struct s_14045a820_0 *a1, struct s_14045a820_1 *a2)
{
    struct s_14045ab40_1 *v1;
    struct s_14045ab40_2 *v2;
    uint64_t v3, v6, v9;
    void *v4, *v7, *v10, *v11, *v12;
    struct s_14045a820_33 *v5;
    struct class_14669af70 *v8;
    uint32_t v13;
    struct s_144da64b0_0 *v14;
    struct s_145077e40_0 *v15;
    uint32_t local_4c;
    uint8_t local_48[24];

    local_4c = 4;
    sub_145077c30(((struct s_1400525e0_35 *)(*(uint64_u *)(a2->f0x0_64 + 32))), &local_4c);
    sub_1450778a0(a2, local_4c);
    v1 = (struct s_14045ab40_1 *)sub_14045b500(a2);
    if (v1 == NULL) {
        a1->f0x48_8 = a1->f0x48_8 & 0xfc;
    } else {
        sub_14067b3e0(a2, v1);
        v2 = (struct s_14045ab40_2 *)sub_14045aae0(a1, a2);
        if (v2 != NULL) {
            v3 = a2->f0x8_32;
            v4 = (void *)a1->f0x10_64;
            if (*(uint64_u *)(((char *)(v4)) + v3 * 48) != 0) {
                sub_14045ab40(((struct s_14045ab40_0 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v4)) + v3 * 48) + 8))), v1, v2);
                return *(ptr_u *)(a1->f0x10_64 + (uint64_t)a2->f0x8_32 * 48);
            }
            v5 = (struct s_14045a820_33 *)sub_144e96700(((struct s_141035750_0 *)(&g_149fee290)));
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                v5 = (struct s_14045a820_33 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 208, 16);
                if (v5 == NULL) {
                    v6 = a1->f0x10_64 + (uint64_t)a2->f0x8_32 * 48;
                    v7 = *(ptr_u *)v6;
                    if (v7 == NULL) goto L_14045a91f;
                    *(uint64_u *)v6 = 0;
                    VCALL(v7, 0)(v7, 1);
                    goto L_14045a91f;
                }
            }
            v8 = (struct class_14669af70 *)sub_144e96700(((struct s_141035750_0 *)(&g_149fee2f0)));
            if (__builtin_expect(!!(v8 == NULL), 0)) {
                v8 = (struct class_14669af70 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 48, 16);
                if (v8 != NULL) {
                    ((struct class_14669af70 *)(v8))->ctor();
                }
            } else {
                ((struct class_14669af70 *)(v8))->ctor();
            }
            ((struct class_14669ff50 *)((struct class_14669ff50 *)v5))->ctor(v8);
            v5->f0x0_64 = (uint64_t)&g_1465eacc0;
            v9 = a1->f0x10_64 + (uint64_t)a2->f0x8_32 * 48;
            v10 = *(ptr_u *)v9;
            if (__builtin_expect(!!(v10 == v5), 0)) {
                v5->f0x0_64 = (uint64_t)&g_14669ff50;
                v11 = (void *)v5->f0x38_64;
                if (v11 != NULL) {
                    VCALL(v11, 0)(v11, 1);
                }
                v12 = (void *)v5->f0x8_64;
                if (v12 != NULL) {
                    VCALL(v12, 2)(v12, 1);
                }
                sub_145f0a6e0(v5);
            } else {
                *(ptr_u *)v9 = v5;
                if (__builtin_expect(!!(v10 != NULL), 0)) {
                    VCALL(v10, 0)(v10, 1);
                }
            }
        L_14045a91f:
            v13 = a2->f0x8_32;
            sub_1450778b0(((struct class_14669ff50 *)(*(uint64_u *)(a1->f0x10_64 + (uint64_t)v13 * 48))), ((void *)(a2->f0x0_64)), v13);
            v14 = ((struct s_1400525e0_35 *)(*(ptr_u *)(a2->f0x0_64 + 32)));
            sub_145077c80(((struct s_145077c80_0 *)(sub_144e3bfa0(((void *)(*(uint64_u *)(a1->f0x10_64 + (uint64_t)a2->f0x8_32 * 48)))))), v14);
            v15 = ((struct s_145077e40_0 *)(*(ptr_u *)(a1->f0x10_64 + (uint64_t)a2->f0x8_32 * 48)));
            sub_145077bc0(((struct s_1400525e0_35 *)(*(uint64_u *)(a2->f0x0_64 + 32))), ((struct s_140005030_32 *)(local_48)));
            sub_145077e40(v15, ((struct s_14010ff10_33 *)(local_48)));
            v4 = (void *)a1->f0x10_64;
            v3 = a2->f0x8_32;
            sub_14045ab40(((struct s_14045ab40_0 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v4)) + v3 * 48) + 8))), v1, v2);
            return *(ptr_u *)(a1->f0x10_64 + (uint64_t)a2->f0x8_32 * 48);
        }
        a1->f0x48_8 = a1->f0x48_8 & 0xfd;
    }
    return NULL;
}

struct class_14669af70 *class_14669af70::ctor()
{
    this->f0x8_64 = 0;
    this->f0x14_32 = 3;
    this->vt = ((struct class_14669af70_vtbl *)((void *)&g_14669af70));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_8 = 0;
    return this;
}

void *sub_14045aae0(struct s_14045aae0_0 *a1, struct s_14045aae0_1 *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_20[12];

    v1 = a2->f0x8_32;
    v2 = a1->f0x10_64 + v1 * 48;
    v3 = *(uint64_u *)(v2 + 40);
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_1401b4700(a2, ((void *)(v2 + 32)), v3);
        v1 = a2->f0x8_32;
    }
    *(uint64_u *)local_20 = *(uint64_u *)(a2->f0x0_64 + 32);
    *(uint32_u *)&local_20[8] = v1;
    return (void *)sub_14045abd0(a1, a2, local_20);
}

void sub_14045ab40(struct s_14045ab40_0 *a1, struct s_14045ab40_1 *a2, struct s_14045ab40_2 *a3)
{
    uint32_t v1, v3, v4, v6;
    struct s_14045ab40_1 *v2;
    struct s_14045ab40_2 *v5;

    if (a1->f0x18_64 != (uint64_t)a2) {
        v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v2 = (struct s_14045ab40_1 *)a1->f0x18_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v2, 0)(v2, 1, a3);
            }
        }
        a1->f0x18_64 = (uint64_t)a2;
    }
    if (a1->f0x20_64 == (uint64_t)a3) {
        return;
    }
    v4 = atomic_add32((uint64_t)&a3->f0x10_32, 1);
    v5 = (struct s_14045ab40_2 *)a1->f0x20_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1, a3);
        }
    }
    a1->f0x20_64 = (uint64_t)a3;
    return;
}

uint64_t sub_14045abd0(void *a1, struct s_14045abd0_1 *a2, void *a3)
{
    struct s_1401b6250_0 *v1;
    void *v2, *v9;
    struct s_1401b4a40_1 *v3;
    struct s_1404593e0_1 *v4;
    struct s_14045abd0_32 *v5;
    uint32_t v6, v10, v11, v12, v16;
    struct s_14045b130_3 *v7;
    uint64_t v8, v14;
    struct class_1465ea650 *v13;
    uint8_t v15;
    uint64_t local_d8;
    uint8_t local_d0[16];
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    local_d8 = (uint64_t)a1;
    v1 = (struct s_1401b6250_0 *)sub_1450778c0(a2);
    if ((uint8_t)sub_14045af10(((struct s_1400525e0_35 *)(*(uint64_u *)(a2->f0x0_64 + 32)))) == 0) {
        v2 = (void *)sub_1401b4750(a2);
    } else {
        local_b8 = 0;
        local_c0 = 0;
        *(uint64_u *)local_d0 = 0;
        if (__builtin_expect(!!((uint8_t)sub_1401b5620(a2, &local_b8, &local_c0, local_d0) == 0), 1)) {
            v2 = NULL;
        } else {
            v3 = (struct s_1401b4a40_1 *)local_b8;
            v4 = (struct s_1404593e0_1 *)local_c0;
            if (__builtin_expect(!!(a2->f0x38_32 == 2), 0)) {
                v3 = (struct s_1401b4a40_1 *)sub_1401b4790(((struct s_140063300_0 *)(v1)), v3);
                v4 = (struct s_1404593e0_1 *)sub_140459350(((struct s_140063300_0 *)(v1)), v4);
            }
            v5 = (struct s_14045abd0_32 *)a2->f0x0_64;
            sub_14039b930(((struct s_1400525e0_35 *)(v5->f0x20_64)), &local_ac);
            v6 = local_ac;
            if (__builtin_expect(!!(v6 != 1), 1)) {
                if (v6 != 0) {
                    v2 = NULL;
                } else {
                    v7 = ((struct class_1465ea210 *)(*(ptr_u *)local_d0));
                    local_58 = 0;
                    local_68 = 0;
                    local_78 = u128(0x3f80000000000000, 0x0);
                    v2 = (void *)sub_14045b410(((struct s_140063300_0 *)(v1)), v3, v4, v7, a2->f0x18_64, ((uint64_t)(&local_78)), ((uint64_t)(&local_68)), ((uint64_t)(&local_58)));
                    v8 = ((uint64_t)(sub_140c5d260(v2)));
                    v9 = (void *)sub_140459760(v5, a2->f0x8_32, v8);
                    v10 = a2->f0x8_32;
                    sub_14045a3b0(((struct s_1400525e0_35 *)(*(uint64_u *)a3)), ((struct s_1400189b0_35 *)(&local_a8)));
                    sub_1450785a0(v5, v9, ((struct s_140c91f00_32 *)(&local_a8)), v10);
                    v11 = a2->f0x8_32;
                    sub_14045b370(((struct s_1400525e0_35 *)(*(uint64_u *)a3)), ((struct s_14445ca30_32 *)(&local_a8)));
                    sub_145077190(v5, sub_14045af80(v2), ((struct s_14445ca30_32 *)(&local_a8)), v11);
                    v12 = a2->f0x8_32;
                    sub_14045b3c0(((struct s_1400525e0_35 *)(*(uint64_u *)a3)), ((struct s_1400189b0_35 *)(&local_a8)));
                    sub_145079460(v5, sub_1406aff30(v2), ((struct s_1443912b0_2 *)(&local_a8)), v12, 0);
                }
            } else {
                *(ptr_u *)&local_d0[8] = v3;
                sub_14045af20(a2, 1);
                local_a8 = 0;
                local_88 = 0;
                local_80 = 0;
                sub_1401b5620(a2, &local_a8, &local_80, &local_88);
                v13 = (struct class_1465ea650 *)sub_14045b240(v1, ((struct s_1400189b0_35 *)(local_a8)), ((struct s_1400189b0_35 *)(local_80)), ((struct s_1400189b0_35 *)(local_88)));
                sub_14045af20(a2, 0);
                if (__builtin_expect(!!(v5->f0x44_32 != 0), 0)) {
                    sub_140459760(v5, a2->f0x8_32, 0);
                    v14 = sub_1431a5de0(((void *)(v5->f0x50_64)), a2->f0x8_32);
                } else {
                    v14 = 0;
                }
                v15 = (uint8_t)sub_14045af30(((struct s_1400525e0_35 *)(*(uint64_u *)(a2->f0x0_64 + 32))));
                v2 = (void *)sub_14045afd0(((struct s_140063300_0 *)(v1)), ((struct class_1465e68c0 *)(*(uint64_u *)&local_d0[8])), v4, ((struct class_1465ea210 *)(*(uint64_u *)local_d0)), a2->f0x18_64, v15, v14, ((uint64_t)(v13)));
            }
        }
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (a2->f0x38_32 != 1) {
            return (uint64_t)v2;
        }
        v2 = (void *)sub_1401b4790(((struct s_140063300_0 *)(v1)), ((struct class_1465e68c0 *)(v2)));
        if (v2 != NULL) {
            return (uint64_t)v2;
        }
    }
    v16 = a2->f0x8_32;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)(*(uint64_u *)(local_d8 + 96) + (uint64_t)v16 * 112 + 80))) & 7) != 0 && v1 != NULL), 1)) {
        v2 = (void *)sub_1420cc630(((struct s_140458660_0 *)(local_d8)), v16, v1, ((struct s_1400525e0_35 *)(*(uint64_u *)(a2->f0x0_64 + 32))));
        return (uint64_t)v2;
    }
    return 0;
}

int32_t sub_14045af10(struct s_144da64b0_0 *a1)
{
    return sub_14045af40(a1);
}

void sub_14045af20(struct s_14045af20_0 *a1, uint8_t a2)
{
    a1->f0x3c_8 = a2;
    return;
}

int32_t sub_14045af30(struct s_144da64b0_0 *a1)
{
    return sub_14045af90(a1);
}

int32_t sub_14045af40(struct s_144da64b0_0 *a1)
{
    uint64_t local_10;

    ((void * (*)(FD_ANYARGS))sub_144debac0)(&local_10, sub_140092680(a1, 0x822a0e1c, 0x53a83bf), 191);
    return ((int32_t (*)(FD_ANYARGS))sub_144f21480)(local_10, 0, 191);
}

void *sub_14045af80(void *a1)
{
    return ((char *)(a1)) + 128;
}

int32_t sub_14045af90(struct s_144da64b0_0 *a1)
{
    uint64_t local_10;

    ((void * (*)(FD_ANYARGS))sub_144debac0)(&local_10, sub_140092680(a1, 0x9d5c01f7, 0x53a83bf), 191);
    return ((int32_t (*)(FD_ANYARGS))sub_144f21480)(local_10, 0, 191);
}

struct class_1465e76e0 *sub_14045afd0(struct s_145078050_0 *a1, struct s_14045b130_1 *a2, struct s_14045b130_2 *a3, struct s_14045b130_3 *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    struct class_1465e76e0 *v5;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = (struct class_1465e76e0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafc90)));
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v5 = (struct class_1465e76e0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 176, 16);
    }
    ((struct class_1465e76e0 *)(v5))->ctor(a2, a3, a4, v1, v2, v3, v4);
    sub_145078000(a1, 0, ((struct class_1465e67d0 *)(v5)));
    return v5;
}

struct class_1465e76e0 *class_1465e76e0::ctor(struct class_1465e68c0 *a2, struct class_1465e68c0 *a3, struct class_1465ea210 *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v3;
    uint8_t v2;
    struct s_14045b090_32 *v4;
    uint32_t v5;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = (struct s_14045b090_32 *)a8;
    local_38 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    local_48 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    ((struct class_1465e75f0 *)((struct class_1465e75f0 *)this))->ctor(a2, a3, a4, v1, ((uint64_t)(&g_146681a80)), ((uint64_t)(&local_48)), ((uint64_t)(&local_38)));
    this->vt = ((struct class_1465e76e0_vtbl *)((void *)&g_1465e76e0));
    this->f0x90_64 = (uint64_t)v4;
    v5 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
    this->f0x98_64 = v3;
    this->f0xa0_8 = v2;
    return this;
}

struct class_1465e75f0 *class_1465e75f0::ctor(struct class_1465e68c0 *a2, struct class_1465e68c0 *a3, struct class_1465ea210 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_14045b130_33 *v1;
    void *v2, *v3, *v4;
    uint32_t v5, v7, v9, v10, v12, v13, v15;
    struct s_14045b130_32 *v6;
    struct s_14045b130_1 *v8;
    struct s_14045b130_2 *v11;
    struct s_14045b130_3 *v14;

    v1 = (struct s_14045b130_33 *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    ((struct class_1465e67d0 *)((struct class_1465e67d0 *)this))->ctor();
    this->vt = ((struct class_1465e75f0_vtbl *)((void *)&g_1465e75f0));
    this->f0x50_64 = (uint64_t)v1;
    v5 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)v2;
    *(uint128_t *)(((char *)((void *)this)) + 112) = *(uint128_t *)v3;
    this->f0x80_32 = *(uint32_u *)v4;
    v6 = (struct s_14045b130_32 *)this->f0x28_64;
    if (v6->f0x30_64 != (uint64_t)a2) {
        v7 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v8 = (struct s_14045b130_1 *)v6->f0x30_64;
        if (v8 != NULL) {
            v9 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
            if (__builtin_expect(!!(v9 == 1), 0)) {
                VCALL(v8, 0)(v8, 1);
            }
        }
        v6->f0x30_64 = (uint64_t)a2;
    }
    if (v6->f0x38_64 != (uint64_t)a3) {
        v10 = atomic_add32((uint64_t)&a3->f0x10_32, 1);
        v11 = (struct s_14045b130_2 *)v6->f0x38_64;
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            v12 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v11, 0)(v11, 1);
            }
        }
        v6->f0x38_64 = (uint64_t)a3;
    }
    if (v6->f0x40_64 == (uint64_t)a4) {
        return this;
    }
    v13 = atomic_add32((uint64_t)&a4->f0x10_32, 1);
    v14 = (struct s_14045b130_3 *)v6->f0x40_64;
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        v15 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
        if (v15 == 1) {
            VCALL(v14, 0)(v14, 1);
        }
    }
    v6->f0x40_64 = (uint64_t)a4;
    return this;
}

struct class_1465ea650 *sub_14045b240(void *a1, struct s_14045b240_1 *a2, struct s_14045b240_2 *a3, struct s_14045b240_3 *a4)
{
    struct class_1465ea650 *v1;
    uint32_t v2, v4, v5, v7, v8, v10;
    struct s_14045b240_1 *v3;
    struct s_14045b240_2 *v6;
    struct s_14045b240_3 *v9;

    v1 = (struct class_1465ea650 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafb98)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465ea650 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v1))->ctor(0xffffffff);
    v1->vt = ((struct class_1465ea650_vtbl *)((void *)&g_1465ea650));
    *(uint128_u *)&v1->f0x30_64 = 0;
    v1->f0x40_64 = 0;
    v1->f0x48_32 = 0xffffffff;
    v1->f0x28_32 = 13;
    v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    v3 = (struct s_14045b240_1 *)v1->f0x30_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v1->f0x30_64 = (uint64_t)a2;
    if (__builtin_expect(!!(v1->f0x38_64 != (uint64_t)a3), 0)) {
        v5 = atomic_add32((uint64_t)&a3->f0x10_32, 1);
        v6 = (struct s_14045b240_2 *)v1->f0x38_64;
        if (v6 != NULL) {
            v7 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
        }
        v1->f0x38_64 = (uint64_t)a3;
    }
    if (v1->f0x40_64 == (uint64_t)a4) {
        sub_145078170(a1, 0, ((struct class_1465e9810 *)(v1)));
        return v1;
    }
    v8 = atomic_add32((uint64_t)&a4->f0x10_32, 1);
    v9 = (struct s_14045b240_3 *)v1->f0x40_64;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
    }
    v1->f0x40_64 = (uint64_t)a4;
    sub_145078170(a1, 0, ((struct class_1465e9810 *)(v1)));
    return v1;
}

void sub_14045b370(struct s_144da64b0_0 *a1, struct s_1450770a0_0 *a2)
{
    uint64_t v1;

    v1 = sub_140019d80(a1, 0xa614bce7);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_140019d90(a1, 0x497ea0e5);
    }
    sub_145077080(a2, v1, -1.0f); return;
}

void sub_14045b3c0(struct s_144da64b0_0 *a1, struct s_1401b8280_0 *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_140019d80(a1, 0x9389b705);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_140019d80(a1, 0x17f09c7c);
    }
    local_28 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    sub_145079030(a2, v1, &local_28);
    return;
}

struct class_1465e75f0 *sub_14045b410(struct s_145078050_0 *a1, struct s_14045b130_1 *a2, struct s_14045b130_2 *a3, struct s_14045b130_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3;
    uint64_t v4;
    struct class_1465e75f0 *v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = a5;
    v5 = (struct class_1465e75f0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafc78)));
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v5 = (struct class_1465e75f0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 144, 16);
    }
    local_68 = *(uint128_t *)v2;
    local_58 = *(uint128_t *)v1;
    local_78 = *(uint128_t *)v3;
    ((struct class_1465e75f0 *)(v5))->ctor(a2, a3, a4, v4, ((uint64_t)(&local_78)), ((uint64_t)(&local_68)), ((uint64_t)(&local_58)));
    sub_145078000(a1, 0, ((struct class_1465e67d0 *)(v5)));
    return v5;
}

void *sub_14045b500(struct s_14045b500_0 *a1)
{
    struct s_1401b8430_0 *v1;
    struct s_144da64b0_0 *v2;
    uint128_t v3, v5, v10, v11, v12, v13, v14, v15, v16, v22, v23, v24, v25, v27, v32, v33, v34, v35,
        v36, v37, v38, v40;
    struct s_14045c180_2 *v4;
    struct s_14045c180_3 *v6;
    struct s_14045c180_1 *v7;
    uint64_t v8, v17, v18, v26, v30;
    uint32_t v9, v20, v21, v31;
    struct s_14045bf40_0 *v19;
    struct s_14045c040_1 *v28;
    struct s_14045c040_2 *v29;
    struct s_14045c040_3 *v39;
    struct s_14045bf40_1 *v41;
    uint8_t local_1a8[16];
    uint8_t local_188[16];
    uint8_t local_178[33];
    uint8_t local_148[40];
    uint32_t local_10c;
    uint8_t local_108[40];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = (struct s_1401b8430_0 *)sub_1450778c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    v2 = ((struct s_1400525e0_35 *)(*(ptr_u *)(a1->f0x0_64 + 32)));
    if (__builtin_expect(!!((uint8_t)sub_144f21430(v2) != 0), 1)) {
        *(uint32_u *)local_188 = 0x275822c4;
        local_c8 = 0;
        sub_144df5050(((struct s_1400f5270_32 *)(local_178)), &local_c8);
        *(uint8_t *)&local_178[32] = 0;
        *(uint32_u *)&local_188[8] = (uint32_t)sub_144f214d0(v2, 0);
        *(uint32_u *)&local_188[4] = (uint32_t)sub_144f215a0(v2);
        sub_140092c30(v2, local_148);
        *(uint32_u *)local_188 = *(uint32_u *)local_148;
        if (__builtin_expect(!!((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562)) == 0), 0)) {
            v3 = *(uint32_u *)(a1->f0x0_64 + 44);
            sub_140004380();
            sub_144390780(v2, local_78, v3);
            sub_144e46a00(((struct s_1400f5270_32 *)(local_178)), local_78);
            v4 = (struct s_14045c180_2 *)sub_1401bae50(((struct s_14019cdd0_0 *)(a1->f0x10_64)), ((struct s_1401ef860_0 *)(*(uint64_u *)(a1->f0x0_64 + 560))), ((struct s_1401bae50_2 *)(local_188)));
            if (v4 == NULL) {
                return NULL;
            }
            v5 = *(uint32_u *)(a1->f0x0_64 + 44);
            sub_140004380();
            sub_144390810(v2, local_88, v5);
            sub_144e46a00(((struct s_1400f5270_32 *)(local_178)), local_88);
            v6 = (struct s_14045c180_3 *)sub_1401bae50(((struct s_14019cdd0_0 *)(a1->f0x10_64)), ((struct s_1401ef860_0 *)(*(uint64_u *)(a1->f0x0_64 + 560))), ((struct s_1401bae50_2 *)(local_188)));
        } else {
            sub_14045bd50(v2, ((struct s_1400189b0_35 *)(local_148)));
            v4 = (struct s_14045c180_2 *)sub_145079070(((struct s_1401bae50_2 *)(local_188)), a1, ((struct s_1443912b0_2 *)(local_148)), 0, 0, 0);
            if (v4 == NULL) {
                return NULL;
            }
            sub_14045bda0(v2, ((struct s_1400189b0_35 *)(local_148)));
            v6 = (struct s_14045c180_3 *)sub_145079070(((struct s_1401bae50_2 *)(local_188)), a1, ((struct s_1443912b0_2 *)(local_148)), 0, 0, 0);
        }
        if (v6 == NULL) {
            return NULL;
        }
        sub_140092fd0(v2, local_108);
        v7 = (struct s_14045c180_1 *)sub_1401b8430(v1, *(uint32_u *)local_108);
        if (v7 == NULL) {
            return NULL;
        }
        if (__builtin_expect(!!((uint8_t)sub_14045bcc0(v2) != 0), 0)) {
            sub_14039b930(v2, &local_10c);
            v8 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562));
            v9 = local_10c;
            if (__builtin_expect(!!((uint8_t)v8 == 0), 0)) {
                if (v9 == 0) {
                    v10 = *(uint32_u *)(a1->f0x0_64 + 44);
                    sub_140004380();
                    sub_1443908c0(v2, local_148, v10);
                    v11 = *(uint128_t *)local_148;
                    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = rsqrtps(v14);
                    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
                } else {
                    v16 = 0x3f80000000000000;
                }
                v17 = (uint64_t)local_a8;
            } else {
                if (v9 == 0) {
                    sub_14045c130(v2, ((struct s_1400189b0_35 *)(local_148)));
                    v18 = ((uint64_t)(sub_145079070(((struct s_1401bae50_2 *)(local_188)), a1, ((struct s_1443912b0_2 *)(local_148)), 0, 0, 0)));
                    goto L_b28;
                }
                v16 = 0x3f80000000000000;
                v17 = (uint64_t)local_98;
            }
            *(uint128_t *)v17 = v16;
            sub_144e46a00(((struct s_1400f5270_32 *)(local_178)), ((void *)(v17)));
            v18 = ((uint64_t)(sub_1401bae50(((struct s_14019cdd0_0 *)(a1->f0x10_64)), ((struct s_1401ef860_0 *)(*(uint64_u *)(a1->f0x0_64 + 560))), ((struct s_1401bae50_2 *)(local_188)))));
        L_b28:;
        } else {
            v18 = 0;
        }
        v19 = (struct s_14045bf40_0 *)sub_14045bea0(v1);
        if (v19 == NULL) {
            return NULL;
        }
        sub_14045c180(((struct s_14045c180_0 *)(v19)), v7, v4, v6, v18);
    } else {
        v20 = (uint32_t)sub_144f215a0(v2);
        *(uint32_u *)&local_178[20] = v20;
        v21 = (uint32_t)sub_144f214d0(v2, 0);
        *(uint32_u *)&local_178[16] = v21;
        if (__builtin_expect(!!((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562)) == 0), 1)) {
            v22 = *(uint32_u *)(a1->f0x0_64 + 44);
            sub_140004380();
            sub_144390780(v2, local_148, v22);
            sub_144390810(v2, local_108, v22);
            v23 = *(uint128_t *)local_108;
            v24 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v25 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24), 0));
            v26 = v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
            v27 = v_shuffle32x4(v_fmul32x4(v25, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v26 << 64) | v26, 0, 1, -1, 4);
            *(uint128_t *)&local_148[16] = v27;
            *(uint32_u *)&local_148[32] = v21;
            *(uint32_u *)&local_148[36] = v20;
            v28 = (struct s_14045c040_1 *)sub_1450793e0(v1, ((struct s_14000c2f0_35 *)(local_148)));
            if (__builtin_expect(!!(v28 == NULL), 1)) {
                return NULL;
            }
            *(uint128_t *)local_108 = v23;
            *(uint128_t *)&local_108[16] = v27;
            *(uint32_u *)&local_108[32] = v21;
            *(uint32_u *)&local_108[36] = v20;
            v29 = (struct s_14045c040_2 *)sub_1450793e0(v1, ((struct s_14000c2f0_35 *)(local_108)));
        } else {
            sub_14045bd50(v2, ((struct s_1400189b0_35 *)(local_148)));
            *(uint128_u *)local_1a8 = 0;
            v28 = (struct s_14045c040_1 *)sub_145079170(((struct s_140063300_0 *)(v1)), ((struct s_14000c2f0_35 *)(local_188)), a1, ((struct s_1443912b0_2 *)(local_148)), *(uint64_u *)local_1a8, *(uint64_u *)&local_1a8[8], 0);
            if (v28 == NULL) {
                return NULL;
            }
            sub_14045bda0(v2, ((struct s_1400189b0_35 *)(local_148)));
            *(uint128_u *)local_1a8 = 0;
            v29 = (struct s_14045c040_2 *)sub_145079170(((struct s_140063300_0 *)(v1)), ((struct s_14000c2f0_35 *)(local_188)), a1, ((struct s_1443912b0_2 *)(local_148)), *(uint64_u *)local_1a8, *(uint64_u *)&local_1a8[8], 0);
        }
        if (v29 == NULL) {
            return NULL;
        }
        if ((uint8_t)sub_14045bcc0(v2) != 0) {
            sub_14039b930(v2, local_108);
            v30 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562));
            v31 = *(uint32_u *)local_108;
            if ((uint8_t)v30 == 0) {
                if (__builtin_expect(!!(v31 == 0), 0)) {
                    v32 = *(uint32_u *)(a1->f0x0_64 + 44);
                    sub_140004380();
                    sub_1443908c0(v2, local_148, v32);
                    v33 = *(uint128_t *)local_148;
                    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    v37 = rsqrtps(v36);
                    v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33);
                } else {
                    v38 = 0x3f80000000000000;
                }
                *(uint128_t *)local_188 = v38;
                v39 = (struct s_14045c040_3 *)sub_1450793e0(v1, ((struct s_14000c2f0_35 *)(local_188)));
            } else if (v31 != 0) {
                *(uint64_u *)local_188 = 0x3f80000000000000;
                *(uint64_u *)&local_188[8] = 0;
                v39 = (struct s_14045c040_3 *)sub_145079380(v1, ((struct s_14000c2f0_35 *)(local_188)));
            } else {
                sub_14045c130(v2, ((struct s_1400189b0_35 *)(local_148)));
                *(uint128_u *)local_1a8 = 0;
                v39 = (struct s_14045c040_3 *)sub_145079170(((struct s_140063300_0 *)(v1)), ((struct s_14000c2f0_35 *)(local_188)), a1, ((struct s_1443912b0_2 *)(local_148)), *(uint64_u *)local_1a8, *(uint64_u *)&local_1a8[8], 0);
            }
        } else {
            v39 = NULL;
        }
        v19 = (struct s_14045bf40_0 *)sub_14045bdf0(v1);
        if (v19 == NULL) {
            return NULL;
        }
        sub_14045c040(((struct s_14045c040_0 *)(v19)), v28, v29, v39);
    }
    if (__builtin_expect(!!((uint8_t)sub_14045bcb0(v2) == 0), 1)) {
        return (void *)v19;
    }
    *(uint32_u *)local_188 = 0x275822c4;
    local_d8 = 0;
    sub_144df5050(((struct s_1400f5270_32 *)(local_178)), &local_d8);
    *(uint8_t *)&local_178[32] = 0;
    *(uint32_u *)&local_188[8] = (uint32_t)sub_14045c2d0(v2, 0);
    *(uint32_u *)&local_188[4] = (uint32_t)sub_14045c390(v2);
    sub_14045bfe0(v2, local_148);
    *(uint32_u *)local_188 = *(uint32_u *)local_148;
    if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562)) == 0) {
        v40 = *(uint32_u *)(a1->f0x0_64 + 44);
        sub_140004380();
        sub_14438f430(v2, local_b8, v40);
        sub_144e46a00(((struct s_1400f5270_32 *)(local_178)), local_b8);
        v41 = (struct s_14045bf40_1 *)sub_1401bae50(((struct s_14019cdd0_0 *)(a1->f0x10_64)), ((struct s_1401ef860_0 *)(*(uint64_u *)(a1->f0x0_64 + 560))), ((struct s_1401bae50_2 *)(local_188)));
    } else {
        sub_14045bf90(v2, ((struct s_1400189b0_35 *)(local_148)));
        v41 = (struct s_14045bf40_1 *)sub_145079070(((struct s_1401bae50_2 *)(local_188)), a1, ((struct s_1443912b0_2 *)(local_148)), 0, 0, 0);
    }
    if (v41 == NULL) {
        return (void *)v19;
    }
    sub_14045bf40(v19, v41);
    return (void *)v19;
}

int32_t sub_14045bcb0(struct s_144da64b0_0 *a1)
{
    return sub_14045bcd0(a1);
}

int32_t sub_14045bcc0(struct s_144da64b0_0 *a1)
{
    return sub_14045bd10(a1);
}

int32_t sub_14045bcd0(struct s_144da64b0_0 *a1)
{
    uint64_t local_10;

    ((void * (*)(FD_ANYARGS))sub_144debac0)(&local_10, sub_140092680(a1, 0x4271276d, 0xff06455f), 95);
    return ((int32_t (*)(FD_ANYARGS))sub_144f21480)(local_10, 0, 95);
}

int32_t sub_14045bd10(struct s_144da64b0_0 *a1)
{
    uint64_t local_10;

    ((void * (*)(FD_ANYARGS))sub_144debac0)(&local_10, sub_140092680(a1, 0x3a14fa5a, 0xff06455f), 95);
    return ((int32_t (*)(FD_ANYARGS))sub_144f21480)(local_10, 0, 95);
}

void sub_14045bd50(struct s_144da64b0_0 *a1, struct s_1401b8280_0 *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_140019d80(a1, 0x3e750ae);
    if (v1 == 0) {
        v1 = sub_140019d80(a1, 0x1ba6c01f);
    }
    local_28 = 0;
    sub_145079030(a2, v1, &local_28);
    return;
}

void sub_14045bda0(struct s_144da64b0_0 *a1, struct s_1401b8280_0 *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_140019d80(a1, 0x679d5c5c);
    if (v1 == 0) {
        v1 = sub_140019d80(a1, 0x4a6a3968);
    }
    local_28 = 0x3f80000000000000;
    sub_145079030(a2, v1, &local_28);
    return;
}

void *sub_14045bdf0(struct s_14045bdf0_0 *a1)
{
    struct class_1465e7430 *v1;

    if (__builtin_expect(!!(a1->f0x1c_32 != 0), 0)) {
        v1 = NULL;
    } else {
        v1 = (struct class_1465e7430 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafc48)));
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v1 = (struct class_1465e7430 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 64, 16);
        }
        ((struct class_1465e7430 *)(v1))->ctor();
        sub_145078050(((struct s_140063300_0 *)(a1)), ((struct class_1465e68c0 *)(v1)));
    }
    return (void *)v1;
}

struct class_1465e7430 *class_1465e7430::ctor()
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 0;
    this->vt = ((struct class_1465e7430_vtbl *)((void *)&g_1465e7430));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_8 = 0;
    return this;
}

void *sub_14045bea0(struct s_14045bea0_0 *a1)
{
    struct class_1465e74a0 *v1;

    if (__builtin_expect(!!(a1->f0x1c_32 != 0), 0)) {
        v1 = NULL;
    } else {
        v1 = (struct class_1465e74a0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafc60)));
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v1 = (struct class_1465e74a0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
        }
        ((struct class_1465e74a0 *)(v1))->ctor();
        sub_145078050(((struct s_140063300_0 *)(a1)), ((struct class_1465e68c0 *)(v1)));
    }
    return (void *)v1;
}

struct class_1465e74a0 *class_1465e74a0::ctor()
{
    ((struct class_1465e7430 *)((struct class_1465e7430 *)this))->ctor();
    this->vt = ((struct class_1465e74a0_vtbl *)((void *)&g_1465e74a0));
    this->f0x40_64 = 0;
    this->f0x48_32 = 0xffffffff;
    return this;
}

void sub_14045bf40(struct s_14045bf40_0 *a1, struct s_14045bf40_1 *a2)
{
    uint32_t v1, v3;
    struct s_14045bf40_1 *v2;

    if (a1->f0x30_64 == (uint64_t)a2) {
        return;
    }
    v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    v2 = (struct s_14045bf40_1 *)a1->f0x30_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    a1->f0x30_64 = (uint64_t)a2;
    return;
}

void sub_14045bf90(struct s_144da64b0_0 *a1, struct s_1401b8280_0 *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_140019d80(a1, 0x169a8abc);
    if (v1 == 0) {
        v1 = sub_140019d80(a1, 0x32b71030);
    }
    local_28 = 0x3f80000000000000;
    sub_145079030(a2, v1, &local_28);
    return;
}

void *sub_14045bfe0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0xbc5e9f8f, 0x8fd9cabf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

void sub_14045c040(struct s_14045c040_0 *a1, struct s_14045c040_1 *a2, struct s_14045c040_2 *a3, struct s_14045c040_3 *a4)
{
    uint32_t v1, v3, v4, v6, v8, v9;
    struct s_14045c040_1 *v2;
    struct s_14045c040_2 *v5;
    struct s_14045c040_3 *v7;

    if (a1->f0x18_64 != (uint64_t)a2) {
        v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v2 = (struct s_14045c040_1 *)a1->f0x18_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
        a1->f0x18_64 = (uint64_t)a2;
    }
    if (__builtin_expect(!!(a1->f0x20_64 != (uint64_t)a3), 0)) {
        v4 = atomic_add32((uint64_t)&a3->f0x10_32, 1);
        v5 = (struct s_14045c040_2 *)a1->f0x20_64;
        if (v5 != NULL) {
            v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
        }
        a1->f0x20_64 = (uint64_t)a3;
    }
    v7 = (struct s_14045c040_3 *)a1->f0x28_64;
    if (v7 == a4) {
        return;
    }
    if (a4 != NULL) {
        v8 = atomic_add32((uint64_t)&a4->f0x10_32, 1);
        v7 = (struct s_14045c040_3 *)a1->f0x28_64;
    }
    if (v7 != NULL) {
        v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    a1->f0x28_64 = (uint64_t)a4;
    return;
}

void sub_14045c130(struct s_144da64b0_0 *a1, struct s_1401b8280_0 *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_140019d80(a1, 0x8845a93b);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_140019d80(a1, 0xc1af5cdd);
    }
    local_28 = 0;
    sub_145079030(a2, v1, &local_28);
    return;
}

void sub_14045c180(struct s_14045c180_0 *a1, struct s_14045c180_1 *a2, struct s_14045c180_2 *a3, struct s_14045c180_3 *a4, uint64_t a5)
{
    struct s_14045c180_32 *v1, *v11, *v18;
    uint32_t v2, v4, v5, v7, v8, v10, v12, v13;
    struct s_14045c180_1 *v3;
    struct s_14045c180_2 *v6, *v14;
    struct s_14045c180_3 *v9, *v16;
    uint64_t v15, v17, v19;

    v1 = (struct s_14045c180_32 *)a5;
    if (a1->f0x40_64 != (uint64_t)a2) {
        v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v3 = (struct s_14045c180_1 *)a1->f0x40_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        }
        a1->f0x40_64 = (uint64_t)a2;
    }
    if (__builtin_expect(!!(a1->f0x18_64 != (uint64_t)a3), 1)) {
        v5 = atomic_add32((uint64_t)&a3->f0x10_32, 1);
        v6 = (struct s_14045c180_2 *)a1->f0x18_64;
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v7 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
        }
        a1->f0x18_64 = (uint64_t)a3;
    }
    if (a1->f0x20_64 != (uint64_t)a4) {
        v8 = atomic_add32((uint64_t)&a4->f0x10_32, 1);
        v9 = (struct s_14045c180_3 *)a1->f0x20_64;
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            v10 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v9, 0)(v9, 1);
            }
        }
        a1->f0x20_64 = (uint64_t)a4;
    }
    v11 = (struct s_14045c180_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(v11 != v1), 0)) {
        if (v1 != NULL) {
            v12 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v11 = (struct s_14045c180_32 *)a1->f0x28_64;
        }
        if (v11 != NULL) {
            v13 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v11, 0)(v11, 1);
            }
        }
        a1->f0x28_64 = (uint64_t)v1;
    }
    v14 = (struct s_14045c180_2 *)a1->f0x18_64;
    v15 = VCALL(v14, 25)(v14)   + 24;
    *(uint8_t *)v15 = *(uint8_t *)v15 | 1;
    v16 = (struct s_14045c180_3 *)a1->f0x20_64;
    v17 = VCALL(v16, 25)(v16)   + 24;
    *(uint8_t *)v17 = *(uint8_t *)v17 | 1;
    v18 = (struct s_14045c180_32 *)a1->f0x28_64;
    if (v18 != NULL) {
        v19 = VCALL(v18, 25)(v18)   + 24;
        *(uint8_t *)v19 = *(uint8_t *)v19 | 1;
    }
    return;
}

int32_t sub_14045c2d0(struct s_144da64b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    uint8_t local_24[4];
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = sub_14045c390(a1);
    if (__builtin_expect(!!((uint32_t)v1 != 3), 0)) {
        if ((uint8_t)sub_145078490((uint32_t)v1) == 0) {
            return 0xffffffff;
        }
        if ((uint8_t)sub_144f21610((uint32_t)v1) != 0) {
            sub_14436bbc0(a1, local_20);
            v2 = (uint64_t)local_20;
            return *(uint32_u *)v2;
        }
        if (__builtin_expect(!!((uint8_t)sub_1401b5d00((uint32_t)v1) == 0), 0)) {
            if (__builtin_expect(!!((uint32_t)v1 - 11 > 1), 0)) {
                return sub_14436be30(sub_140092790(a1, 0xb766221f, 0x8fd9cabf));
            }
            return sub_14436bdd0(a1);
        }
        if (__builtin_expect(!!(a2 == 0), 0)) {
            sub_14436bd10(a1, local_24);
            v2 = (uint64_t)local_24;
            return *(uint32_u *)v2;
        }
        sub_14436bdb0(a1);
        return 0xffffffff;
    }
    sub_14045c3b0(a1, local_1c);
    v2 = (uint64_t)local_1c;
    return *(uint32_u *)v2;
}

int32_t sub_14045c390(struct s_144da64b0_0 *a1)
{
    return sub_144f215c0(sub_140092790(a1, 0x21e77ac1, 0x8fd9cabf));
}

void *sub_14045c3b0(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_140092760_0 *v1;
    uint32_t v2;
    uint32_t local_24;
    uint64_t local_20;

    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_20, sub_140092790(a1, 0xd543ba9d, 0x8fd9cabf), 191);
    local_24 = 0;
    v1 = (struct s_140092760_0 *)local_20;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(v1, &local_24, 191)   == 0) {
        v2 = 0;
    } else {
        v2 = local_24;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

__regs_t sub_14045c400(struct s_145078050_0 *a1, uint32_t a2, struct s_14045c590_1 *a3, struct s_14045c590_2 *a4, uint64_t a5, uint8_t a6)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm0;
    uint64_t r10;
    uint64_t r11;
    struct class_1465e96e0 *v1;
    uint8_t v2;
    uint64_t v3, v4, v5;
    struct class_1465e6350 *v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    v1 = (struct class_1465e96e0 *)a5;
    v2 = a6;
    local_8 = r15;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbp;
    local_30 = rbx;
    v3 = (rbp & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!(a2 != 6), 0)) {
        v4 = a2 + 1;
        v5 = *(int32_u *)(g_146766c00 + (v4 << 2)) + (uint64_t)g_146766c00;
        switch (v4) {
        case 0:
            return __regs(  0,   xmm0);
        case 1:
            return __regs(  (uint64_t)a4,   xmm0);
        case 2:
            v6 = (struct class_1465e6350 *)sub_145f0a3b0();
            ((struct class_1465e6350 *)(v6))->ctor(a3, a4, v1, v2);
            break;
        case 3:
            v6 = (struct class_1465e6350 *)sub_145f0a3b0();
            ((struct class_1465e6410 *)((struct class_1465e6410 *)v6))->ctor(a3, a4, v1, v2);
            break;
        case 4:
            v6 = (struct class_1465e6350 *)sub_145f0a3b0();
            ((struct class_1465e64d0 *)((struct class_1465e64d0 *)v6))->ctor(a3, a4, v1, v2);
            break;
        case 5:
            v6 = (struct class_1465e6350 *)sub_145f0a3b0();
            ((struct class_1465e6590 *)((struct class_1465e6590 *)v6))->ctor(a3, a4, v1, v2);
            break;
        case 6:
            v6 = (struct class_1465e6350 *)sub_145f0a3b0();
            ((struct class_1465e6650 *)((struct class_1465e6650 *)v6))->ctor(a3, a4, v1, v2);
            break;
        default:
            __indirect_jump(__undef64(),   g_146766c00,   v5,   v4,   v1,   v3,   a1,   a4,   a3,   a4,   r10,   r11,   a3);
        }
    } else {
        v6 = (struct class_1465e6350 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aafa10)));
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v6 = (struct class_1465e6350 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
        }
        ((struct class_1465e6710 *)((struct class_1465e6710 *)v6))->ctor(a3, a4, v1, v2);
    }
    ((void (*)(FD_ANYARGS))sub_145078050)(a1, v6,   &xmm0);
    return __regs(  (uint64_t)v6,   xmm0);
}

struct class_1465e6710 *class_1465e6710::ctor(struct s_140003340_34 *a2, struct s_140003340_34 *a3, struct class_1465e96e0 *a4, uint8_t a5)
{
    ((struct class_1465e6290 *)((struct class_1465e6290 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_1465e6710_vtbl *)((void *)&g_1465e6710));
    return this;
}
