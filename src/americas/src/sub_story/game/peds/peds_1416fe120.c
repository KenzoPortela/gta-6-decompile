#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416fe120.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"

int32_t sub_1416fe120(uint32_t a1, uint64_t a2)
{
    uint64_t rdi;
    uint32_t v1;

    if ((*(uint8_t *)(sub_144f855e0(a1) + 17) & 8) != 0) {
        v1 = (rdi & 0xffffffffffffff00) | 7;
    } else if ((uint8_t)a2 > 6 || !(((uint32_t)98 >> ((uint32_t)(uint8_t)a2 & 0x1f)) & 1)) {
        v1 = (rdi & 0xffffffffffffff00) | 3;
        if ((uint8_t)((uint32_t)a2 - 9) >= 3) {
            if ((uint8_t)sub_144dd09f0(a1) == 0) {
                v1 = (uint8_t)((uint8_t)a2 - 12) < 3 ? (uint32_t)24 : 9;
            }
        }
    } else {
        v1 = (rdi & 0xffffffffffffff00) | 31;
    }
    return v1;
}
