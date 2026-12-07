#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f071a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293f10.h"

void sub_142f071a0(uint64_t a1, struct class_1463accd0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463a1e70 *)((struct class_1463a1e70 *)a2))->ctor();
        a2->vt = ((struct class_1463accd0_vtbl *)((void *)&g_1463accd0));
        a2->f0x20_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}
