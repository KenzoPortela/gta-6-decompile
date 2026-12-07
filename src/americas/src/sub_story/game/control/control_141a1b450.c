#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a1b450.h"
#include "americas/src/sub_story/game/audio/audio_1415609c0.h"
#include "americas/src/sub_story/game/physics/physics_142a7f9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454223e0.h"

void sub_141a1b450(struct s_141a1b450_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_2c;
    uint8_t local_28[17];

    local_2c = a2;
    if (a3 == 0) {
        v1 = sub_142a7f9c0(a1->f0xb8_32, a1->f0xc0_64, a2);
        if ((uint32_t)v1 != -1) {
            sub_1415609c0((void *)a1 + 184, (uint32_t)v1); return;
        }
    } else {
        sub_1454223e0((void *)a1 + 184, local_28, &local_2c);
        if (*(uint8_t *)&local_28[16] == 1) {
            v2 = *(uint32_u *)&local_28[12];
            *(uint32_u *)((uint64_t)(v2 >> 4) * 80 + *(uint64_u *)local_28 + ((uint64_t)(v2 & 0xf) << 2) + 16) = a2;
        }
    }
    return;
}
