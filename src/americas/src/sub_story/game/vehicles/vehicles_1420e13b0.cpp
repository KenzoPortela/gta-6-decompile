#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e13b0.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"

int8_t class_146618c70::vf4(struct s_1420e13b0_1 *a2)
{
    struct s_1420e13b0_32 *v1;
    uint32_t v2, v4;
    struct s_1420e13b0_33 *v3;

    v1 = (struct s_1420e13b0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_32;
    if (v2 != 283) {
        if (v2 != 497) {
            return 0;
        }
        v3 = (struct s_1420e13b0_33 *)sub_140f371e0(v1->f0xd0_32);
    } else {
        v3 = (struct s_1420e13b0_33 *)sub_140f371e0(v1->f0xd0_32);
    }
    if (v3 != NULL && v3->f0x2b58_32 == 1) {
        v4 = v3->f0xb25c_32;
        return v4 == this->f0x10_32;
    }
    return 0;
}
