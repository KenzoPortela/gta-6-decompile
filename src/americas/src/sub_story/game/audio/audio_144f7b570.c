#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f7b570.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/peds/peds_144f7b660.h"

int8_t sub_144f7b570(struct s_144f7b570_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = sub_144f7b660(a1->f0x218_32);
    v2 = a1->f0x30_64 + (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    if (*(uint8_t *)(v2 + 24) == 30) {
        if (*(uint8_t *)(v2 + 25) == 30) {
            if (*(uint8_t *)(v2 + 26) == 30) {
                if (*(uint8_t *)(v2 + 27) == 30) {
                    if (*(uint8_t *)(v2 + 28) == 30) {
                        if (*(uint8_t *)(v2 + 29) == 30) goto L_b2;
                    }
                }
            }
        }
    }
L_b2:
    v3 = (uint8_t)sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000) ^ 1;
    if (((uint8_t)v1 | v3) != 1) {
        return v3;
    }
    if (a2 == 2) {
        if ((a1->f0x214_8 & 0x40) == 0) {
            return v3;
        }
    } else if (a2 != 1 || (a1->f0x21c_8 & 1) == 0) {
        return v3;
    }
    return v3;
}
