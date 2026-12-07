#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1449504e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a1730 *sub_1449504e0(void)
{
    struct class_1466a1730 *v1;

    v1 = (struct class_1466a1730 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1466a1730;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x8_8 = 1;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return v1;
}
