#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144614fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146648328 *sub_144614fe0(void)
{
    struct class_146648328 *v1;

    v1 = (struct class_146648328 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->vt = (void *)&g_146648328;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x18_8 = 1;
    }
    return v1;
}
