#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d406f0.h"
#include "americas/src/sub_story/game/audio/audio_140a64850.h"

int8_t sub_145d406f0(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 1)(a1);
    return v1 == *(uint64_u *)&g_146ddf568;
}
