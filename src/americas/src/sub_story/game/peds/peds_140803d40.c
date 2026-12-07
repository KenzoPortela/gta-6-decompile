#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140803d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047d0d0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t sub_140803d40(struct s_140803d40_0 *a1, struct s_140803d40_1 *a2)
{
    uint32_t v1, v3;
    struct s_140803d40_32 *v2;
    uint64_t v4;
    uint8_t v5;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140803d40_32 *)sub_144eb3780(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0xf64_32 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)(sub_14047d150(v1) + 40);
    if (v3 != 0 && (v3 >> (a2->f0x60_32 & 0x1f)) & 1) {
        v4 = sub_1406e4300(a1);
        v5 = 1;
        if ((uint8_t)v4 == 0) {
            return v5;
        }
    }
    return 0;
}
