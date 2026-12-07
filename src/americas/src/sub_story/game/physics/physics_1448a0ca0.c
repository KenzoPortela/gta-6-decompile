#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448a0ca0.h"
#include "americas/src/sub_story/game/audio/audio_14017ad60.h"
#include "americas/src/sub_story/game/peds/peds_140233960.h"
#include "americas/src/sub_story/game/peds/peds_1450313f0.h"

float sub_1448a0ca0(void *a1, uint8_t a2)
{
    void *v1, *v9;
    uint128_t v2, v3, v6, v8, v10;
    float v4, v5;
    uint32_t v7;

    v1 = a1 + 16;
    if (*(uint8_t *)a1 != 1) {
        v2 = sub_14017ad60(v1, a2, 0);
        v3 = sub_14017ad60(a1 + 224, a2, 0);
        v4 = as_f32((uint32_t)v3) + as_f32((uint32_t)v2);
        v5 = as_f32((uint32_t)sub_14017ad60(a1 + 432, a2, 0));
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_145031770)(v1, a2,   &v6);
        v7 = (uint32_t)sub_140233960(1);
        ((__regs_t (*)(FD_ANYARGS))sub_145031770)(v1 + v7, a2,   &v8);
        v4 = as_f32((uint32_t)v8) + as_f32((uint32_t)v6);
        v9 = v1 + (v7 << 1);
        ((__regs_t (*)(FD_ANYARGS))sub_145031770)(v9, a2,   &v10);
        v5 = as_f32((uint32_t)v10);
    }
    return v4 + v5;
}
