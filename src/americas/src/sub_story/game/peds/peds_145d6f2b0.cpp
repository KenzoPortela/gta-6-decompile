#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d6f2b0.h"
#include "americas/src/sub_story/game/network/network_141bc1bb0.h"
#include "americas/src/sub_story/game/script/script_143649e30.h"

void sub_145d6f2b0(uint64_t a1, struct class_14647d2c0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647d290 *)((struct class_14647d290 *)a2))->ctor();
        a2->f0x18_32 = 0;
        a2->vt = ((struct class_14647d2c0_vtbl *)((void *)&g_14647d2c0));
        *(uint128_u *)(((char *)((void *)a2)) + 32) = 0;
    }
    return;
}
