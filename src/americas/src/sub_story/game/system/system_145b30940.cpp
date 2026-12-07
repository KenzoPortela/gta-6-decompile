#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b30940.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb1090.h"
#include "americas/src/sub_story/game/system/system_145b30980.h"
#include "americas/src/sub_story/game/system/system_145b309c0.h"

void sub_145b30940(uint64_t a1, struct class_146720660 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671ebd0 *)((struct class_14671ebd0 *)a2))->ctor();
    a2->vt = ((struct class_146720660_vtbl *)((void *)&g_146720660));
    ((struct class_14671eba0 *)((struct class_14671eba0 *)((uint64_t)a2 + 160)))->ctor(); return;
}
