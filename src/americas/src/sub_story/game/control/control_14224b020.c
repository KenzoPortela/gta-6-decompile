#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14224b020.h"
#include "americas/src/sub_story/game/camera/camera_1403093e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68bc0.h"

void sub_14224b020(uint64_t a1, struct class_14619acd0 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)((void *)a2 + 8) = v256(0, 0, 0, 0);
        a2->f0x10_32 = 0xbf800000;
        a2->f0x1c_64 = 0x3f000000e21d2ebd;
        a2->f0x48_32 = 0;
        *(v256_u *)((void *)a2 + 40) = v256(0, 0, 0, 0);
        a2->vt = (void *)&g_14619acd0;
    }
    return;
}
