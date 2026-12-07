#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1420f3240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t sub_1420f3240(struct s_1420f3240_0 *a1, uint8_t a2)
{
    struct s_1420f3240_32 *v1;
    uint32_t v2;
    uint8_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1420f3240_32 *)sub_144e23bb0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_32;
    if (((uint8_t)v2 & 1) == 0) {
        v3 = ((uint8_t)v2 & 2) == 0;
        if (((a2 ^ 1) | v3) != 0) {
            return 0;
        }
    }
    return 1;
}
