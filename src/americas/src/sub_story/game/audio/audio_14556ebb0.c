#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14556ebb0.h"
#include "americas/src/sub_story/game/scene/scene_1423228d0.h"
#include "americas/src/sub_story/game/audio/audio_144daa8a0.h"

int8_t sub_14556ebb0(void *a1, uint64_t a2, struct s_14556ebb0_2 *a3)
{
    uint64_t v1, v3;
    int32_t v2, v4, v5;

    v1 = a3->f0x108_64;
    if (v1 != 0) {
        v2 = *(uint32_u *)a1;
        v4 = (uint32_t)a2 >> 8;
        v3 = a3->f0x110_64;
        v5 = (uint32_t)a2 >> 16;
        if (__builtin_expect(!!(v1 != (uint64_t)sub_144daace0), 0)) {
            ((fn_t)v1)(sub_144daace0, a2, v4, v5, v3);
        } else {
            sub_144daace0(v2, a2, (uint8_t)v4, (uint8_t)v5, v3);
        }
    }
    return v1 != 0;
}
