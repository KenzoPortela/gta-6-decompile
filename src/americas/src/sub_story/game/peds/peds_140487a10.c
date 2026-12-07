#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140487a10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"

int8_t sub_140487a10(void)
{
    return sub_140487a30(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + 0xb4f0));
}

int8_t sub_140487a30(uint64_t a1)
{
    return (a1 != 0) & *(uint8_t *)&g_14aa552d0;
}
