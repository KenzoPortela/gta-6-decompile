#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cc50c0.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/stats/stats_140467f00.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/stats/stats_141fb2d80.h"
#include "americas/src/sub_story/game/stats/SendRetryCount.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/stats/stats_145833f80.h"
#include "americas/src/sub_story/game/stats/stats_145918670.h"

int32_t sub_141cc50c0(struct s_141cc50c0_0 *a1, struct s_140468000_0 *a2)
{
    uint32_t v1, v2, v7, v15, v16;
    uint64_t v3, v4, v5, v10, v11, v13;
    bool v6;
    uint16_t v8;
    void *v9, *v12;
    struct class_14633d7c0 *v14;
    uint8_t local_70[12];
    uint8_t local_60[16];

    v1 = (uint32_t)sub_141fb2d80(a2);
    v2 = v1 < 8 ? v1 : 8;
    if (v2 > a1->f0xa_16) {
        sub_145918670(a1, v2, a1->f0x8_16);
    }
    sub_140467f00(local_60);
    v3 = (uint32_t)sub_140468000(a2, local_60);
    for (;;) {
        v4 = (uint32_t)v3;
        if (((uint8_t)v3 & 1) == 0) {
            v5 = (v4 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
            break;
        }
        if (a1->f0x8_16 > 7) {
            sub_1457d1ec0(&g_146cb4b88, 1, 1802, 0x3f39aa2d);
            v5 = 0;
            break;
        }
        *(uint64_u *)local_70 = 0;
        *(uint32_u *)&local_70[8] = 0;
        v6 = (uint8_t)sub_143dc2be0(local_70, local_60) != 0;
        if (v6) {
            sub_145833f80(a1, local_70);
            v7 = (uint32_t)sub_140467f40(local_60, local_60);
        } else {
            v7 = (v3 & 0xffffffffffffff00) | 1;
        }
        v8 = *(uint16_u *)&local_70[10];
        if (v8 == 0) goto continue_b14;
        v9 = *(ptr_u *)local_70;
        v10 = (uint64_t)((uint32_t)v8 << 3) * 3;
        v11 = 0;
        do {
            v12 = v9 + v11;
            if (*(uint16_u *)(v12 + 18) == 0) goto continue_b11;
            v13 = *(uint64_u *)(v12 + 8);
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        continue_b11:
            v11 = v11 + 24;
        } while (v10 != v11);
        if (v9 != NULL) {
            sub_144d9c130(v9);
        }
    continue_b14:
        if (!v6) {
            v5 = (v4 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
            break;
        }
        v3 = v7;
    }
    v14 = *(ptr_u *)&local_60[8];
    if (v14 != NULL) {
        v15 = atomic_add32((uint64_t)&v14->f0x8_32, 0xffffffff);
        if (v15 == 1) {
            v14->vt->vf1(v14);
            v16 = atomic_add32((uint64_t)&v14->f0xc_32, 0xffffffff);
            if (v16 == 1) {
                v14->vt->vf2(v14);
            }
        }
    }
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
