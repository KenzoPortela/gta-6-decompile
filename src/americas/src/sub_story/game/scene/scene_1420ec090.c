#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420ec090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146603d10 *sub_1420ec090(void)
{
    struct class_146603d10 *v1;

    v1 = (struct class_146603d10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146603d10;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        *(uint128_u *)((void *)v1 + 20) = 0;
    }
    return v1;
}
