#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/weapons/weapons_14150cd60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"

int32_t sub_140091fc0(struct s_140091fc0_0 *a1, struct s_140091fc0_1 *a2)
{
    struct s_140091fc0_32 *v1;
    uint128_t v2;
    void *v3;
    uint64_t v4;
    uint128_t local_48;
    uint8_t local_38[16];

    if ((uint8_t)sub_144ee72e0(a2) == 0 || (uint8_t)(a2->f0xfa_8 - 9) < 3) {
        return 0;
    }
    if ((uint8_t)sub_1403fbfb0(a1, 0) != 0) {
        return 0;
    }
    v1 = (struct s_140091fc0_32 *)sub_145238d70(a1->f0x9c_32);
    if (v1->f0x58_32 == -1 || v1->f0x5c_32 == 0xffff) {
        v2 = 0x41f00000;
    } else {
        v2 = *(uint32_u *)(g_1461671c8 + ((uint64_t)((v1->f0x74_8 & 2) == 0) << 2));
    }
    v3 = *(ptr_u *)&g_14ab7f678;
    local_48 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_48, local_38);
    v4 = sub_14150d210(v3, local_38, v2, &g_14a94ff30, 0xbf800000, 0);
    if (v4 != 0 && (*(uint8_t *)(v4 + 12) & 0x12) == 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(v4 + 20) != 0);
    }
    return 0;
}
