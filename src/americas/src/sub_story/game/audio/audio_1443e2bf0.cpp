#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443e2bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/network/network_1440d7a30.h"
#include "americas/src/sub_story/game/audio/audio_1443e2b60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

int32_t class_1465fff30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443e2bf0_32 *v1;
    uint32_t v2;
    struct s_1440d7a30_0 *v3;
    uint8_t v4;
    uint64_t v5;

    v1 = (struct s_1443e2bf0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1440d7a30_0 *)sub_145162130(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = (uint8_t)(uint64_t)v3;
        } else {
            v5 = sub_1440d7a30(v3);
            v4 = (uint8_t)v5 ^ 1;
        }
        v2 = (__clobbered_rcx & 0xffffffffffffff00) | ((v3 != NULL) & v4);
    }
    return v2;
}
