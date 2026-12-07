#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142043120.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141195380.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"

void sub_142043120(struct class_1464caef0 *a1)
{
    struct class_14667b290 *v1;
    struct s_142043120_32 *v2;
    struct s_142043120_33 *v3;
    struct s_142043120_34 *v4;
    uint8_t v5;
    uint32_t v6;
    uint128_t v7, v8;

    v1 = (struct class_14667b290 *)sub_144f97130(128);
    if (v1 != NULL) {
        ((struct class_14667b290 *)(v1))->ctor();
    }
    a1->f0xa38_64 = (uint64_t)v1;
    v2 = ((struct class_1462f7170 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142043120_33 *)sub_144e63d10(v2->f0x9c_32);
    v4 = (struct s_142043120_34 *)v3->f0x928_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0xc_8;
    v6 = (((uint64_t)v3 & 0xffffffffffffff00) | v5) - 1;
    if ((uint8_t)v6 > 1) {
        if (v5 != 4) {
            v7 = 0;
        } else {
            v7 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(((struct class_1462f7170 *)((struct class_1462f7170 *)v2))->vf31())) + 8) + 32) + 40);
        }
    } else {
        v7 = v4->f0xb0_32;
    }
    v8 = VCALL(v4, 8)(v4, v6);
    sub_14517f870(((struct class_14667b290 *)(a1->f0xa38_64)), v8, v7); return;
}
