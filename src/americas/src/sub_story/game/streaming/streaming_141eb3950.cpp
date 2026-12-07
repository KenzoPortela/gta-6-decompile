#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb3950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1404454e0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb3ac0.h"
#include "americas/src/sub_story/game/peds/peds_144c55ce0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cc8190.h"

void sub_141eb3950(struct s_141eb3950_0 *a1, struct s_141eb3950_1 *a2, struct s_141eb3950_2 *a3, struct s_141eb3950_3 *a4)
{
    uint32_t v1, v2;
    struct s_14044cb70_0 *v3;
    struct s_1450caf90_0 *v4;
    struct s_141eb3950_33 *v5;
    uint64_t v6;
    struct s_144c56e20_3 *v7;
    void *v8;
    uint8_t local_71[1];
    uint8_t local_70[8];
    uint8_t local_68[32];

    if (a1 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    if (sub_144e58980(v1) != 0) {
        return;
    }
    if (a3 != NULL) {
        v2 = v1;
    } else if ((a1->f0xc_32 & 4) != 0) {
        v2 = v1;
    } else {
        v3 = (struct s_14044cb70_0 *)sub_144da10f0(v1);
        if (v3 == NULL) {
            v2 = v1;
        } else if ((uint8_t)sub_14506d5a0(v1) != 0) {
            v4 = (struct s_1450caf90_0 *)sub_14044cb70(v3);
            v5 = (struct s_141eb3950_33 *)sub_140871a00();
            sub_1454f86a0(((struct s_140005030_32 *)(local_70)), 0, 0);
            ((struct class_146217780 *)((struct class_146217780 *)v5))->ctor(v4, a4->f0x30_32, local_70, 0, 0);
            v5->f0x154_32 = 421;
            sub_140871790(a2->f0x9c_32, v5);
            v2 = a2->f0x9c_32;
        } else {
            v2 = v1;
        }
    }
    if ((uint8_t)sub_1404454e0(v2) != 0) {
        v6 = ((uint64_t)(((char *)(sub_144e23bb0(v2))) + 16));
        *(uint32_u *)v6 = (*(uint32_u *)v6 & 0xffefffff) | ((a1->f0xc_32 & 0x40) << 14);
    }
    if (a3 != NULL) {
        if (a3->f0x10_32 == 373) {
            v7 = (struct s_144c56e20_3 *)a3->f0x120_64;
            if (v7 != NULL) {
                v8 = ((char *)((void *)v7)) + 16;
                *(v256_u *)local_68 = v256(0, 0, 0, 0);
                sub_144c56e20(a2, a1->f0x8_32, a1->f0x10_32, v7, 1, ((uint64_t)(local_70)), ((uint64_t)(local_68)));
                sub_144c57a70(a2, ((struct s_1400095e0_32 *)(v8)), 1, local_71);
            }
        }
    }
    return;
}
