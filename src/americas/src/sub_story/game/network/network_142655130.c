#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142655130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/weapons/weapons_144f9f020.h"

struct s_142655130_0 *sub_142655130(struct s_142655130_0 *a1, uint64_t a2, struct s_142655130_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_142655130_33 *v1;
    uint32_t v2, v3;
    struct s_142655130_32 *v4;

    v1 = (struct s_142655130_33 *)a5;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x1d_64 = 0;
    a1->f0x28_64 = a2;
    a1->f0x30_64 = (uint64_t)a3;
    *(uint128_u *)((void *)a1 + 56) = 0;
    a1->f0x48_32 = 0;
    v2 = v1->f0x8_32;
    a1->f0x40_64 = v1->f0x0_64;
    a1->f0x48_32 = v2;
    a1->f0x50_32 = a4;
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0xff4000;
    if (a3 != NULL) {
        v3 = a3->f0x9c_32;
        v4 = (struct s_142655130_32 *)sub_140f5f150(v3);
        if (v4 != NULL) {
            if ((uint8_t)sub_144f9f020(v3) == 0) {
                a1->f0x61_8 = v4->f0x24_8;
            }
        }
    }
    return a1;
}
