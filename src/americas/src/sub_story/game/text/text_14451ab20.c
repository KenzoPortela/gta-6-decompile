#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451ab20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/text/text_14451ad00.h"
#include "americas/src/sub_story/game/system/system_145e53950.h"
#include "americas/src/sub_story/game/weapons/weapons_145e54040.h"

void sub_14451ab20(uint8_t a1, struct s_14451ab20_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint64_t a11)
{
    struct s_14361eaf0_0 *v1;
    uint64_t v2, v3, v4, v13, v14, v15, v16, v17;
    void *v5, *v7, *v8, *v9, *v11, *v12;
    uint32_t v6;
    uint8_t v10;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_14361eaf0_0 *)sub_145e53950(a1);
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    *(uint64_u *)local_b8 = v2;
    *(uint64_u *)&local_b8[8] = v3;
    if (v2 == 0) {
        return;
    }
    v4 = sub_140350170(local_b8);
    local_a0 = v4;
    if (((v4 == 0) | (v1 == NULL)) != 0) {
        return;
    }
    v5 = *(ptr_u *)a4;
    if (*(uint16_u *)(*(uint64_u *)v5 + 112) != 12) {
        return;
    }
    v6 = a10;
    v7 = (void *)a11;
    v8 = (void *)a8;
    v9 = (void *)a7;
    v10 = a6;
    v11 = (void *)sub_143622490(v5 + 8);
    sub_145e54040(v10, local_b8, &local_a0);
    v12 = (void *)a5;
    v13 = *(uint64_u *)&g_14abce178;
    v14 = local_a0;
    local_68 = *(uint128_t *)v7;
    local_78 = *(uint128_u *)v8;
    local_88 = *(uint128_t *)v9;
    local_98 = 0;
    v15 = *(uint64_u *)v12;
    local_c0 = v15;
    if (((v13 + 0x1fffff >= v15) & (v13 <= v15)) == 1) {
        v16 = *(uint64_u *)&g_14abce1e8;
        v17 = (uint64_t)&local_c0 - v16;
        if (((v17 > 0xffffff) | ((uint64_t)&local_c0 < v16)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v17 >> 9)) = 1;
        }
    }
    sub_14451ad00(v1, a3, v11, &local_c0, &a9, v6, &local_98, v14, &local_88, &local_78, &local_68);
    return;
}
