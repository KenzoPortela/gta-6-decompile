#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1418eaf10.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/system/system_1418eaf60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad0a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d9970.h"

void sub_1418eaf10(struct class_1463f0340 *a1, struct s_1418eaf10_1 *a2)
{
    if ((uint8_t)sub_141ad0a00(a1, a2->f0x10_64, a2->f0x18_64) != 0 && (a2->f0x28_8 & 2) != 0) {
        sub_1457d9970((void *)a1 + 472, a2, a2->f0x24_32);
    }
    ((struct class_1463f0340 *)(a1))->vf7(a2); return;
}
