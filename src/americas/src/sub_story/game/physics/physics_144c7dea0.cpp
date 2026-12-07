#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c7dea0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/renderer/renderer_141421f80.h"
#include "americas/src/sub_story/game/physics/physics_144c7dde0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_14670f390::vf37()
{
    void *v1;
    struct s_144c7dea0_32 *v2;
    struct s_144c7dea0_33 *v3;
    int32_t v4;
    int64_t v5;
    uint32_t v6;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 17) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    v2 = (struct s_144c7dea0_32 *)local_20;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144c7dea0_33 *)this->f0x8_64;
    v4 = v2->f0x108_32;
    if (v3->f0x40_8 != 1) {
        v5 = v3->f0x3c_32;
    } else {
        v5 = (uint32_t)sub_141422060(((struct class_146684de0 *)(v2)));
        v3 = (struct s_144c7dea0_33 *)this->f0x8_64;
    }
    v6 = v3->f0x38_32 - 1;
    if (v6 <= 3) {
        switch ((uint64_t)v6) {
        case 0:
            v5 = (uint32_t)v5 + v4;
            break;
        case 1:
            v5 = v4 - (uint32_t)v5;
            break;
        case 2:
            v5 = (uint32_t)v5 * v4;
            break;
        case 3:
            if ((uint32_t)v5 == 0) {
                v5 = 0;
            } else {
                v5 = (uint32_t)(v4 / (int32_t)v5);
            }
            break;
        default:
            __unreachable();
        }
    }
    sub_141422130(v2, v5, 1, 0, 1);
    return;
}
