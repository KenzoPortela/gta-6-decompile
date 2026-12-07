#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e691c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141750880.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d180.h"
#include "americas/src/sub_story/game/peds/peds_144618b80.h"
#include "americas/src/sub_story/game/peds/peds_145873b10.h"

void sub_145e691c0(uint64_t a1, struct class_1466481a0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146640800 *)((struct class_146640800 *)a2))->ctor();
        a2->vt = ((struct class_1466481a0_vtbl *)((void *)&g_1466481a0));
        a2->f0x38_64 = 0;
        a2->f0x40_32 = 0;
    }
    return;
}
