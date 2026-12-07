#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143fb53c0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"

int8_t sub_143fb53c0(void)
{
    if ((uint8_t)sub_1401a8c60() == 0) {
        return 0;
    }
    return *(uint32_u *)(*(uint64_u *)&g_1499aaaa0 + 16) != 0;
}
