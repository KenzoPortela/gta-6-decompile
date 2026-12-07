#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141fbca40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"

int8_t sub_141fbca40(struct s_141fbca40_0 *a1, struct s_1450e1ce0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    bool v3;

    v1 = sub_1450e1ce0(a1->f0x9c_32, a2, 1, 1, 0);
    v2 = (v1 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v1 != -1);
    if (a3 != -1) {
        if (a3 == -2) {
            return v2;
        }
        v3 = (uint32_t)v1 == a3 + 1;
    } else {
        v2 = sub_14096c700(a1);
        v3 = (uint32_t)v1 == (uint32_t)v2;
    }
    return (v2 & 0xffffffffffffff00) | (uint8_t)v3;
}
