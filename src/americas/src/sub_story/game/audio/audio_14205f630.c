#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14205f630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

int8_t sub_14205f630(uint64_t a1, struct s_14205f630_1 *a2, uint32_t a3)
{
    struct s_14205f630_32 *v1, *v2;
    uint8_t v3;

    if (a3 != -1 && a2->f0x30_8 == 3) {
        if ((uint8_t)sub_140803cf0(a2, a3, 15) != 0) {
            return 0;
        }
        a1 = (uint32_t)a1;
    }
    v1 = (struct s_14205f630_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        v2 = v1;
        v3 = __clobbered_rcx;
    } else {
        v2 = (struct s_14205f630_32 *)sub_144f14c70(v1->f0x14_32, 1);
        v3 = (uint8_t)(uint64_t)v2;
    }
    return (v1 != NULL) & v3;
}
