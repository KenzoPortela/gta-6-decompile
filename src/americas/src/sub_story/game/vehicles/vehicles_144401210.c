#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144401210.h"
#include "americas/src/sub_story/game/system/system_1443f9340.h"

int8_t class_146615830__vf4(uint64_t a1, struct s_144401210_1 *a2)
{
    struct s_144401210_32 *v1;

    v1 = (struct s_144401210_32 *)a2->f0x50_64;
    if (v1 != NULL && v1->f0x10_32 == 526) {
        if (v1->f0x130_8 != 0) {
            return 1;
        }
    }
    return 0;
}
