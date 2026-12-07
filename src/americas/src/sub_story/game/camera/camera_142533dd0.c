#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142533dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t sub_142533dd0(struct class_1461fb5e0 *a1, uint32_t a2)
{
    void *v1, *v4, *v7;
    struct s_142533dd0_32 *v2;
    uint64_t v3, v9, v10;
    uint32_t v5, v6, v8, v11, v12;
    uint32_t local_34;
    uint8_t local_30[16];

    v1 = (void *)sub_144f3a1d0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142533dd0_32 *)sub_144f3a0a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_1404e8ac0(v2->f0x4_32);
    if (v3 != a1->f0x20_64) {
        return 0;
    }
    if ((uint8_t)sub_1450aae20(v2->f0xc4_32) != 0) {
        return 0;
    }
    v4 = (void *)v2->f0x28_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (*(uint32_u *)(v4 + 4) == 9) {
        return v5;
    }
    v6 = *(uint32_u *)&g_149fefaf8;
    local_34 = 0x5c66421b;
    if (v6 == 0) {
        return 0;
    }
    v7 = *(ptr_u *)&g_149fefb00;
    v8 = v6 - 1;
    v9 = v8 & 0x5c66421b;
    for (;;) {
        v10 = v9 << 3;
        v11 = *(uint32_u *)(v7 + v10);
        if (v11 == 0) break;
        if (v11 != 0x5c66421b) goto continue_142533e75;
        sub_14013dc10(&g_149fefaf8, local_30, &local_34);
        v12 = *(uint32_u *)(*(uint64_u *)local_30 + ((uint64_t)*(uint32_u *)&local_30[12] << 3) + 4);
        if ((int32_t)v12 < 0 || !((*(uint32_u *)(v4 + ((uint64_t)(v12 >> 5) << 2) + 24) >> (v12 & 0x1f)) & 1)) break;
        return v5;
    continue_142533e75:
        v9 = (uint32_t)((v10 + 8) >> 3) & v8;
    }
    return 0;
}
