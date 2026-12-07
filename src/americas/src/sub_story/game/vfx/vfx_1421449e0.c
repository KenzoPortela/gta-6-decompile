#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1421449e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_1412212e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"

int32_t sub_1421449e0(struct s_1421449e0_0 *a1, uint8_t a2)
{
    struct s_1421449e0_32 *v1;
    struct s_1421449e0_33 *v2;
    uint8_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1421449e0_32 *)sub_144e63d10(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1421449e0_33 *)sub_1450021f0(v1->f0x234_32, v1->f0xb30_32);
        v3 = v2 != NULL;
        if ((a2 & v3) != 1) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
        }
        if (v2->f0x30_8 == 2) {
            return sub_1412212e0(a1, v2);
        }
    }
    return 0;
}
