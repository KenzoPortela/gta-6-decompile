#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e4ca90.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e7010.h"
#include "americas/src/sub_story/game/animation/animation_144414b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14660cb30 *sub_145e4ca90(void)
{
    struct class_14660cb30 *v1;

    v1 = (struct class_14660cb30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14660cb30;
    }
    return v1;
}
