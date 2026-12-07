#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c777d0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/system/system_1431a99a0.h"
#include "americas/src/sub_story/game/animation/animation_1431a99d0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

uint64_t sub_142c777d0(struct s_1403bee70_0 *a1, struct s_142c777d0_1 *a2)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2;
    uint128_t v3, v4;
    uint8_t local_64[76];

    v1 = (struct s_144d9e2f0_0 *)a2->f0x8_64;
    v2 = sub_1431a99a0(v1);
    ((void (*)(FD_ANYARGS))sub_1431a99d0)(v1,   &v3);
    v4 = v_eq32x4(__clobbered_xmm1, __clobbered_xmm1);
    *(uint32_u *)local_64 = 3;
    *(uint64_u *)&local_64[4] = 0;
    *(uint8_t *)&local_64[12] = 0;
    *(uint128_u *)&local_64[16] = v4;
    *(uint32_u *)&local_64[32] = 0;
    *(uint128_u *)&local_64[36] = v4;
    *(uint32_u *)&local_64[52] = 0;
    *(uint8_t *)&local_64[56] = 1;
    *(uint32_u *)&local_64[60] = v2;
    *(uint32_u *)&local_64[64] = v3;
    *(uint64_u *)&local_64[68] = 0x3f80000000000000;
    return sub_1403bee70(a1, local_64);
}
