#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598b650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/system/system_141943a60.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

uint64_t sub_14598b650(struct s_14598b650_0 *a1, struct s_14598b650_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_14598b650_32 *v2;
    struct class_1462b03e0 *v5;
    struct s_14598b650_34 *v6;
    struct s_14598b650_35 *v7;
    uint64_t v8;
    uint8_t local_f0[192];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14598b650_32 *)sub_144db7a10(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x224_32;
    if (((uint8_t)v3 & 4) != 0) {
        v4 = v1;
    } else {
        v2->f0x224_32 = v3 | 4;
        v5 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_14624f3e0 *)((struct class_14624f3e0 *)local_f0))->ctor(a1, 1);
        v5->vt->vf1(v5, local_f0, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_f0))->dtor();
        if (a2->f0x3_8 == 1) {
            v2->f0x224_8 = v2->f0x224_8 | 8;
        }
        sub_14598b780(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 448))), v2);
        v4 = a1->f0x9c_32;
    }
    v6 = (struct s_14598b650_34 *)sub_144ec2d10(v4);
    if (v6 != NULL) {
        v6->f0xfd_8 = v6->f0xfd_8 | 1;
    }
    v2->f0x36c_32 = 0;
    v2->f0x340_64 = a2->f0x0_64;
    v2->f0x3ad_16 = 1;
    v2->f0x3af_8 = 0;
    v2->f0x3b1_8 = 0;
    if (a2->f0x3_8 == 1) {
        v2->f0x3b0_8 = 1;
    }
    v7 = (struct s_14598b650_35 *)sub_144eb3750(a1->f0x9c_32);
    if (v7 == NULL) {
        v2 = (struct s_14598b650_32 *)v7;
    } else {
        v8 = sub_144e23920(v7->f0x9c_32);
        if ((uint8_t)v8 != 0) {
            v2->f0x3b0_8 = 1;
            v2 = (struct s_14598b650_32 *)v8;
        } else {
            v2 = (struct s_14598b650_32 *)v8;
        }
    }
    return (uint64_t)v2;
}

void sub_14598b780(struct s_140054d50_0 *a1, void *a2)
{
    struct s_14598b780_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aad98));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}
