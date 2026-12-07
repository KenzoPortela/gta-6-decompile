#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a9400.h"
#include "americas/src/sub_story/game/system/system_1412e5b50.h"

int8_t sub_1425a9400(uint64_t a1)
{
    if (*(uint8_t *)&g_14764b710 != 1) {
        return 0;
    }
    return ((uint32_t)a1 == 18) | ((uint32_t)(a1 - 119) < 2);
}
