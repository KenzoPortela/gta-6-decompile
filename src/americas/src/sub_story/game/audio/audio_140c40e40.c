#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140c40e40.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/audio/audio_1411b0bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fba120.h"
#include "americas/src/sub_story/game/script/script_142988fd0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int32_t sub_140c40e40(struct s_140c40e40_0 *a1, void *a2)
{
    uint16_t v1;
    uint32_t v2, v3, v4;

    v1 = a1->f0x50_16;
    if (((uint8_t)sub_144ddb170(v1) != 0 && v1 != *(uint16_u *)a2) || a1->f0x62_8 != 0) {
        sub_140127320(a1, 3);
        return 2;
    }
    if ((uint8_t)sub_144ddb170(*(uint16_u *)a2) == 0) {
        sub_140127320(a1, 3);
        return 2;
    }
    sub_141fba120(a1, a2);
    v2 = a1->f0x54_32;
    if (v2 - 1 < 2) {
        v3 = (uint32_t)sub_142988fd0(a1, (void *)a1 + 80);
    } else {
        if (v2 - 4 < 2) {
            return 1;
        }
        if (v2 != 3) {
            sub_140127320(a1, 3);
            return 2;
        }
        v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1, (void *)a1 + 80);
        if (v4 == 1) {
            if (a1->f0x54_32 != 6) {
                sub_1411b0bc0(a1, 4);
            }
            return 1;
        }
        v3 = v4;
    }
    if (v3 != 2) {
        return v3;
    }
    sub_140127320(a1, 3);
    return 2;
}
