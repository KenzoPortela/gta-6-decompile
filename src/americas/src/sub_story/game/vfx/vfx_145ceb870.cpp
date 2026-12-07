#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145ceb870.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1590.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad56b0.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

void sub_145ceb870(uint64_t a1, struct class_14632df10 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463258e0 *)((struct class_1463258e0 *)a2))->ctor();
        a2->vt = ((struct class_14632df10_vtbl *)((void *)&g_14632df10));
        a2->f0x28_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 48) = 0;
    }
    return;
}
