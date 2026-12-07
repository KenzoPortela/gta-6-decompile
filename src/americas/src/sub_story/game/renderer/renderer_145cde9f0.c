#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cde9f0.h"
#include "americas/src/sub_story/game/animation/animation_142a500a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146318430 *sub_145cde9f0(void)
{
    struct class_146318430 *v1;

    v1 = (struct class_146318430 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffffffff;
        v1->f0xc_8 = 0;
        v1->vt = (void *)&g_146318430;
    }
    return v1;
}
