#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fbf780.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/task/ai_140628580.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"

void *sub_141fbf780(struct s_141fbf780_0 *a1, struct s_140628580_0 *a2, uint8_t a3)
{
    uint64_t v1, v5;
    uint16_t v2;
    uint32_t v3, v6, v7;
    void *v4;

    v1 = sub_140628580(a2);
    if ((int32_t)v1 < 0) {
        return NULL;
    }
    if (a3 != 0 && (int8_t)a1->f0x64_8 >= 0 && (a1->f0x65_8 & 1) == 0) {
        return NULL;
    }
    v2 = a1->f0x8_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = v1 + 500;
    v4 = (void *)(((uint32_t)v2 << 5) + a1->f0x0_64 - 32);
    v5 = (uint64_t)v2 + 1;
    for (;;) {
        if ((uint32_t)v1 >= *(uint32_u *)(v4 + 20)) {
            v6 = *(uint32_u *)(v4 + 24);
            v7 = *(uint32_u *)(v4 + 16) == 0 ? v3 : (uint32_t)v1;
            if (v6 == 0 || v7 <= v6) {
                return v4;
            }
        }
        v5 = v5 - 1;
        v4 = v4 - 32;
        if (v5 < 2) {
            return NULL;
        }
    }
}
