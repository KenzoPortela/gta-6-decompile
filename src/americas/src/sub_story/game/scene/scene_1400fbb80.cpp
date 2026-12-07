#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98280.h"

int8_t class_1462a87e0::vf22(struct s_140001440_32 *a2)
{
    struct s_1400fbb80_32 *v1;
    struct s_1400fbb80_33 *v2;

    v1 = (struct s_1400fbb80_32 *)sub_144da10f0(a2->f0x9c_32);
    v2 = (struct s_1400fbb80_33 *)v1->f0x650_64;
    if (v2->f0x20_64 == 0 && v2->f0x28_64 == 0 && v2->f0x30_64 == 0) {
        if ((*(uint8_t *)(v1->f0x580_64 + 200) & 0x40) == 0) {
            return sub_144f98280(((struct class_146209ce0 *)(this)));
        }
    }
    return 1;
}
