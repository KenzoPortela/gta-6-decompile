#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f2a440.h"
#include "americas/src/sub_story/game/system/system_1454f50f0.h"

struct s_140054df0_0 *sub_140054df0(struct s_140054df0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_140054df0_33 *v2;
    uint64_t v3;

    v1 = a5;
    a1->f0x0_32 = a4;
    a1->f0x4_16 = 0;
    if (a2 == 0) {
        if ((uint8_t)sub_1454f50f0(&g_1478f6940) == 0) {
            if (v1 != 1) {
                return a1;
            }
            do {
                Sleep(1);
            } while ((uint8_t)sub_1454f50f0(&g_1478f6940) == 0);
        }
    } else if (v1 != 1) {
        if ((uint8_t)sub_1454f50f0(&g_1478f6940) == 0) {
            return a1;
        }
        sub_1400065c0();
        if ((uint8_t)sub_144f2a440(a2, a3) == 0) {
            sub_144d9dab0(&g_1478f6940);
            return a1;
        }
    } else {
        for (;;) {
            if ((uint8_t)sub_1454f50f0(&g_1478f6940) == 0) {
                Sleep(1);
            } else {
                sub_1400065c0();
                if ((uint8_t)sub_144f2a440(a2, a3) != 0) break;
                sub_144d9dab0(&g_1478f6940);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    *(uint64_u *)&g_1478f6960 = v3;
    a1->f0x4_8 = 1;
    a1->f0x5_8 = a2 != 0;
    return a1;
}
