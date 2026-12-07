#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afbb20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/network/network_1417b3760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/HorseIdles.h"

void sub_145afbb20(void *a1)
{
    uint64_t v1;

    if (*(uint16_u *)&g_147f0a7f0 != 0) {
        return;
    }
    v1 = *(uint64_u *)&g_147f0a7e8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147f0a7e8 = 0;
    *(uint32_u *)&g_147f0a7f0 = 0;
    sub_145afbb80(a1); return;
}

void sub_145afbb80(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145afbbe0(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_147f0a7d8;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(local_a8, a1, "zmt", local_90);
    return;
}

void sub_145afbbe0(struct s_145afbbe0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146ab27e8;
    return;
}
