#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141705280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/peds/peds_1417052c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t class_14661c150__vf4(uint64_t a1, struct s_141705280_1 *a2)
{
    struct s_141705280_32 *v1;
    struct s_141705280_33 *v2;
    uint64_t v3;

    v1 = (struct s_141705280_32 *)a2->f0x50_64;
    if (v1 != NULL && v1->f0x10_32 == 32) {
        v2 = (struct s_141705280_33 *)((struct class_146209ce0 *)((struct class_146209ce0 *)v1))->vf94();
        if (v2 != NULL) {
            v3 = sub_144e238f0(v2->f0x9c_32);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
