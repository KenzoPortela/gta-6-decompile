#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140019ce0.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"

int32_t sub_140019ce0(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    *(uint32_u *)a1 = *(uint32_u *)a1 & 0xfffffff;
    return sub_144daa220(*(uint64_u *)(g_1475defc0 + ((uint64_t)((v1 >> 28) - 1) << 3)), 1);
}
