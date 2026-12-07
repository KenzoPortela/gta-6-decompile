#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fca800.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/peds/peds_140434bc0.h"

void *sub_141fca800(struct s_141fca800_0 *a1)
{
    void *v1;

    if ((uint8_t)sub_140434bc0(a1) == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)a1->f0x0_64;
    }
    return v1;
}
