#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89b60.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce550.h"

void sub_140b89b60(struct s_140b89b60_0 *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_1451cf040_0 *v2;

    v1 = a1->f0x0_64;
    v2 = (struct s_1451cf040_0 *)a1->f0x10_64;
    if (v1 != (uint64_t)sub_1451cf040) {
        ((fn_t)v1)(v2, a2, sub_1451cf040); return;
    }
    ((void (*)(FD_ANYARGS))sub_1451cf040)(v2, a2, sub_1451cf040); return;
}
