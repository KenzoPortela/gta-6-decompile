#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144e62820.h"
#include "americas/src/sub_story/game/audio/audio_144e62860.h"

int32_t sub_144e62820(int8_t a1, uint32_t a2)
{
    if ((uint8_t)sub_144e62860((uint8_t)a1) == 0) {
        return 0;
    }
    return sub_144e62850(a2);
}

int32_t sub_144e62850(uint32_t a1)
{
    return a1 >> 31;
}
