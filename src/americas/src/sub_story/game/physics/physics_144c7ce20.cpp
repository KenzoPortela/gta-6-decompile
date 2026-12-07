#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c7ce20.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f7c0.h"
#include "americas/src/sub_story/game/camera/camera_140b37f20.h"
#include "americas/src/sub_story/game/streaming/streaming_142017e60.h"
#include "americas/src/sub_story/game/renderer/renderer_143c47280.h"
#include "americas/src/sub_story/game/physics/physics_14488fc30.h"
#include "americas/src/sub_story/game/physics/physics_144c7caa0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_1467027b0::vf40(struct s_140b37f20_1 *a2, uint32_t a3)
{
    void *v1;
    float v2;
    struct s_144c7ce20_32 *v3;
    struct s_143c472e0_0 *v4;
    uint64_t local_30;

    if (a3 != 1) {
        return;
    }
    if ((this->f0x88_8 & 0x20) != 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    v2 = a2->f0x474_f32 * a2->f0x470_f32;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 30) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_30);
    v3 = (struct s_144c7ce20_32 *)local_30;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143c472e0_0 *)sub_14488fc30(v3->f0x108_64);
    if (v4 != NULL) {
        this->f0x98_8 = 1;
        if (0.0f > v2) {
            sub_143c47310(v4); return;
        }
        sub_143c472e0(v4); return;
    }
    return;
}
