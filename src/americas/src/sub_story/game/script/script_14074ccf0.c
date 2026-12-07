#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14074ccf0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"

int8_t sub_14074ccf0(struct s_14074ccf0_0 *a1, struct s_14074ccf0_1 *a2, struct s_14074ccf0_2 *a3)
{
    uint8_t v1, v5;
    uint32_t v2, v3, v4;

    v1 = 1;
    if (a2 != NULL) {
        if ((a2->f0x599_8 & 1) != 0) {
            v2 = a2->f0xd0_32;
        } else {
            v3 = a2->f0xd0_32;
            if ((int32_t)(v3 << 7) > 201326591) {
                v2 = v3;
            } else {
                if ((uint8_t)sub_140e23980(a2->f0x10_64, v3) == 0) goto L_b1;
                v2 = v3;
            }
        }
        v1 = (uint8_t)sub_1454167c0(v2, a2->f0x6a0_32, 0);
    }
L_b1:
    if (a3 != NULL) {
        if ((v1 | (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, 0x9b3abb7d)   ^ 1)) == 0) {
            v4 = a3->f0x180_32;
            v5 = v4 == *(uint32_u *)a1->f0x8_64;
        } else {
            v5 = 0;
        }
    } else {
        v5 = 0;
    }
    *(uint8_t *)a1->f0x0_64 = v5;
    return v5;
}
