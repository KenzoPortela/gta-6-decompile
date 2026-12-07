#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458e9e60.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/system/system_141176e90.h"
#include "americas/src/sub_story/game/network/network_1458e9ed0.h"

uint64_t sub_1458e9e60(struct s_1458e9e60_0 *a1, struct s_1458e9e60_1 *a2)
{
    float v1, v2;
    bool v3;

    if (a2->f0x14_8 != 1) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1458e9ed0)(a1);
    }
    v1 = a1->f0x10_f32;
    if (v1 != 0.0f) {
        v2 = a1->f0x14_f32;
        v3 = f32_unordered(v2, 0.0f);
        if (f32_lessgreater(v2, 0.0f) || v3) {
            sub_1409620b0((void *)a1 + 24, 1);
            sub_141176e90((void *)a1 + 40, a1->f0x10_f32 - a2->f0x10_f32);
        }
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1458e9ed0)(a1);
}
