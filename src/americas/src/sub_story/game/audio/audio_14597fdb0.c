#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14597fdb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t sub_14597fdb0(void *a1, struct s_14597fdb0_1 *a2)
{
    struct s_14597fdb0_32 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_14597fdb0_33 *v4;

    if ((uint8_t)(a2->f0xfa_8 - 9) >= 3) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    if ((uint8_t)sub_140066b50(sub_144e6e9f0(v2), 0x29cdc96c2) != 0) {
        v3 = a2->f0x9c_32;
        v4 = (struct s_14597fdb0_33 *)sub_144eb3780(v3);
        if (v4 != NULL && (v4->f0x1a_8 & 0x40) != 0) {
            v5 = sub_144eb3750(v3);
            return v5 == (uint64_t)a1;
        }
    }
    return 0;
}
