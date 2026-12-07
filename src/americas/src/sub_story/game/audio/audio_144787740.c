#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144787740.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

int32_t sub_144787740(void *a1, struct s_144787740_1 *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    a2->f0x54_32 = v1 != 0x74d4f959 ? (uint32_t)(v1 == 0xb3388fbe) << 1 : 1;
    return v1;
}
