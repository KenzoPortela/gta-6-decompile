#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145babd50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_140674cd0.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/camera/camera_140e9dc10.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/animation/animation_141db50a0.h"
#include "americas/src/sub_story/game/task/ai_1426470b0.h"
#include "americas/src/sub_story/game/task/ai_142647140.h"
#include "americas/src/sub_story/game/task/ai_142647190.h"
#include "americas/src/sub_story/game/task/ai_1426471e0.h"
#include "americas/src/sub_story/game/animation/animation_142dda950.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/peds/peds_142f482d0.h"
#include "americas/src/sub_story/game/animation/animation_144767610.h"
#include "americas/src/sub_story/game/animation/animation_144767630.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_145babd50(struct class_146673230 *a1)
{
    uint32_t v1, v3, v6;
    uint16_t v2;
    void *v4, *v8, *v10;
    struct s_141db50a0_1 *v5;
    struct s_142f48f90_0 *v7;
    struct s_141db50a0_1 *v9;
    struct s_1447676f0_2 *v11;

    v1 = a1->f0x178_32;
    if (__builtin_expect(!!((v1 & 0x20002) != 0), 0)) {
        return;
    }
    a1->f0x178_32 = v1 | 2;
    v2 = a1->f0x160_16;
    if ((v1 & 0x18000) != 0) {
        if ((v2 >> 8) & 1) {
            return;
        }
    } else if ((int8_t)v2 < 0) {
        return;
    }
    v3 = a1->f0x1e0_32;
    if (v3 == 1) {
        v4 = ((char *)((void *)a1)) + 392;
        a1->f0x192_8 = (v1 & 0x180) != 0;
        v5 = (struct s_141db50a0_1 *)sub_144f3a220(a1->f0x148_32);
        ((struct class_1466746f0 *)((struct class_1466746f0 *)v4))->vf2(((struct s_1400016d0_33 *)(a1->f0x10_64)), v5); return;
    }
    v6 = v3 - 2;
    if (v6 >= 4) {
        return;
    }
    switch ((uint64_t)v6) {
    case 0:
        v7 = (struct s_142f48f90_0 *)((void * (*)(FD_ANYARGS))sub_144f3a220)(a1->f0x148_32, 120);
        class_146674710__vf2(((uint64_t)((struct class_146674710 *)__noarg)), a1->f0x10_64, v7); return;
    case 1:
        v8 = ((char *)((void *)a1)) + 416;
        v9 = (struct s_141db50a0_1 *)((void * (*)(FD_ANYARGS))sub_144f3a220)(a1->f0x148_32, 120);
        ((struct class_146674730 *)((struct class_146674730 *)v8))->vf2(((struct s_1400016d0_33 *)(a1->f0x10_64)), v9); return;
    case 2:
        class_146674750__vf2(((uint64_t)((struct class_146674750 *)__noarg)), ((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
    case 3:
        v10 = ((char *)((void *)a1)) + 440;
        if (a1->f0x1c0_8 == 1) {
            a1->f0x1d2_8 = (v1 & 0x180) != 0;
        }
        v11 = (struct s_1447676f0_2 *)((void * (*)(FD_ANYARGS))sub_144f3a220)(a1->f0x148_32, 120);
        ((struct class_146674770 *)((struct class_146674770 *)v10))->vf2(((struct s_1400016d0_33 *)(a1->f0x10_64)), v11); return;
    default:
        __unreachable();
    }
}

void class_1466746f0::vf2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint32_t v1, v5;
    struct s_145babe80_33 *v2;
    struct s_145babe80_34 *v3;
    struct s_145babe80_35 *v4;
    uint64_t v6;
    struct s_145babe80_36 *v7;
    struct s_145babe80_37 *v8;

    sub_141db50a0(a2, a3, this->f0x9_8, this->f0x8_8, this->f0xa_8);
    if ((uint8_t)sub_140e9dc10(a2->f0x9c_32) != 0 && this->f0xa_8 == 1) {
        v1 = a2->f0x9c_32;
        v2 = (struct s_145babe80_33 *)sub_144ef6380(v1);
        if (v2 != NULL) {
            v3 = (struct s_145babe80_34 *)v2->f0x40_64;
            if (v3 != NULL) {
                if ((uint8_t)sub_140674cd0(v3->f0x7d0_32, ((void *)(v3->f0x7d8_64)), a3) != 0) {
                    v4 = (struct s_145babe80_35 *)sub_144efb210(v1);
                    if (v4 == NULL) {
                        sub_144767770(a2, a3, 0);
                    } else if ((uint8_t)sub_142dff780(((struct s_140057c80_38 *)(v4->f0x228_64)), v4->f0x294_32) == 0) {
                        sub_144767770(a2, a3, 0);
                    }
                }
            }
        }
    }
    v5 = a2->f0x9c_32;
    v6 = ((uint64_t)(sub_144ef6110(v5)));
    if (v6 == 0) {
        return;
    }
    if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v6))))) + 9) & 4) == 0) {
        return;
    }
    v7 = (struct s_145babe80_36 *)sub_14100fa50(v5);
    if (v7 == NULL) {
        return;
    }
    if ((uint8_t)sub_141111d60(v7, 1) == 0) {
        return;
    }
    v8 = (struct s_145babe80_37 *)sub_140083360(v7->f0x20_32);
    if (v8 != NULL && v8->f0x168_64 != 0) {
        if ((uint8_t)sub_140ae3e90(v8, 1) == 0 && (v8->f0x214_8 & 1) != 0) {
            sub_142dda950(v8, a2, 0); return;
        }
    }
    return;
}
