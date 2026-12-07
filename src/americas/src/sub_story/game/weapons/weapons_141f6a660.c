#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a7140 *sub_141f6a660(void)
{
    struct class_1461a7140 *v1;

    v1 = (struct class_1461a7140 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xffffffff00000000;
        v1->vt = (void *)&g_1461a7140;
    }
    return v1;
}
