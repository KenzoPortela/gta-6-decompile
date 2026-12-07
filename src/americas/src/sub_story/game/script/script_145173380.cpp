#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145173380.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/peds/peds_1409af0b0.h"
#include "americas/src/sub_story/game/system/system_14213dfc0.h"
#include "americas/src/sub_story/game/system/system_1451733d0.h"

int32_t class_1466d1b60::vf13(struct s_14213dfc0_1 *a2, struct s_145173380_2 *a3)
{
    int32_t v1;
    uint64_t v2, v4;
    struct s_1451733d0_2 *v3;

    v1 = a3->f0x8_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (struct s_1451733d0_2 *)a3->f0x0_64;
        v4 = (int64_t)v1 * 176;
        do {
            v2 = sub_1451733d0(((struct s_1401803e0_32 *)(this)), a2, v3);
            v3 = ((struct s_1401803e0_3 *)(((char *)((void *)v3)) + 176));
            v4 = v4 - 176;
        } while (v4 != 0);
    }
    return v2;
}
