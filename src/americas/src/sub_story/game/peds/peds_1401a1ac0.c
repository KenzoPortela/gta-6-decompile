#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ac0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"

int32_t sub_1401a1ac0(struct class_1465ae1d0 *a1)
{
    uint64_t v1;
    struct s_1401a1ac0_32 *v2;

    v1 = sub_1401a1f00();
    if ((uint32_t)v1 == 1) {
        v2 = (struct s_1401a1ac0_32 *)a1->f0x298_64;
        if (v2 != NULL) {
            if ((v2->f0x34_8 & 1) != 0) {
                return 1;
            }
        }
        v1 = 438;
    }
    return v1;
}
