#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b190.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/renderer/renderer_1442f6c70.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b1d0.h"

void sub_145a8b190(uint64_t a1, struct class_1465d56d0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1465d56d0;
        sub_145a8b1d0((void *)a2 + 8);
        a2->f0x38_64 = 0;
        a2->f0x40_32 = 0;
        a2->f0x30_8 = 1;
    }
    return;
}
