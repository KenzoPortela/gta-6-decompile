#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c7cee0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"
#include "americas/src/sub_story/game/camera/camera_140b37f20.h"
#include "americas/src/sub_story/game/streaming/streaming_142017e60.h"
#include "americas/src/sub_story/game/renderer/renderer_143c47280.h"
#include "americas/src/sub_story/game/physics/physics_14488fc30.h"
#include "americas/src/sub_story/game/physics/physics_144c7caa0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_1467027b0::vf42(struct s_140b37f20_1 *a2, uint32_t a3)
{
    uint8_t v1;
    float v2;
    void *v3;
    struct s_144c7cee0_32 *v4;
    struct s_143c472e0_0 *v5;
    uint64_t local_40;

    if (this->f0x98_8 != 1) {
        return;
    }
    v1 = (uint8_t)sub_140a1aea0();
    if ((uint32_t)(v1 ^ 1) << 3 != a3) {
        return;
    }
    v2 = a2->f0x474_f32 * a2->f0x470_f32;
    v3 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v3)), 30) == 0) {
        this->f0x98_8 = 0;
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v3)), &local_40);
    v4 = (struct s_144c7cee0_32 *)local_40;
    if (v4 == NULL) {
        this->f0x98_8 = 0;
        return;
    }
    v5 = (struct s_143c472e0_0 *)sub_14488fc30(v4->f0x108_64);
    if (v5 == NULL) {
        this->f0x98_8 = 0;
        return;
    }
    if (v1 == 0) {
        if ((uint8_t)sub_143c47670(v5) != 0) {
            this->f0x98_8 = 0;
            return;
        }
    }
    if (0.0f > v2) {
        sub_143c472e0(v5);
    } else {
        sub_143c47310(v5);
    }
    this->f0x98_8 = 0;
    return;
}
