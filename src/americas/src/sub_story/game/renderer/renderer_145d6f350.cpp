#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6f350.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a67a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a570.h"
#include "americas/src/sub_story/game/script/script_14364a850.h"

void sub_145d6f350(uint64_t a1, struct class_14647d200 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647d1d0 *)((struct class_14647d1d0 *)a2))->ctor();
        a2->f0x18_32 = 0;
        a2->vt = ((struct class_14647d200_vtbl *)((void *)&g_14647d200));
        *(uint128_u *)(((char *)((void *)a2)) + 32) = 0;
    }
    return;
}
