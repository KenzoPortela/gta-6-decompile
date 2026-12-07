#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c181f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_140c181f0(struct s_140c181f0_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_140c181f0_32 *v2;

    if ((uint8_t)sub_144f862d0() != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f862f0() != 0) {
        return 0;
    }
    v1 = sub_1401a8c80(*(uint64_u *)&g_14ab56e38, a1, 0, 0xffffffff, 0, 0, a2, 0);
    if (a2 == NULL || (uint8_t)v1 == 0 || *(uint8_t *)a2 == 0) {
        v2 = (struct s_140c181f0_32 *)sub_144fa1860(a1->f0x9c_32);
        if (v2 != NULL) {
            if ((int8_t)v2->f0xe42_8 <= -1) {
                return 1;
            }
        }
        return ((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a1, 1);
    }
    return 0;
}
