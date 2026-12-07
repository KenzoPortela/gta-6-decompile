#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453c77b0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/streaming/streaming_1413af430.h"
#include "americas/src/sub_story/game/audio/audio_141568460.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ecf6c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf790.h"
#include "americas/src/sub_story/game/task/ai_1450bb240.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/script/script_1453c7c60.h"
#include "americas/src/sub_story/game/script/script_1453c7cc0.h"

uint64_t sub_1453c77b0(uint32_t a1, uint32_t a2, struct s_1453c77b0_2 *a3)
{
    uint64_t v1, v2, v6, v8, v9, v10, v11, v14, v15, v21, v22, v24;
    void *v3, *v4, *v12, *v20, *v23, *v28, *v29;
    uint32_t v5, v7, v13, v16, v17, v19, v27;
    struct s_144ecf790_0 *v18;
    struct s_145213ee0_0 *v25;
    uint128_t v26;
    uint8_t local_118[8];
    uint32_t local_110;
    uint8_t local_108[16];
    uint8_t local_f8[44];
    uint128_t local_c8;
    uint8_t local_b4[12];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[36];

    sub_144ec37c0(&local_c8);
    *(uint64_u *)local_118 = sub_1453c7cc0(1, 0);
    v1 = 0;
    do {
        v2 = v1 << 7;
        if (*(uint32_u *)(g_14aabf7c8 + v2) != a2) goto continue_b1;
        v3 = (void *)(v2 + 0x14aabf780);
        if (*(uint8_t *)(g_14aabf7fc + v2) != 1 || *(uint32_u *)(g_14aabf7cc + v2) != a1) goto continue_b1;
        v4 = (void *)&g_14aabf7bc + v2;
        *(uint64_u *)local_f8 = a3->f0x0_64;
        sub_145213ee0(local_f8, local_108);
        v5 = *(uint32_u *)local_108;
        sub_145213ee0(v4, &local_110);
        v6 = v2 + (uint64_t)g_14aabf7f8;
        v7 = *(uint32_u *)v6;
        if (v5 != local_110) {
            if (v7 == 0) {
                v8 = *(uint64_u *)local_118;
                *(uint32_u *)local_f8 = 0xffffffff;
                if (v8 != 0) {
                    if ((uint8_t)sub_145115840((void *)&g_14aabf7b0 + v2, local_f8) != 0) {
                        if (!(0.0006f > *(float_u *)(*(uint64_u *)local_118 + ((int64_t)*(int32_u *)local_f8 << 2) + 720))) goto continue_b1;
                    }
                }
            }
            if ((uint8_t)sub_140799dd0(v3, 1) == 0) goto continue_b1;
            if (*(uint32_u *)&g_14aac063c != 0) {
                *(ptr_u *)&local_108[8] = (void *)&g_14aabf7b0 + v2;
                v9 = 0;
                v10 = 0;
                for (;;) {
                    if ((uint8_t)sub_1451158d0(*(uint64_u *)&g_14aac0640 + v9, *(uint64_u *)&local_108[8]) != 0) break;
                    v10 = v10 + 1;
                    if (v10 >= *(uint32_u *)&g_14aac063c) goto L_b41;
                    v9 = v9 + 48;
                }
                v11 = v10 * 48;
                sub_144ecf6c0(*(uint64_u *)&g_14aac0640 + v11);
                v12 = *(ptr_u *)&g_14aac0640;
                v13 = *(uint32_u *)&g_14aac063c - 1;
                if (v13 == (uint32_t)v10) {
                    v14 = v13;
                } else {
                    sub_1413af8f0(v12 + v11, v12 + (uint64_t)v13 * 48);
                    v14 = *(uint32_u *)&g_14aac063c - 1;
                    v10 = v14;
                    v12 = *(ptr_u *)&g_14aac0640;
                }
                *(uint32_u *)&g_14aac063c = v10;
                sub_144ecf6c0(v12 + v14 * 48);
            }
        L_b41:
            sub_141568800(&g_14aabc4b0, 1, (void *)&g_14aabf7b0 + v2, 1);
        } else if (v7 != 0) {
            *(uint32_u *)v6 = 0;
        }
    continue_b1:
        v1 = v1 + 1;
    } while (v1 != 12);
    v15 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(a3, local_f8);
    v16 = *(uint32_u *)local_f8 - 1;
    if (v16 > 0xfffffffc) {
        return v16;
    }
    *(uint64_u *)local_f8 = v15 | 0xffffffff00000000;
    sub_145213ee0(local_f8, local_108);
    v17 = *(uint32_u *)local_108;
    v18 = (struct s_144ecf790_0 *)sub_145213ee0(a3, &local_110);
    if (v17 == local_110) {
        return (uint64_t)v18;
    }
    v19 = *(uint32_u *)&g_14aac063c;
    *(uint32_u *)local_118 = v19;
    if (v19 != 0) {
        v20 = *(ptr_u *)&g_14aac0640;
        v21 = 0;
        v22 = 0;
        do {
            v23 = v20 + v21;
            if ((uint8_t)sub_1450bb240(*(uint64_u *)v23, *(uint32_u *)(v23 + 20)) == 0) goto continue_b14;
            if (*(uint32_u *)(v23 + 28) != a1) goto continue_b14;
            v24 = a3->f0x0_64;
            *(ptr_u *)local_118 = v23 + 12;
            *(uint64_u *)local_f8 = v24;
            sub_145213ee0(local_f8, local_108);
            v25 = *(ptr_u *)local_118;
            *(uint32_u *)&local_108[8] = *(uint32_u *)local_108;
            sub_145213ee0(v25, &local_110);
            if (*(uint32_u *)&local_108[8] == local_110) {
                v18 = (struct s_144ecf790_0 *)sub_1453c7c60(1, v23);
                if ((uint8_t)(uint64_t)v18 != 0) {
                    return (uint64_t)v18;
                }
                v26 = local_c8;
                if ((int32_t)a1 <= 3) {
                    sub_14510d440(&local_98, a1);
                    v26 = v_fmuladd32x4(u128(0x4120000041200000, 0x4120000041200000), local_98, v26);
                }
                *(uint32_u *)&local_88[32] = 0xfffcffff;
                sub_1451159a0(local_88);
                local_a8 = v26;
                v18 = (struct s_144ecf790_0 *)sub_140799f90(1, v23, &local_a8, local_88, 0xffffffff);
                return (uint64_t)v18;
            }
            v20 = *(ptr_u *)&g_14aac0640;
            *(uint32_u *)local_118 = *(uint32_u *)&g_14aac063c;
        continue_b14:
            v22 = v22 + 1;
            v21 = v21 + 48;
        } while (v22 < *(uint32_u *)local_118);
    }
    *(uint64_u *)&local_f8[8] = 0xfffffffffffcffff;
    *(uint32_u *)&local_f8[16] = 0xffffffff;
    *(uint64_u *)&local_f8[32] = 0xffffffffffffffff;
    *(uint32_u *)&local_f8[40] = 0xffffffff;
    sub_144ecf6c0(local_f8);
    *(uint64_u *)local_b4 = 0xffffffffffffffff;
    *(uint32_u *)&local_b4[8] = 0xffffffff;
    v18 = (struct s_144ecf790_0 *)sub_1413af430(&g_14aabc4b0, a3->f0x0_64, a2, local_f8, 0xfffcffff, a1, local_b4);
    if ((uint8_t)(uint64_t)v18 == 0) {
        return (uint64_t)v18;
    }
    v27 = *(uint32_u *)&g_14aac063c;
    if (v27 != *(uint32_u *)&g_14aac0638) {
        v18 = (struct s_144ecf790_0 *)(uint64_t)v27;
    } else {
        sub_1413af600(&g_14aac0638, (v27 > 1 ? v27 >> 1 : 1) + v27);
        v18 = (struct s_144ecf790_0 *)(uint64_t)*(uint32_u *)&g_14aac063c;
    }
    v28 = *(ptr_u *)&g_14aac0640;
    *(uint32_u *)&g_14aac063c = (uint64_t)v18 + 1;
    if (v28 != NULL) {
        v29 = v28 + (uint64_t)(uint32_t)(uint64_t)v18 * 48;
        *(uint64_u *)(v29 + 8) = 0xfffffffffffcffff;
        *(uint32_u *)(v29 + 16) = 0xffffffff;
        *(uint64_u *)(v29 + 32) = 0xffffffffffffffff;
        *(uint32_u *)(v29 + 40) = 0xffffffff;
        v18 = (struct s_144ecf790_0 *)sub_144ecf790(v29, local_f8);
    }
    return (uint64_t)v18;
}
