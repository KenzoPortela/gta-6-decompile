#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450c1070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

int8_t sub_1450c1070(struct s_1450c1070_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3, v4;
    bool v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_145044990(v1) != 0 || (a1->f0xa4_32 & 0xfffe) == 0x7ffe) {
        return 0;
    }
    if ((a1->f0x37_8 & 1) != 0) {
        return 0;
    }
    v2 = sub_144f855e0(v1);
    v3 = 1;
    if (v2 == 0) {
        return v3;
    }
    v4 = *(uint8_t *)(v2 + 480);
    if (v4 != 14) {
        v5 = v4 != 31;
        if ((*(uint8_t *)(v2 + 17) & 0x40) == 0 && (v5 | a2) != 0) {
            return v3;
        }
    }
    return 0;
}
