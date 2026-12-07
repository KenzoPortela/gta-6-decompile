#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140037b90.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_1404684a0.h"
#include "americas/src/sub_story/game/network/network_1408655b0.h"
#include "americas/src/sub_story/game/network/network_1444bb3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed20.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/system/system_145565e70.h"
#include "americas/src/sub_story/game/system/system_145565ee0.h"
#include "americas/src/sub_story/game/peds/peds_1455ceb20.h"

uint64_t sub_140037b90(struct s_140037b90_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v7, v10, v17, v18, v20, v24, v25, v27, v29;
    uint64_t v2, v12, v13, v14, v19, v22, v23;
    void *v6, *v11, *v26, *v28;
    struct s_140037b90_32 *v8;
    uint16_t v9, v15, v16;
    bool v21;
    uint8_t local_55;
    uint32_t local_54;
    uint64_t local_50;
    uint32_t local_44;

    *(uint8_t *)a2 = 0;
    sub_145565e70(a1, &local_44);
    v1 = local_44;
    if ((~v1 & 0xfffffff) == 0) {
        return 0;
    }
    v2 = sub_144d9ed20(a1->f0x83_8, a1->f0x84_8);
    v3 = a1->f0x78_32;
    if ((uint32_t)v2 == 1) {
        v4 = v3 & 0x3fffff;
        v5 = v4 != 0x3fffff ? v4 : 0xffffffff;
        v6 = *(ptr_u *)&g_148420a30;
    } else {
        if ((uint32_t)v2 != 2) goto L_b6;
        v7 = v3 & 0x3fffff;
        v5 = v7 != 0x3fffff ? v7 : 0xffffffff;
        v6 = *(ptr_u *)&g_148420970;
    }
    if ((*(uint32_u *)(v6 + ((uint64_t)(v5 >> 5) << 2)) >> (v5 & 0x1f)) & 1) {
        return 0;
    }
L_b6:
    *(uint8_t *)a2 = 1;
    local_54 = v1;
    if ((uint8_t)sub_144e51f40(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144da2360(&local_54) == 0) {
        return 0;
    }
    local_50 = 0;
    v8 = (struct s_140037b90_32 *)sub_145565ee0(a1, &local_50);
    if (v8 == NULL || (a1->f0x84_8 & 8) == 0) {
        return 0;
    }
    v9 = v8->f0x12_16;
    if ((uint16_t)((uint32_t)v9 & 6) != 4) {
        v10 = v9;
    } else {
        v11 = (void *)sub_144e91330(a1);
        v12 = sub_1455ceb20(v8->f0x18_64, 0);
        v13 = sub_1408655b0(v11, (uint32_t)v12);
        local_55 = 0;
        v14 = v8->f0x40_64;
        if (v14 != sub_1444bb3b0(v13)) {
            v15 = 0;
            v16 = 0;
        } else {
            v15 = (uint32_t)(uint8_t)sub_1404684a0(v8->f0x20_64, &local_55) << 1;
            v16 = local_55;
        }
        v17 = v16 | (v15 | ((uint32_t)v9 & 0xfffffff8));
        v8->f0x12_16 = v17;
        v10 = v17;
    }
    if ((uint16_t)(v10 & 6) == 2) {
        sub_144d9ed60(*(uint32_u *)(local_50 + 8), v3);
        if (*(uint8_t *)&g_148420878 != 1) {
            return (uint64_t)v8;
        }
        v18 = *(uint32_u *)&g_148420880;
        v19 = *(uint32_u *)&g_148420884;
        for (;;) {
            if ((uint32_t)v19 == v18) {
                return (uint64_t)v8;
            }
            v20 = atomic_cas32((uint64_t)&g_148420884, (uint32_t)v19, (uint32_t)(v19 + 1));
            v21 = (uint32_t)v19 == v20;
            v22 = v21 ? (uint64_t)(uint32_t)v19 : (uint64_t)v20;
            if ((uint32_t)v19 != v20) {
                v19 = v22;
            } else {
                break;
            }
        }
        *(uint32_u *)(*(uint64_u *)&g_148420888 + (v22 << 2)) = v1;
        return (uint64_t)v8;
    }
    *(uint8_t *)a2 = 0;
    v23 = sub_144d9ed20(a1->f0x83_8, a1->f0x84_8);
    v24 = a1->f0x78_32;
    if ((uint32_t)v23 == 1) {
        v25 = v24 & 0x3fffff;
        v26 = *(ptr_u *)&g_148420a30;
    } else {
        if ((uint32_t)v23 != 2) {
            return 0;
        }
        v25 = v24 & 0x3fffff;
        v26 = *(ptr_u *)&g_148420970;
    }
    v27 = v25 != 0x3fffff ? v25 : 0xffffffff;
    v28 = v26 + ((uint64_t)(v27 >> 5) << 2);
    v29 = atomic_or32((uint64_t)v28, (uint32_t)1 << ((uint8_t)v27 & 0x1f));
    return 0;
}
