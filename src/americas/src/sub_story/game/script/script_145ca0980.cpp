#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ca0980.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e22d0.h"
#include "americas/src/sub_story/game/animation/animation_141482190.h"
#include "americas/src/sub_story/game/control/control_1422f0e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b10e0 *sub_145ca0980(void)
{
    struct class_1461b10e0 *v1;

    v1 = (struct class_1461b10e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1461ade40 *)((struct class_1461ade40 *)v1))->ctor();
        v1->vt = ((struct class_1461b10e0_vtbl *)((void *)&g_1461b10e0));
        v1->f0x18_64 = 0xffffffff00000000;
        v1->f0x20_32 = 0;
    }
    return v1;
}
