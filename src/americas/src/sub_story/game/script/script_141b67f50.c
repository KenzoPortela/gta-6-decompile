#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b67f50.h"
#include "americas/src/sub_story/game/peds/peds_1401eb8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/game/system/system_1416f4bc0.h"
#include "americas/src/sub_story/game/stats/stats_1418b4cd0.h"
#include "americas/src/sub_story/game/peds/peds_1420c6830.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/audio/audio_144340fa0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int32_t sub_141b67f50(struct s_141b67f50_0 *a1, struct s_141b67f50_1 *a2, struct s_141b67f50_2 *a3, uint8_t a4)
{
    uint64_t v1, v2, v7, v9, v10, v12, v14;
    uint32_t v3, v4, v5, v6, v8, v11, v13;
    uint8_t v15;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a2->f0x0_64;
    if (v1 != 0) {
        v2 = a2->f0x8_64;
        if (v2 != 0) {
            if (v2 != a3->f0x8_64 || v1 != a3->f0x0_64) goto L_b20;
            goto L_141b67f98;
        }
    }
    if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0 && (a3->f0x0_64 == 0 || a3->f0x8_64 == 0)) {
        if ((uint8_t)sub_144fc2ca0(a3->f0x10_32) != 0) goto L_141b67f98;
    }
L_b20:
    v3 = a2->f0x10_32;
    if ((uint8_t)sub_144fc2ca0(v3) != 0 || v3 != a3->f0x10_32) {
        return 0;
    }
L_141b67f98:
    v4 = a3->f0x18_32;
    v5 = a3->f0x1c_32;
    v6 = a2->f0x18_32;
    v7 = sub_141092ef0(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)), v6);
    v8 = a2->f0x24_32;
    v9 = sub_141092ef0(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)), v8);
    if ((uint8_t)v7 == 0) {
        v10 = sub_1401eb8e0(a1, 0);
        v9 = (uint32_t)v9;
        if ((uint8_t)v10 != 0) {
            local_44 = a2->f0x18_32;
        } else if (a4 != 0) {
            local_44 = a2->f0x18_32;
        } else {
            sub_141b68120(a1, &local_44, a2->f0x18_32);
        }
    } else {
        local_44 = a2->f0x18_32;
    }
    if ((uint8_t)v9 != 0) {
        local_48 = a2->f0x24_32;
    } else if (((uint8_t)sub_1401eb8e0(a1, 0) | a4) != 1) {
        sub_141b68120(a1, &local_48, a2->f0x24_32);
    } else {
        local_48 = a2->f0x24_32;
    }
    v11 = local_44;
    if ((uint8_t)sub_141b68100(v11) == 0 || v11 != v5) {
        v12 = ((uint64_t)v11 & 0xffffffffffffff00) | (uint8_t)(v11 == a3->f0x24_32);
    } else {
        v12 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
    }
    v13 = local_48;
    v14 = sub_141b68100(v13);
    if ((uint8_t)v14 == 0 || v13 != v4) {
        v15 = v13 == a3->f0x20_32;
    } else {
        v15 = 1;
    }
    return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & v15);
}

int8_t sub_141b68100(int32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_1416f4bc0((uint32_t)a1) - 1 < 2;
    return v1;
}

void sub_141b68120(struct s_141b68120_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v6;
    uint64_t v2, v3;
    uint128_t v4;
    bool v5;
    uint32_t local_2c;

    sub_142561a80(&local_2c, a3);
    v1 = local_2c;
    if ((uint8_t)sub_141b68100(v1) == 0) {
        *(uint32_u *)a2 = a3;
        return;
    }
    v2 = sub_1418b50a0(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)));
    v3 = sub_144340fa0((uint32_t)v2);
    v4 = sub_1420c6830(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)));
    if ((uint8_t)v3 == 0) {
        v5 = 0.0f >= as_f32((uint32_t)v4);
        if (((uint32_t)sub_1425606d0(v1) == 2) ^ v5) {
            *(uint32_u *)a2 = v1;
            return;
        }
    } else {
        v6 = (uint32_t)sub_1416f4bc0(v1);
        if (v6 == 2) {
            if ((uint32_t)sub_1425606d0(v1) != 2) {
                *(uint32_u *)a2 = v1;
                return;
            }
        } else {
            if (v6 != 1) {
                *(uint32_u *)a2 = a3;
                return;
            }
            if ((uint32_t)sub_1425606d0(v1) != 1) {
                *(uint32_u *)a2 = v1;
                return;
            }
        }
    }
    sub_142560740(a2, v1); return;
}
