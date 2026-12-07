#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_143cca820.h"
#include "americas/src/sub_story/game/stats/stats_140794050.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"

void sub_143cca820(struct s_143cca820_0 *a1)
{
    uint64_t v1;

    v1 = sub_140794050(a1->f0xc3c_32);
    if (v1 != 0) {
        sub_141ae8850(v1 + 32, 30.0f);
    }
    a1->f0x198_32 = 0;
    a1->f0x1008_8 = a1->f0x1008_8 | 8;
    sub_1408d7930(a1->f0x1078_64); return;
}
