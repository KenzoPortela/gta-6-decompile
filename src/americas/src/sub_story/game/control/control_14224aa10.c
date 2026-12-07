#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14224aa10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619af10 *sub_14224aa10(void)
{
    struct class_14619af10 *v1;

    v1 = (struct class_14619af10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
        v1->f0x10_32 = 0xbf800000;
        v1->f0x1c_64 = 0x3f000000e21d2ebd;
        v1->f0x48_32 = 0;
        *(v256_u *)((void *)v1 + 40) = v256(0, 0, 0, 0);
        v1->vt = (void *)&g_14619af10;
    }
    return v1;
}

void sub_14224aa70(uint64_t a1, struct class_14619af10 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)((void *)a2 + 8) = v256(0, 0, 0, 0);
        a2->f0x10_32 = 0xbf800000;
        a2->f0x1c_64 = 0x3f000000e21d2ebd;
        a2->f0x48_32 = 0;
        *(v256_u *)((void *)a2 + 40) = v256(0, 0, 0, 0);
        a2->vt = (void *)&g_14619af10;
    }
    return;
}
