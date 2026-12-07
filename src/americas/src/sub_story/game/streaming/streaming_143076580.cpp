#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143076580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/camera/camera_1407e0d30.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/camera/camera_141c97ae0.h"
#include "americas/src/sub_story/game/camera/camera_1426feb50.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"

void sub_143076580(struct class_1463c0050 *a1)
{
    uint32_t v1, v3, v5, v7, v8;
    struct s_143076580_32 *v2;
    uint8_t v4, v9;
    struct s_143076580_33 *v6;
    struct class_1462b03e0 *v10;
    uint64_t v11;
    struct s_141c97ae0_0 *v12;
    uint8_t local_e0[184];

    sub_1405514f0(a1);
    if ((a1->f0x536_8 & 8) != 0) {
        return;
    }
    v1 = a1->f0xd0_32;
    if ((v1 & 0x1fc0000) == 0x240000 && (a1->f0x518_8 & 4) != 0) {
        return;
    }
    v2 = (struct s_143076580_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144da28f0(v2->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_1452fec40(v1, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0) == 0) {
        return;
    }
    v3 = a1->f0x774_32;
    v4 = 1;
    v5 = v3 - 12;
    if (v5 <= 57) {
        if (((uint64_t)0x308d10416100201 >> ((uint64_t)v5 & 0x3f)) & 1) goto L_b7;
        if (v3 == 14) {
            v6 = (struct s_143076580_33 *)a1->f0x3f0_64;
            if (v6 == NULL || (v6->f0x3a_8 & 0x10) == 0 || ((a1->f0x539_8 & 1) == 0 && (a1->f0xca_8 & 1) == 0)) goto L_b7;
            v7 = a1->f0x778_32;
            v4 = v7 == 31;
            v8 = v7;
            goto L_b21;
        }
    }
    if (v3 != 1) {
        v4 = 0;
        v8 = a1->f0x778_32;
    L_b21:
        if (v4 == 0 && v8 == 28) {
            v4 = (uint8_t)sub_1409cc8a0(((struct s_1401f16c0_32 *)(a1)), 0) == 0 ? (uint32_t)v4 : 1;
        }
    }
L_b7:
    v9 = a1->f0xc0_32;
    if (((uint8_t)((v9 & 4) != 0 ? (uint32_t)(((v9 & 0x20) == 0) | v4) : (uint32_t)v4) & 1) != 0) {
        v10 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_146239870 *)((struct class_146239870 *)local_e0))->ctor(v2);
        v10->vt->vf1(v10, local_e0, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor();
        v11 = a1->f0x530_64;
        if ((v11 & 0x8000000000000) == 0) {
            a1->f0x530_64 = v11 | 0x8000000000000;
        }
    }
    v12 = (struct s_141c97ae0_0 *)sub_1409cb820(v2);
    if (v12 != NULL) {
        sub_141c97ae0(v12, 0xffffffff);
    }
    return;
}
