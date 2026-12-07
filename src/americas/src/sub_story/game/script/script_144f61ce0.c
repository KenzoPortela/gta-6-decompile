#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144f61ce0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

int8_t sub_144f61ce0(void)
{
    uint64_t v1;

    if ((uint8_t)sub_144f86320() != 0) {
        if ((uint8_t)sub_144f86360() == 0) {
            v1 = sub_144f86710();
            return (uint8_t)v1 ^ 1;
        }
    }
    return 0;
}
