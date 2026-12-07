#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1403248c0.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/audio/audio_1451e17c0.h"

int8_t sub_1403248c0(uint32_t a1, uint32_t a2)
{
    uint64_t rax;

    if (a1 == 0) {
        return 1;
    }
    if ((a2 & 0x1fffffff) != 0) {
        if ((uint8_t)sub_1451e17c0(a2) != 4) {
            rax = sub_144e3ee00(a2);
            if ((uint8_t)rax != 0) {
                return 1;
            }
        }
    }
    return 0;
}
