#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0c1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a0550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_144c0c1c0(struct s_144c0c1c0_0 *a1)
{
    struct s_144c0c1c0_33 *v1;
    struct s_144c0c1c0_34 *v2;
    struct s_144c0c1c0_35 *v3;
    uint32_t v4;
    uint8_t local_20[12];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144c0c1c0_33 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144c0c1c0_34 *)v1->f0x1eb0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144c0c1c0_35 *)v2->f0x20_64;
    if (v3 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)local_20 = 0;
        *(uint32_u *)&local_20[8] = 0;
        sub_1453a0550(local_20, 2, 1, 1);
        v4 = *(uint32_u *)&local_20[8] & v3->f0x38_32;
        return (movemask64x2(v_sext32to64x2(~(uint64_t)v_eq32x4((uint128_t)(*(uint64_u *)local_20 & v3->f0x30_64), 0))) | v4) != 0;
    }
    return 0;
}
