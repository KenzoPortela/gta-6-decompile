#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e69090.h"
#include "americas/src/sub_story/game/system/system_14066ecb0.h"
#include "americas/src/sub_story/game/network/network_141a60040.h"
#include "americas/src/sub_story/game/network/network_1441f6c80.h"

void sub_145e69090(uint64_t a1, struct class_146648c70 *a2)
{
    if (a2 != NULL) {
        ((struct class_146641580 *)((struct class_146641580 *)a2))->ctor();
        a2->vt = ((struct class_146648c70_vtbl *)((void *)&g_146648c70));
    }
    return;
}
