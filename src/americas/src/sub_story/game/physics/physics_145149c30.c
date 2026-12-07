#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145149c30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

int32_t sub_145149c30(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    return (uint32_t)v2 & 0x7fff;
}
