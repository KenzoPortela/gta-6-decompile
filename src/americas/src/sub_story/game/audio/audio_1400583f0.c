#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_141fa7710.h"

int8_t sub_1400583f0(uint64_t a1, struct s_1400583f0_1 *a2)
{
    uint64_t v1, v2, v3;

    if (a2 == NULL) {
        v1 = *(uint64_u *)&g_14ab4e7c0;
        v2 = v1 >> 32;
        v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + v2;
        *(uint64_u *)&g_14ab4e7c0 = v3;
        return !((float)(int32_t)((uint32_t)v3 & 0x7fffff) * 1.1920929e-7f > (float)(int32_t)a1 * 0.01f);
    }
    if ((a2->f0x34_8 & 1) == 0) {
        if ((a2->f0xb4_32 & 0x3e) == 46) {
            if ((uint8_t)sub_141fa7710(a2) != 0) {
                a1 = (uint32_t)a1;
                v1 = *(uint64_u *)&g_14ab4e7c0;
                v2 = v1 >> 32;
                v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + v2;
                *(uint64_u *)&g_14ab4e7c0 = v3;
                return !((float)(int32_t)((uint32_t)v3 & 0x7fffff) * 1.1920929e-7f > (float)(int32_t)a1 * 0.01f);
            }
        }
        return 0;
    }
    v1 = *(uint64_u *)&g_14ab4e7c0;
    v2 = v1 >> 32;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + v2;
    *(uint64_u *)&g_14ab4e7c0 = v3;
    return !((float)(int32_t)((uint32_t)v3 & 0x7fffff) * 1.1920929e-7f > (float)(int32_t)a1 * 0.01f);
}
