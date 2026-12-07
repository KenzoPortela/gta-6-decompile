#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451d8780.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/task/ai_14058f250.h"
#include "americas/src/sub_story/game/audio/audio_1451d8810.h"

void sub_1451d8780(uint32_t a1, uint32_t a2)
{
    if (a1 == 4) {
        sub_1451d87a0(a2); return;
    }
    if (((uint32_t)108 >> (a1 & 0x1f)) & 1) {
        sub_1451d87d0(a1, a2); return;
    }
    sub_14031e790(a1, a2); return;
}

float sub_1451d87a0(uint32_t a1)
{
    if (a1 > 47) {
        return 1.0f;
    }
    return *(float_u *)(g_149edb1b0 + ((uint64_t)a1 << 2));
}

float sub_1451d87d0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 15) {
        v1 = 0x3f800000;
    } else {
        v1 = *(uint32_u *)(g_149ed88d0 + ((uint32_t)sub_1451d8810(a1) << 6) + ((uint64_t)a2 << 2) + 0x2be0);
    }
    return as_f32(v1);
}
