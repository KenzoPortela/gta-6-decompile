#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451f1770.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1403357d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/peds/peds_1451f1810.h"

int8_t sub_1451f1770(void *a1, struct s_1451f1770_1 *a2, void *a3, uint32_t a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    struct s_140335a70_0 *v2, *v5;
    uint64_t v3, v6;
    bool v4;

    v1 = a5;
    v2 = (struct s_140335a70_0 *)a6;
    v3 = sub_1451f1810((void *)a2 + 128);
    v4 = v2 != NULL;
    if (!v4) {
        if (v1 == 0) {
            if ((uint8_t)v3 == 0 && (a2->f0x39_8 & 0xa) == 0) {
                v5 = a1 + 16;
                v6 = 0;
                sub_140335a70(v5, a3, v6);
                return 1;
            }
            return 0;
        }
    }
    if ((uint8_t)v3 != 0) {
        return 0;
    }
    if ((a2->f0x39_8 & 0xa) != 0) {
        return 0;
    }
    v5 = (struct s_140335a70_0 *)(v4 ? (uint64_t)v2 : (uint64_t)a1 + 16);
    v6 = v1 != 0 ? a4 : 0;
    sub_140335a70(v5, a3, v6);
    return 1;
}
