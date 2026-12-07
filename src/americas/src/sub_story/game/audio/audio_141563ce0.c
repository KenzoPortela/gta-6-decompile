#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141563ce0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/audio/audio_141563d50.h"
#include "americas/src/sub_story/game/peds/peds_141563d80.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_141563ce0(uint32_t a1, uint32_t a2)
{
    struct s_141563ce0_32 *v1;
    void *v2, *v3;
    uint32_t v4;

    v1 = (struct s_141563ce0_32 *)sub_1450bb780(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x128_64;
    if (v2 == NULL) {
        sub_141563d80(v1);
        v2 = (void *)v1->f0x128_64;
    }
    v3 = v2 + ((uint64_t)((uint32_t)(int16_t)a2 >> 5) << 2);
    v4 = *(uint32_u *)v3;
    if (!((v4 >> (a2 & 0x1f)) & 1)) {
        *(uint32_u *)v3 = v4 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
        sub_141563d50(v1->f0x8_64); return;
    }
    return;
}
