#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ab15d0.h"

void *sub_142ab15d0(struct s_142ab15d0_0 *a1, void *a2)
{
    if (a1->f0x210_64 == 0) {
        return NULL;
    }
    *(uint32_u *)a2 = a1->f0xa18_32;
    return (void *)a1 + 536;
}
