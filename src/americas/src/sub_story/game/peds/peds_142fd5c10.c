#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd5c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/weapons/weapons_1426e8d50.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"

uint64_t sub_142fd5c10(struct s_142fd5c10_0 *a1)
{
    struct s_142fd5c10_32 *v1;
    struct s_142fd5c10_33 *v2;
    uint8_t v3;
    uint32_t v4, v6;
    struct s_142fd5c10_34 *v5;
    uint8_t local_18[8];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_142fd5c10_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142fd5c10_33 *)sub_1450718b0(a1, 1);
    if (v2 != NULL) {
        v3 = v2->f0x288_8;
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, local_18, *(uint16_u *)(v3 != 0 ? (uint64_t)v2 + 0x2e88 : (uint64_t)v2 + 0x2ce8), *(uint8_t *)(v3 == 0 ? (uint64_t)v2 + 0x2cea : (uint64_t)v2 + 0x2e8a));
        v4 = *(uint32_u *)&g_14a9b3f50;
        return sub_1452d2970(sub_14501bc50(*(uint64_u *)local_18), 0, 0.5f, v4);
    }
    v5 = (struct s_142fd5c10_34 *)v1->f0x2f8_64;
    if (v5 != NULL) {
        sub_1446af260(v5->f0x20_32, v5->f0x24_16, local_18);
        v6 = (uint32_t)*(uint16_u *)&local_18[4] & 4;
        return ((uint64_t)(v6 >> 2) & 0xffffffffffffff00) | ((uint8_t)(v6 >> 2) & (*(uint32_u *)local_18 == 4));
    }
    return 0;
}
