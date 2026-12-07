#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14501f900.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/system/system_140fb0050.h"
#include "americas/src/sub_story/game/audio/audio_140fb0490.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/system/system_14501f9c0.h"

uint64_t sub_14501f900(struct s_14501f900_0 *a1)
{
    struct s_14501f900_32 *v1;
    struct s_14501f900_33 *v2;
    uint64_t v3, v6;
    uint32_t v4, v7;
    uint8_t v5;

    v1 = (struct s_14501f900_32 *)sub_144e98af0(a1->f0x8_64);
    v2 = (struct s_14501f900_33 *)sub_144e98ae0(v1->f0x170_64);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = sub_140fb0050(v2->f0x78_64);
    if ((uint32_t)v3 == 0) {
        return v3;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = sub_14501f9c0(v2->f0x78_64, v4);
        if ((uint8_t)sub_14048f6d0(v2->f0x12c_32, v2->f0x130_64, (uint32_t)v6) != 0) {
            v5 = v5 | (uint8_t)sub_140fb0490(a1, (uint32_t)v6, ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v6 == 0));
        }
        v7 = v4 + 1;
        v4 = v7;
    } while ((uint32_t)v3 != v4);
    if ((v5 & 1) != 0) {
        v1->f0x1bc_8 = v1->f0x1bc_8 | 0x20;
    }
    return (uint64_t)v2;
}
