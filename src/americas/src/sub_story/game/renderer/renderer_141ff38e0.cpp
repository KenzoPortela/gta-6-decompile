#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff38e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/camera/camera_1426fe6d0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"

void sub_141ff38e0(struct class_1463c0050 *a1)
{
    struct class_1463c0040 *v1;
    struct s_141ff38e0_32 *v2;
    struct class_1462b03e0 *v3;
    uint32_t v4, v6, v8;
    struct s_141ff38e0_33 *v5;
    struct s_141ff38e0_34 *v7;
    uint8_t local_f8[200];

    v1 = (struct class_1463c0040 *)a1->f0x1e0_64;
    if ((uint8_t)sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(v1)), 0) == 0) {
        return;
    }
    if ((a1->f0x500_32 & 4) == 0) {
        return;
    }
    v2 = (struct s_141ff38e0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144da28f0(v2->f0x9c_32) == 0) {
        return;
    }
    v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x708_32;
    v5 = (struct s_141ff38e0_33 *)sub_1409cc960(((struct class_146628a10 *)(v1)), ((void *)(a1->f0x3f0_64)));
    if (v5 == NULL) {
        v6 = 0xffffffff;
    } else {
        v6 = v5->f0x290_32;
    }
    v7 = (struct s_141ff38e0_34 *)sub_140551970(((struct s_1401f16c0_32 *)(a1)));
    if (v7 == NULL) {
        v8 = 0xffffffff;
    } else {
        v8 = v7->f0x290_32;
    }
    ((struct class_146238f90 *)((struct class_146238f90 *)local_f8))->ctor(v2, v4 != 0, v6, v8);
    v3->vt->vf1(v3, local_f8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
    return;
}
