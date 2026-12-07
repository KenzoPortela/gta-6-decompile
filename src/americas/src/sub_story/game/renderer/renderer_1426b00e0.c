#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426b00e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"

void *sub_1426b00e0(void *a1, struct s_1426b00e0_1 *a2)
{
    *(ptr_u *)a1 = a2;
    if (a2 != NULL) {
        a2->f0x20_8 = a2->f0x20_8 | 2;
    }
    return a1;
}
