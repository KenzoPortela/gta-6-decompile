#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140930000.h"

uint64_t sub_140930000(void *a1)
{
    uint64_t v1;

    v1 = sub_140930030();
    *(uint8_t *)a1 = v1 != 0;
    return v1 == 0 ? (uint64_t)&g_149e24e48 : v1;
}

uint64_t sub_140930030(void)
{
    return *(uint64_u *)&g_149e24fd8;
}
