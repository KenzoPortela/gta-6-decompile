#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89ac0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/animation/animation_140303030.h"
#include "americas/src/sub_story/game/audio/audio_144eea0b0.h"
#include "americas/src/sub_story/game/scene/scene_1454832e0.h"

uint64_t sub_140b89ac0(uint32_t a1, void *a2, uint8_t a3)
{
    struct s_140b89ac0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_38[32];

    v1 = (struct s_140b89ac0_32 *)sub_144eea0b0(&g_14aad3da0);
    v2 = a1 & 0x3fffff;
    v3 = v1->f0x18_64 + ((uint64_t)(v2 != 0x3fffff ? v2 : 0xffffffff) << 1);
    *(uint16_u *)v3 = ((uint32_t)a3 << 9) | ((uint32_t)*(uint16_u *)v3 & 0x1ff);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a2, *(uint128_u *)(a2 + 16))) & 7) == 0) {
        *(uint64_u *)local_38 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_38[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_38[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_38[24] = 0xff7fffffff7fffff;
        v1 = (struct s_140b89ac0_32 *)sub_1454832e0(v1, a1, a2, local_38);
    }
    return (uint64_t)v1;
}
