#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d8010.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"

uint64_t sub_1405d8010(uint32_t a1, void *a2, struct s_1405d8010_2 *a3, struct s_1405d8010_3 *a4)
{
    int32_t v1;
    float v2;
    uint32_t v3;
    uint8_t v4;
    uint64_t v5;

    v1 = a3->f0x4_16;
    v2 = (float)v1;
    v3 = a1 + v1;
    v4 = a4->f0x2_8;
    if ((v4 & 1) != 0 && (*(uint8_t *)(a2 + 49) & 1) != 0) {
        v5 = v3 + (uint32_t)f32_to_i64_trunc(v2 * 1.1999999f);
    } else {
        v5 = v3;
    }
    if (__builtin_expect(!!((v4 & 8) != 0 && (*(uint8_t *)(a2 + 12) & 0x40) != 0), 0)) {
        v5 = (uint32_t)v5 + (uint32_t)f32_to_i64_trunc(v2 * 4.0f);
    }
    return v5;
}
