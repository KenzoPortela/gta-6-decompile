#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14068df50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

uint64_t sub_14068df50(void *a1, uint16_t a2)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    return sub_14068df90(a1, a2, f32_to_i32_trunc((float)(int32_t)((uint32_t)v2 & 0x7fff) * 0.0030517578f));
}

void *sub_14068df90(void *a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2, v3;

    if (a2 != 0) {
        v1 = a2;
        do {
            v2 = *(uint32_u *)(a1 + 16);
            v3 = (uint32_t)a3 - v2;
            if ((uint32_t)a3 <= v2) {
                return a1;
            }
            a3 = v3;
            a1 = a1 + 48;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a1 = NULL;
    return a1;
}
