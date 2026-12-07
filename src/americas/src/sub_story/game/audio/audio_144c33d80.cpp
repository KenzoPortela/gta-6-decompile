#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c33d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/peds/peds_140fd3160.h"
#include "americas/src/sub_story/game/audio/audio_143d58700.h"
#include "americas/src/sub_story/game/audio/audio_144c33af0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_14670a380::vf40(uint64_t a2, uint32_t a3)
{
    void *v1;
    struct s_144c33d80_32 *v2;
    struct s_144c33d80_33 *v3;
    struct s_144c33d80_34 *v4;
    uint32_t v5;
    uint8_t v6;
    struct s_144c33d80_35 *v7;
    struct s_140967b90_0 *v8;
    uint64_t local_20;

    if (a3 != 1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 3) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    v2 = (struct s_144c33d80_32 *)local_20;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144c33d80_33 *)sub_140383930(v2->f0x110_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144c33d80_34 *)this->f0x8_64;
    v5 = v4->f0x4c_32;
    if (((uint8_t)v5 & 1) == 0) {
        v6 = v5;
    } else {
        v7 = (struct s_144c33d80_35 *)sub_140fd3160(v3);
        sub_143d58700(((struct s_143d58700_0 *)(v7)), *(uint32_u *)(this->f0x8_64 + 68));
        v7->f0x14_8 = v7->f0x14_8 | 1;
        v4 = (struct s_144c33d80_34 *)this->f0x8_64;
        v6 = v4->f0x4c_32;
    }
    if ((v6 & 8) != 0) {
        v8 = (struct s_140967b90_0 *)sub_144ec8c40(v3->f0x9c_32);
        sub_140967b90(v8, v4->f0x40_32, 0, 0, 0, 0);
    }
    return;
}
