#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140487a40.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"

int8_t sub_140487a40(void)
{
    return sub_140487a50();
}

int8_t sub_140487a50(void)
{
    return ((*(uint32_u *)&g_147c32914 + 5 <= *(uint32_u *)&g_14abbef44) | *(uint8_t *)&g_149fd6619) & 1;
}
