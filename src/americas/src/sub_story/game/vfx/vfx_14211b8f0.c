#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14211b8f0.h"
#include "americas/src/sub_story/game/network/network_1452d88f0.h"

struct class_14667fa20 *class_14667ed10__vf23(void)
{
    struct class_14667fa20 *v1;

    v1 = (struct class_14667fa20 *)sub_1452d88f0(16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14667fa20;
        v1->f0x8_32 = 0xffffffff;
    }
    return v1;
}
