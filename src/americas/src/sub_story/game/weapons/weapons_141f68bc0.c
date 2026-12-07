#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68bc0.h"
#include "americas/src/sub_story/game/camera/camera_1403093e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619acd0 *sub_141f68bc0(void)
{
    struct class_14619acd0 *v1;

    v1 = (struct class_14619acd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
        v1->f0x10_32 = 0xbf800000;
        v1->f0x1c_64 = 0x3f000000e21d2ebd;
        v1->f0x48_32 = 0;
        *(v256_u *)((void *)v1 + 40) = v256(0, 0, 0, 0);
        v1->vt = (void *)&g_14619acd0;
    }
    return v1;
}
