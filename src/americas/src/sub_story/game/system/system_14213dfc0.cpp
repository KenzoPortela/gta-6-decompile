#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14213dfc0.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/peds/peds_1409af0b0.h"
#include "americas/src/sub_story/game/system/system_1451733d0.h"

int32_t class_1466d1b60::vf11(struct s_14213dfc0_1 *a2, struct s_1401803e0_3 *a3)
{
    uint8_t v1;

    v1 = a3->f0x7c_8;
    a3->f0x7a_8 = v1;
    a3->f0x7b_8 = v1;
    if (this->f0x55_8 != 0) {
        sub_145173b10(((struct s_1401803e0_32 *)(this)), a2->f0x78_32, a2->f0x7c_32, a3);
    }
    return sub_1451733d0(((struct s_1401803e0_32 *)(this)), a2, a3);
}
