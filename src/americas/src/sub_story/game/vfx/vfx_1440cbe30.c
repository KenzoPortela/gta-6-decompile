#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1440cbe30.h"

void sub_1440cbe30(struct s_1440cbe30_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x888_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}
