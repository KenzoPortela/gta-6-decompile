#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140a1fec0.h"
#include "americas/src/sub_story/game/stats/stats_141894ba0.h"
#include "americas/src/sub_story/game/script/script_141ac95d0.h"

void sub_141ac9560(struct s_141ac9560_0 *a1)
{
    uint8_t local_98[128];

    ((struct class_146203b30 *)((struct class_146203b30 *)local_98))->ctor(a1->f0x0_32, ((char *)((void *)a1)) + 4, a1->f0x14_32, a1->f0x18_32, a1->f0x1c_32, a1->f0x20_64, a1->f0x28_32, a1->f0x2c_32, a1->f0x30_32);
    sub_140a1fee0(0);
    sub_141894c10(local_98);
    return;
}
