#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141fc47b0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/script/script_1408861f0.h"

int8_t sub_141fc47b0(void)
{
    uint64_t v1;

    v1 = sub_1408861f0();
    return (uint8_t)v1 & ((*(uint32_u *)&g_14abbef44 & 7) == 2);
}
