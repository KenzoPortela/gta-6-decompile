#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144edcb60.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_144edcb60(uint32_t a1)
{
    struct s_144edcb60_32 *v1;
    struct s_144edcb60_33 *v2;

    v1 = (struct s_144edcb60_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_144edcb60_33 *)sub_144f3ea40(v1->f0x668_64, 306);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            return (v2->f0x4dc_8 & 8) >> 3;
        }
    }
    return 0;
}
