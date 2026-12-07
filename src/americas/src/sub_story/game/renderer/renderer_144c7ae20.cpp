#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7ae20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7aff0.h"

void class_146710950::vf3(struct s_1400535c0_34 *a2, uint8_t a3)
{
    if (a3 == 0) {
        if (((a2 != NULL) & this->f0x20_8) == 1) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 17))(a2)   != 0) {
                sub_144c7aff0(((struct s_14003d350_40 *)(a2)), 0);
            }
        }
    }
    this->f0x20_8 = 0;
    return;
}
