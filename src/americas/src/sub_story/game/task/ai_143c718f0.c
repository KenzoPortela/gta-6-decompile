#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c718f0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_143c71390.h"
#include "americas/src/sub_story/game/audio/audio_1443bb710.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_143c718f0(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint128_t v1, v4;
    struct s_143c718f0_32 *v2;
    uint32_t v3;
    uint64_t v5;
    struct s_143c718f0_33 *v6;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = *(uint128_t *)a1;
    local_68 = *(uint128_t *)a3;
    sub_144dc3790(&local_68, local_48);
    v2 = (struct s_143c718f0_32 *)sub_144ecfea0(sub_144d9f7c0(a2));
    v3 = v2->f0x10_32;
    local_78 = *(uint128_t *)v2;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v3, 1,   &v4);
    local_88 = v1;
    sub_144dc3790(&local_88, local_58);
    v5 = sub_1443bb710(local_58, v4, local_48);
    v6 = (struct s_143c718f0_33 *)sub_144fa1860(a4);
    return (*(uint64_u *)(g_1466633a0 + ((uint64_t)(uint32_t)v5 << 3)) & v6->f0xe40_64) != 0;
}
