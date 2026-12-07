#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443f9340.h"
#include "americas/src/sub_story/game/system/system_1443f92b0.h"

int8_t class_146618970::vf4(struct s_1443f9340_1 *a2)
{
    struct s_1443f9340_32 *v1;

    v1 = (struct s_1443f9340_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!(v1->f0x10_32 == 450 && this->f0x10_8 == 1), 0)) {
            return v1->f0x130_8;
        }
    }
    return 0;
}
