#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144f808e0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000ed20.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"

int8_t sub_144f808e0(struct s_144f808e0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    uint8_t v2;
    struct s_144f808e0_32 *v3;
    uint128_t local_28;

    v1 = a5;
    v2 = ((int16_t)a1->f0x2a_16 < 0) & ((a4 != 0) & (a3 != 0));
    if (v1 != 0) {
        if (v1 != 1) goto L_b2;
        if (v2 == 0) {
            return 0;
        }
    } else if (v2 == 0) goto L_b2;
    local_28 = insert128((uint128_t)a3, a4, 32, 32);
    v3 = (struct s_144f808e0_32 *)sub_14000ed20(a1, (uint32_t)a2, 4, &local_28);
    if (v3 != NULL) {
        *(uint32_u *)a6 = v3->f0x10_32;
        return 1;
    }
    a2 = (uint32_t)a2;
L_b2:
    v3 = (struct s_144f808e0_32 *)sub_144e28fc0(a1, a2, 4);
    if (v3 == NULL) {
        return 0;
    }
    *(uint32_u *)a6 = v3->f0x10_32;
    return 1;
}
