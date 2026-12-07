#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140274ee0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/physics/physics_1421170e0.h"
#include "americas/src/sub_story/game/physics/physics_14532beb0.h"

uint64_t sub_140274ee0(struct s_140274ee0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    bool v3;

    v1 = (uint16_t)a2;
    v2 = *(uint64_u *)(*(uint64_u *)(a1->f0x108_64 + 112) + (v1 << 3));
    if (v2 != 0) {
        v3 = v2 == *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x100_64 + 424) + 40) + ((uint32_t)((uint64_t)*(uint16_u *)(a1->f0x168_64 + v1 * 6) * 5) << 4) + 48);
        if (v3) {
            sub_14532d530();
            sub_1421170e0(a1->f0x108_64, a2);
            return sub_14532d4c0();
        }
    }
    return v2;
}
