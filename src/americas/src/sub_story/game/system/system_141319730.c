#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141319730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_140300400.h"
#include "americas/src/sub_story/game/system/system_1413199a0.h"
#include "americas/src/sub_story/game/system/system_1413199d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/network/network_1451c3a20.h"
#include "americas/src/sub_story/game/audio/audio_145855c30.h"

int32_t sub_141319730(struct s_1413199d0_0 *a1, struct s_141319730_1 *a2)
{
    struct s_141319730_32 *v1;
    uint8_t v2, v8, v9, v10, v16;
    uint128_t v3;
    uint64_t v4, v5, v6, v11, v12, v14;
    uint32_t v7;
    struct s_145855c30_0 *v13;
    struct s_14501bf10_0 *v15;
    bool v17;
    uint8_t local_71;
    uint64_t local_70;
    uint8_t local_68[40];

    v1 = (struct s_141319730_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint8_t)sub_140300400(v1, 0);
    local_71 = v2;
    *(uint16_u *)&local_68[28] = 0;
    *(uint32_u *)&local_68[24] = 0;
    *(uint8_t *)&local_68[32] = 0;
    *(uint8_t *)&local_68[28] = a2->f0x1a_8;
    *(uint8_t *)&local_68[31] = a2->f0x1b_8;
    *(uint32_u *)&local_68[36] = a2->f0x24_32;
    *(uint8_t *)&local_68[33] = (v2 ^ 1) & a2->f0x1d_8;
    *(uint8_t *)&local_68[30] = a2->f0x1e_8;
    *(uint8_t *)&local_68[34] = a2->f0x1f_8;
    v3 = *(uint128_u *)((void *)a2 + 8);
    *(uint128_u *)&local_68[8] = v_shuffle32x4(v3, v3, 2, 3, 0, 1);
    *(uint32_u *)local_68 = 1;
    v4 = sub_1413199d0(a1, v1, local_68);
    *(uint32_u *)local_68 = 2;
    local_70 = (uint64_t)a1;
    v5 = sub_1413199d0(a1, v1, local_68);
    if (a2->f0x18_8 == 1) {
        v6 = sub_1451c3a20(v1->f0x5c_32, v1->f0x60_32, 13, 0);
        if ((uint32_t)v4 != 6 || (uint8_t)v6 != 2) {
            v7 = ((uint32_t)v5 != 6) | ((uint8_t)sub_1451c3a20(v1->f0x5c_32, v1->f0x60_32, 7, 1) != 2);
        } else {
            v7 = 0;
        }
        return v7;
    }
    v8 = a2->f0x1d_8;
    v9 = a2->f0x19_8;
    v10 = a2->f0x1c_8;
    v11 = sub_1413199a0((uint32_t)v4, v9, v10, v8);
    v12 = sub_1413199a0((uint32_t)v5, v9, v10, v8);
    if (((uint8_t)v11 | (uint8_t)v12) == 0) {
        if ((((uint32_t)v5 ^ 6) | ((uint32_t)v4 ^ 6)) != 0) {
            return 0;
        }
        v13 = (struct s_145855c30_0 *)local_70;
        v14 = sub_145855c30(v13, v1, 1);
        if ((sub_145855c30(v13, v1, 2) | v14) == 0) {
            return 0;
        }
        v12 = (uint32_t)v12;
    }
    if (local_71 != 0) {
        if ((((uint32_t)v4 == 3) | ((uint8_t)v12 ^ 1) | (uint8_t)v11) != 1) {
            return 0;
        }
        if ((((uint32_t)v5 == 3) | ((uint8_t)v11 ^ 1) | (uint8_t)v12) != 1) {
            return 0;
        }
        v15 = (struct s_14501bf10_0 *)sub_144dd7540(*(uint32_u *)(local_70 + 156));
        v12 = (uint32_t)v12;
        if (v15 != NULL) {
            if ((uint8_t)sub_14501bf10(v15) != 0) {
                return 0;
            }
        }
    }
    if (a2->f0x20_8 != 1) {
        return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    }
    v16 = (uint32_t)v4 != 2;
    if ((uint32_t)v5 == 2 || (v16 | ((uint8_t)v11 ^ 1) | (uint8_t)v12) != 0) {
        v17 = (uint32_t)v5 != 2;
        if ((uint32_t)v4 == 2 || ((uint8_t)v11 | (v17 | ((uint8_t)v12 ^ 1))) != 0) {
            return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        }
    }
    if ((uint8_t)sub_1450a0e20(local_70, 0) != 0) {
        return 0;
    }
    a2 = NULL;
    return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
}
