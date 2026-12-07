#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e97c40.h"
#include "americas/src/sub_story/game/vfx/vfx_144618580.h"
#include "americas/src/sub_story/game/text/text_144ca2120.h"
#include "americas/src/sub_story/game/text/text_1458d1cf0.h"

void sub_145e97c40(uint64_t a1, struct class_14671a070 *a2)
{
    if (a2 != NULL) {
        ((struct class_146641280 *)((struct class_146641280 *)a2))->ctor();
        a2->vt = ((struct class_14671a070_vtbl *)((void *)&g_14671a070));
    }
    return;
}
