#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14082d230.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/control/control_140755130.h"
#include "americas/src/sub_story/game/audio/audio_144e5f6d0.h"

void sub_14082d230(void)
{
    struct s_14082d230_32 *v1;
    uint128_t v2, v3, v4;
    uint64_t local_10;

    if ((uint8_t)sub_14082d2b0() == 0) {
        v1 = *(ptr_u *)&g_147b9a790;
        v2 = v1->f0xc0_64;
    } else {
        sub_14082d2e0(&local_10);
        v1 = *(ptr_u *)&g_147b9a790;
        v3 = local_10;
        v4 = v1->f0xc0_64;
        v2 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v4, v3, 0, 5, 2, 3), v_shuffle32x4(v3, v4, 0, 5, 2, 3)), v4, v3);
        v1->f0xc0_64 = v2;
    }
    v1->f0xc0_64 = v_fadd32x4(v2, 0x3ba3d70abba3d70a);
    return;
}

int8_t sub_14082d2b0(void)
{
    bool v1;

    v1 = *(int32_u *)(g_1476acae0 + (uint64_t)(uint32_t)sub_144e5ffe0() * 8164) > 0;
    return v1;
}

void sub_14082d2e0(void *a1)
{
    *(uint64_u *)a1 = *(uint64_u *)(g_1476af270 + ((uint64_t)(uint32_t)sub_144e5ffe0() << 3));
    return;
}
