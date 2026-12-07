#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142e52170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"

void sub_142e52170(struct s_142e52170_0 *a1, uint8_t a2)
{
    struct s_142e52170_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_142e52170_32 *)sub_144e24670(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (((uint8_t)v2 & 1) != a2) {
            v1->f0x10_32 = ((uint32_t)((uint8_t)v2 ^ a2) & 1) ^ v2;
            if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
                ((fn_t)v1->f0x38_64)((void *)v1 + 32, 0);
            }
        }
    }
    v3 = a1->f0x9c_32;
    if (a2 == 0) {
        sub_1419b8f10(v3); return;
    }
    sub_1419b8420(v3); return;
}
