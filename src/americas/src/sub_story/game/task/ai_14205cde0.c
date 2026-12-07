#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14205cde0.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/scene/scene_141aba480.h"

int32_t sub_14205cde0(struct s_14205cde0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3;
    uint32_t local_14;

    v1 = a1->f0x58_32;
    if ((uint8_t)((int8_t)v1 < 0) == a2) {
        return v1;
    }
    if (a2 == 0) {
        if ((v1 >> 18) & 1 || (*(uint8_t *)(a1->f0x8_64 + 24) & 3) != 0) {
            v2 = 0;
        } else {
            sub_1405d2e60(a1);
            v2 = 0;
        }
    } else {
        local_14 = 0;
        sub_141aba480(a1, 1.0f, 0, &local_14, 0, 1);
        v2 = 128;
    }
    v3 = (a1->f0x58_32 & 0xffffff7f) | v2;
    a1->f0x58_32 = v3;
    return v3;
}
