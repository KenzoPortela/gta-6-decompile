#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144895ea0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/network_140863530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c920.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_145f2c180.h"

int32_t sub_144895ea0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v5, v8, v9;
    struct s_144895ea0_32 *v4;
    struct s_140240750_0 *v6;
    struct s_144895ea0_33 *v7;
    uint64_t local_20;

    if (((a2 == 0) | (a1 == 0)) != 0) {
        return 0;
    }
    sub_140004b40(&g_149fd6498);
    v1 = (uint32_t)sub_145f2c180(a1);
    if (v1 == -1) {
        v2 = 0;
        sub_144d9dab0(&g_149fd6498);
        v3 = v2;
    } else {
        v4 = *(ptr_u *)(((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + *(uint64_u *)&g_149fd6490) + 24);
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = (struct s_140240750_0 *)v4->f0x48_64;
            if (v6 != NULL) {
                sub_140240750(v6, &local_20, a2, 1, 0);
                v7 = (struct s_144895ea0_33 *)local_20;
                if (v7 == NULL) {
                    v5 = 0;
                    sub_144d9dab0(&g_149fd6498);
                    return v5;
                }
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 6))(v7)   != 28) {
                    v8 = 0;
                    sub_144d9dab0(&g_149fd6498);
                    return v8;
                }
                v9 = v7->f0x128_32;
                sub_144d9dab0(&g_149fd6498);
                return v9;
            }
            v5 = 0;
        }
        sub_144d9dab0(&g_149fd6498);
        v3 = v5;
    }
    return v3;
}
