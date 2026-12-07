#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420448a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/system/system_14047ce60.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int8_t class_1464fcb30::vf4(struct s_1400fabc0_1 *a2)
{
    uint64_t v1;
    struct s_14096f9f0_0 *v2;
    struct s_1420448a0_32 *v3;
    uint32_t v4;
    struct s_1420448a0_33 *v5;

    v1 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32)));
    v2 = (struct s_14096f9f0_0 *)sub_14047ce60(((struct s_14004dc20_0 *)(a2)), this->f0x14_32);
    v3 = (struct s_1420448a0_32 *)sub_144f96a30(a2->f0xf8_64);
    if (v1 == 0 || v2 == NULL || v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x10_32;
    if (v4 != -1) {
        v5 = (struct s_1420448a0_33 *)sub_14096f9f0(v2, v4);
        if (v5 != NULL) {
            return !((v5->f0x58_32 >> 18) & 1) & ((*(uint8_t *)(v5->f0x8_64 + 24) & 1) == 0);
        }
    }
    return 0;
}
