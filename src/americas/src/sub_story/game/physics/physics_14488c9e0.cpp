#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488c9e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_1466845e0::vf53(struct s_14023f840_40 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a3 == 1) {
        if (*(uint32_u *)(this->f0x8_64 + 60) == 3) {
            v1 = sub_145228e90(a2->f0x497_8);
            v2 = this->f0x118_32;
            if (((v2 == 0) | ((uint32_t)v1 <= v2)) == 0) {
                sub_140249260(((struct s_140049600_0 *)(this)), 0xffffff, 1);
                this->f0x118_32 = 0;
                this->f0x111_8 = 0;
            }
        }
    }
    return;
}
