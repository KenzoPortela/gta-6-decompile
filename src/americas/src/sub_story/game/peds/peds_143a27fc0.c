#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a27fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

void *sub_143a27fc0(struct s_143a27fc0_0 *a1)
{
    void *v1;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v1 = (uint8_t)sub_144da28f0(a1->f0x9c_32) != 0 ? (void *)a1 : NULL;
    }
    return v1;
}
