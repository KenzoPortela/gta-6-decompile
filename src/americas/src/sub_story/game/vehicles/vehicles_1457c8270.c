#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c8270.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_141818560.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_1457c8270(struct class_1465ab380 *a1)
{
    uint64_t v1;
    uint64_t local_3c0;
    uint32_t local_3b8;
    uint8_t local_3e[29];

    sub_1451fcd00(a1->f0x78_64, a1->f0x84_32, &local_3c0, 0x210e0f0b);
    sub_145213ee0(&local_3c0, &local_3b8);
    if (local_3b8 - 1 <= 0xfffffffc) {
        sub_1452b3070(&local_3b8);
        *(uint8_t *)&local_3e[28] = *(uint8_t *)&local_3e[28] | 0x80;
        v1 = local_3c0;
        *(uint8_t *)&local_3e[22] = 0;
        sub_1404a7310(a1, v1, (void *)a1 + 108, &local_3b8, 1);
        sub_144de1380(local_3e);
    }
    return;
}
