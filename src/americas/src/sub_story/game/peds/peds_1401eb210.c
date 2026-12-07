#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401eb210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"

int8_t sub_1401eb210(struct s_1401eb210_0 *a1)
{
    uint64_t v1;

    if (a1->f0x30_32 == 0xa56b09f2) {
        v1 = sub_140087aa0(a1->f0x18_32);
        if ((uint8_t)v1 == 0) {
            return a1->f0x1c_32 == 0;
        }
    }
    return 0;
}
