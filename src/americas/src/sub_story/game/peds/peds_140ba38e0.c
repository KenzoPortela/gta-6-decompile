#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ba38e0.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/peds/peds_140ba38d0.h"

void sub_140ba38e0(struct s_140ba38e0_0 *a1)
{
    uint8_t v1;

    do {
        v1 = atomic_cas8((uint64_t)&a1->f0x3a_8, 0, 1);
    } while ((uint8_t)-v1 != 0);
    return;
}
