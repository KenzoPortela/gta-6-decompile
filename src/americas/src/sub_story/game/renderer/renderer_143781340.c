#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143781340.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

void *sub_143781340(void *a1, struct s_143781340_1 *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = a2->f0x10_32;
    }
    *(uint32_u *)a1 = v1;
    return a1;
}
