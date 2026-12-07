#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145576a30.h"
#include "americas/src/sub_story/game/audio/audio_144eab9d0.h"

int32_t sub_145576a30(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_146add8f8;
    v2 = (uint8_t)sub_144eab9d0() | v1;
    return v2;
}
