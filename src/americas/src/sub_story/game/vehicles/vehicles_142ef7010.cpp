#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ef7010.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acdf10.h"
#include "americas/src/sub_story/game/script/script_144875060.h"

uint64_t class_1463a3290::vf16(uint64_t a2, struct s_14001a900_38 *a3)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a3->f0x18_64;
    if (v1 == NULL) {
        local_18 = 0;
    } else {
        VCALL(v1, 4)(v1, &local_18);
    }
    return sub_144875060(this->f0x30_32, this->f0x28_32, this->f0x2c_32, &local_18);
}
