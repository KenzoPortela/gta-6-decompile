#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f8f8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/script/script_1419cdcc0.h"
#include "americas/src/sub_story/game/camera/camera_141aea490.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeec30.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/camera/camera_1440b7020.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t class_1463b5c60::vf32(struct s_1400016d0_33 *a2)
{
    struct s_142f8f8f0_32 *v1;
    struct s_142f8f8f0_33 *v2, *v7, *v8;
    struct s_1418bcb80_0 *v3;
    struct s_1440b7020_0 *v4;
    uint64_t v5;
    struct s_142f8f8f0_34 *v6;
    uint64_t local_28;

    if (a2 != NULL) {
        return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf32(a2);
    }
    v1 = (struct s_142f8f8f0_32 *)this->f0x28_64;
    if (v1 == NULL) {
        a2 = NULL;
        return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf32(a2);
    }
    v2 = (struct s_142f8f8f0_33 *)this->f0x2300_64;
    v3 = (struct s_1418bcb80_0 *)sub_1450da490(v1->f0x9c_32);
    if (v3 == NULL) {
        a2 = NULL;
        return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf32(a2);
    }
    v4 = (struct s_1440b7020_0 *)sub_1418bcb80(v3);
    if (v4 == NULL) {
        a2 = NULL;
        return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf32(a2);
    }
    sub_1440b7020(v4, &local_28, v1, 0);
    v5 = local_28;
    if (v5 == 0) {
        a2 = NULL;
        return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf32(a2);
    }
    v6 = ((struct s_141220200_32 *)(*(ptr_u *)&g_14ab7f650));
    v7 = (struct s_142f8f8f0_33 *)sub_142fb6430(((struct s_1400262f0_0 *)(v6->f0x148_64)), v6->f0x150_16, v5);
    if (v7 == NULL) {
        a2 = NULL;
        return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf32(a2);
    }
    this->f0x2300_64 = (uint64_t)v7;
    if (v7 != v2) {
        v8 = (struct s_142f8f8f0_33 *)sub_141aea490(((struct s_14006a130_0 *)(this->f0x80_64)));
        if (v8 != NULL) {
            v8->f0x14_8 = v8->f0x14_8 | 4;
        }
    }
    return v7 != v2;
}
