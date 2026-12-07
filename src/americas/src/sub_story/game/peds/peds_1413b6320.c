#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1413b6320.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/audio/audio_1413b63b0.h"

void sub_1413b6320(struct s_1413b6320_0 *a1, struct class_14632faf0 *a2)
{
    uint128_t v1;
    float v2;
    uint8_t v3;
    uint64_t v4;

    if (a2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((a2->f0x231_8 & 2) != 0), 0)) {
        a1->f0x248_8 = a1->f0x248_8 | 1;
    }
    v1 = sub_1413b63b0(a2);
    v2 = f32_max_x86(a1->f0x35c_f32, as_f32((uint32_t)v1));
    a1->f0x35c_f32 = v2;
    v3 = a2->f0x240_8;
    if (v3 <= 3) {
        v4 = (uint32_t)v3 << 2;
        sub_14042fa70(a1->f0x2a0_64, *(uint32_u *)(g_14632fad0 + v4), v2);
        sub_14025cea0(a1->f0x2a0_64, *(uint32_u *)(g_14632faa0 + v4), 0); return;
    }
    return;
}
