#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144782d70.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/network/network_140865940.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/camera/camera_140a306d0.h"
#include "americas/src/sub_story/game/physics/physics_1448b5c80.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"

void sub_144782d70(struct s_140878bb0_1 *a1, struct s_144782d70_1 *a2)
{
    struct s_140878bb0_0 *v1;
    uint128_t v2;
    uint64_t v3;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = (struct s_140878bb0_0 *)a2->f0x40_64;
    local_90 = (uint64_t)sub_1448b5c80;
    sub_144dd57c0(local_88, a2, 0, &local_90, 8);
    *(ptr_u *)&local_88[24] = (void *)sub_1403b4dc0;
    v2 = *(uint128_u *)local_88;
    v3 = *(uint64_u *)&local_88[16];
    *(uint64_u *)&local_68[24] = *(uint64_u *)&local_88[24];
    *(uint64_u *)&local_68[16] = v3;
    *(uint128_u *)local_68 = v2;
    *(v256_u *)&local_68[32] = *(v256_u *)(a2->f0x38_64 + 80);
    sub_140878bb0(v1, a1, local_68);
    sub_140a30ff0(a2);
    sub_140a310b0(a2, a1);
    return;
}
