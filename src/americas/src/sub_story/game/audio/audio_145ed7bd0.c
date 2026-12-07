#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ed7bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"

int32_t sub_145ed7bd0(uint32_t a1)
{
    uint64_t v1, v3;
    struct s_145ed7bd0_33 *v2;
    uint8_t v4;
    uint32_t v5;

    v1 = a1;
    if (__builtin_expect(!!(*(uint8_t *)&g_14849fdd3 == 1), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v2->f0x1440_8 = 1;
            v3 = sub_1400063f0();
            v2->f0x1438_64 = v3;
        } else {
            v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v3 != -1) {
            v1 = *(uint32_u *)&g_14849fdd4;
        }
    }
    if ((uint32_t)v1 > 3) {
        v4 = 0;
        v5 = 512;
    } else {
        v4 = (uint32_t)1 >> ((uint8_t)(v1 << 3) & 0x1f);
        v5 = *(uint32_u *)(g_1463def88 + ((uint64_t)(uint32_t)v1 << 2));
    }
    *(uint8_t *)&g_1484a1024 = v4;
    return v5;
}
