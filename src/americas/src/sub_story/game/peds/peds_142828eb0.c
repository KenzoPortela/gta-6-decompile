#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142828eb0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_142828e70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142828eb0(struct s_142828eb0_0 *a1, uint8_t a2)
{
    void *v1;

    v1 = (void *)a1 + 3400;
    sub_140004b40(v1);
    a1->f0x10_8 = ((a2 ^ 1) << 2) | (a1->f0x10_8 & 0xfb);
    sub_144d9dab0(v1); return;
}
