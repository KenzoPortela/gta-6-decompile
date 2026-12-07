#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6ad00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b17c0 *sub_141f6ad00(void)
{
    struct class_1461b17c0 *v1;

    v1 = (struct class_1461b17c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_8 = 0;
        v1->f0x24_32 = 0;
        *(uint128_u *)((void *)v1 + 20) = 0;
        v1->vt = (void *)&g_1461b17c0;
    }
    return v1;
}
