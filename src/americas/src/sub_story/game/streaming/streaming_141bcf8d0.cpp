#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1403ab6a0.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf9d0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_141bcf8d0(struct s_141bcf8d0_0 *a1)
{
    uint32_t v1, v9;
    struct s_141bcf8d0_32 *v2;
    struct s_141bcf8d0_33 *v3;
    struct s_141bcf8d0_34 *v4;
    struct s_1402c5990_1 *v5;
    struct s_141bcf8d0_35 *v6;
    uint64_t v7, v8;
    uint64_t local_20;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141bcf8d0_32 *)sub_1450f21c0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64))) != 0) {
            return;
        }
    }
    v3 = (struct s_141bcf8d0_33 *)sub_144e63d10(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141bcf8d0_34 *)sub_145001f10(v3, 0, 1);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1402c5990_1 *)v4->f0x38_64;
    if (v5 == NULL) {
        if ((int8_t)v3->f0x234_8 > -1) {
            return;
        }
    } else {
        sub_1451986d0(v5, ((struct s_1402c5990_0 *)(&local_20)));
        sub_1412364d0(v3, local_20, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    }
    v6 = (struct s_141bcf8d0_35 *)sub_144fa1860(a1->f0x9c_32);
    if ((v3->f0x230_8 & 1) != 0) {
        if (v6 != NULL) {
            v7 = v6->f0xe68_64;
            v6->f0xe68_64 = v7 & 0xfffffffdffffffff;
        }
    } else {
        if (v6 == NULL) {
            v3->f0x208_8 = v3->f0x208_8 | 0x10;
            ((struct class_14653e240 *)((struct class_14653e240 *)v3))->vf48(*(uint8_t *)&g_149fedda8); return;
        }
        v8 = v6->f0xe68_64;
        if (!((v8 >> 33) & 1)) {
            v3->f0x208_8 = v3->f0x208_8 | 0x10;
            ((struct class_14653e240 *)((struct class_14653e240 *)v3))->vf48(*(uint8_t *)&g_149fedda8); return;
        }
        v6->f0xe68_64 = v8 & 0xfffffffdffffffff;
    }
    v9 = atomic_and32((uint64_t)&v3->f0x230_8, 0xfffffffe);
    sub_145352350(v3);
    v3->f0x208_8 = v3->f0x208_8 | 0x10;
    ((struct class_14653e240 *)((struct class_14653e240 *)v3))->vf48(*(uint8_t *)&g_149fedda8); return;
}
