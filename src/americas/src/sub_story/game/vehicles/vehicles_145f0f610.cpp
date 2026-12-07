#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f0f610.h"
#include "americas/src/sub_story/game/frontend/frontend_1443f9bc0.h"

int8_t class_146618490::vf4(struct s_145f0f610_1 *a2)
{
    struct s_145f0f610_32 *v1;
    float v2, v3;

    v1 = (struct s_145f0f610_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x10_32 != 271) {
        return 0;
    }
    v2 = v1->f0x100_f32;
    if (v2 >= this->f0x10_f32) {
        v3 = this->f0x14_f32;
        if (0.0f > v3) {
            return 1;
        }
        return v3 >= v2;
    }
    return 0;
}
