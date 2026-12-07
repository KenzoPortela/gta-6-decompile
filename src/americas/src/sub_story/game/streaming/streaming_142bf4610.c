#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf4610.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_142bf4610(uint32_t a1, void *a2)
{
    struct s_142bf4610_32 *v1;
    struct s_144e40a00_0 *v2;

    v1 = (struct s_142bf4610_32 *)sub_140b961d0(a1);
    if (v1 != NULL) {
        if (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
            v2 = (struct s_144e40a00_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v1->f0x9c_32, 28);
            if (v2 != NULL) {
                sub_144e40a00(v2, a2); return;
            }
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}
