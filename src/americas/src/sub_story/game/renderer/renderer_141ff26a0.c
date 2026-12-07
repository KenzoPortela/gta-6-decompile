#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff26a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"

int8_t sub_141ff26a0(struct s_141ff26a0_0 *a1, void *a2)
{
    *(uint8_t *)a2 = 0;
    if (a1 == NULL) {
        return 0;
    }
    if ((a1->f0x3f_8 & 0x10) != 0) {
        *(uint8_t *)a2 = 1;
        return 1;
    }
    return sub_1452fecb0(a1->f0x48_32, 38);
}
