#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429ca350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429ca300.h"

void sub_1429ca350(uint64_t a1, struct s_1429ca350_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        sub_1405d1570((void *)a2 + 16);
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
    }
    return;
}
