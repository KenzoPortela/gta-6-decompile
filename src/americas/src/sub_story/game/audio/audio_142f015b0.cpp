#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142f015b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293f10.h"

void sub_142f015b0(uint64_t a1, struct class_1463acfe0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463a1e70 *)((struct class_1463a1e70 *)a2))->ctor();
        a2->vt = ((struct class_1463acfe0_vtbl *)((void *)&g_1463acfe0));
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}
