#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0fdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_145855040.h"
#include "americas/src/sub_story/game/scene/scene_145855100.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0fd90.h"

void sub_145d0fdf0(uint64_t a1, struct class_146380940 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14637ff80 *)((struct class_14637ff80 *)a2))->ctor();
    a2->f0x40_32 = 0;
    *(uint128_u *)(((char *)((void *)a2)) + 48) = 0;
    a2->vt = ((struct class_146380940_vtbl *)((void *)&g_146380940));
    a2->f0x50_64 = 0;
    sub_145855100(((struct s_14005bce0_43 *)(((char *)((void *)a2)) + 96))); return;
}
