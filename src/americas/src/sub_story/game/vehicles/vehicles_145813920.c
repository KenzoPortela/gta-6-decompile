#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813920.h"
#include "americas/src/sub_story/game/peds/peds_14276f220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813950.h"

void sub_145813920(uint64_t a1, struct s_145813920_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x20_64 = 0;
    a2->f0x28_32 = 0;
    a2->f0x18_8 = 1;
    sub_145813950(a2); return;
}
