#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142106410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140f57ac0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"

int32_t sub_142106410(struct s_142106410_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_12;
    uint8_t local_11;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52850(v1) != 0) {
        if ((uint8_t)sub_144da28f0(v1) != 0) {
            local_11 = 0;
            local_12 = 0;
            if ((uint8_t)sub_140f57ac0(a1, &local_11, &local_12) == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v2 = local_12 | local_11;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
