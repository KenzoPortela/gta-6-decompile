#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144488030.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfb280.h"
#include "americas/src/sub_story/game/task/ai_143beb090.h"
#include "americas/src/sub_story/game/task/ai_143beb270.h"
#include "americas/src/sub_story/game/task/ai_143beb2c0.h"
#include "americas/src/sub_story/game/peds/peds_143bfe910.h"
#include "americas/src/sub_story/game/peds/peds_143bfe9d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/scene/scene_145ecc0b0.h"

void sub_144488030(struct s_144488030_0 *a1)
{
    struct s_143beb2c0_0 *v1;
    struct s_144488030_33 *v2;
    uint64_t v3, v4;
    void *v5;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_143beb2c0_0 *)sub_145ecc0b0(*(uint32_u *)(a1->f0x28_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144488030_33 *)sub_144f97130(160);
    if (v2 != NULL) {
        sub_143beb270(v2, a1->f0x0_64);
    }
    local_38 = *(uint128_t *)(a1->f0x20_64 + 112);
    sub_144dc3790(&local_38, local_48);
    *(uint128_t *)((void *)v2 + 32) = *(uint128_t *)local_48;
    v2->f0x30_32 = a1->f0x18_32;
    v3 = a1->f0x8_64;
    v4 = a1->f0x10_64;
    *(uint64_u *)local_48 = v3;
    *(uint64_u *)&local_48[8] = v4;
    if (v3 != 0) {
        v5 = (void *)sub_14526e340(local_48);
        if (v5 != NULL) {
            sub_143bfe910(v2, v5);
        }
    }
    sub_143bfe9e0(v2);
    sub_143beb2c0(v1, v2); return;
}
