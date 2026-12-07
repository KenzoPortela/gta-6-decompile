#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d6f2f0.h"
#include "americas/src/sub_story/game/network/network_141bc1bb0.h"
#include "americas/src/sub_story/game/script/script_143649f40.h"

void sub_145d6f2f0(uint64_t a1, struct class_1464837f0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647d290 *)((struct class_14647d290 *)a2))->ctor();
        a2->vt = ((struct class_1464837f0_vtbl *)((void *)&g_1464837f0));
    }
    return;
}
