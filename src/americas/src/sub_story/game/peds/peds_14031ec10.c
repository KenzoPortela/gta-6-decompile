#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14031ec10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

uint64_t sub_14031ec10(struct s_144ead8e0_0 *a1)
{
    uint64_t v1;

    v1 = sub_14031ec30(a1);
    if ((uint32_t)v1 != 0) {
        return sub_14048b060((uint32_t)v1);
    }
    return 0;
}

int32_t sub_14031ec30(struct s_144ead8e0_0 *a1)
{
    struct s_14031ec30_32 *v1;
    uint32_t v2;

    v1 = (struct s_14031ec30_32 *)sub_145234a80(a1, 1, 0);
    if (v1 != NULL && v1->f0xfa_8 == 8) {
        v2 = 0xe77840dc;
    } else {
        v2 = (uint8_t)sub_144ead8e0(a1, 1) != 0 ? (uint32_t)0x7f6ca80c : 0;
    }
    return v2;
}
