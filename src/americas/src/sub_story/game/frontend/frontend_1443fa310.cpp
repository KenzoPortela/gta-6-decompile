#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1443fa310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e13b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1443fa2c0.h"

int8_t class_146618070::vf4(struct s_1443fa310_1 *a2)
{
    struct s_1443fa310_32 *v1;

    v1 = (struct s_1443fa310_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        if (v1->f0x10_32 == 98) {
            return v1->f0xd0_32 == this->f0x10_32;
        }
    }
    return 0;
}
