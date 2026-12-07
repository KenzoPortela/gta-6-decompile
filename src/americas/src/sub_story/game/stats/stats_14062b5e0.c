#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14062b5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14021d000.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_14062b880.h"
#include "americas/src/sub_story/game/stats/stats_14062b890.h"
#include "americas/src/sub_story/game/stats/stats_14062b9e0.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/stats/stats_14534bc00.h"

uint64_t sub_14062b5e0(struct s_14062b5e0_0 *a1, struct s_140254250_1 *a2)
{
    uint32_t v1, v5, v6, v13, v14, v15, v16, v18, v20, v22, v23, v26, v28, v29, v30, v31, v32, v33, v34;
    uint64_t v2, v3, v11, v12, v27;
    struct s_14062b5e0_32 *v4;
    void *v7, *v8, *v9, *v19, *v24;
    struct s_14062b5e0_33 *v10;
    bool v17;
    uint128_t v21, v25;
    uint8_t local_5d;
    uint32_t local_5c;
    uint8_t local_58[8];
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = a1->f0x70_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v8 = v7 + (uint32_t)v2 * v4->f0x8_32;
    v9 = v8 + 32;
    v10 = *(ptr_u *)v9;
    if (v10 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v11 = sub_14062b9e0(a1, a2, ((uint64_t)v6 & 0xffffffffffff0000) | 257);
    v12 = (uint32_t)v11;
    if ((uint8_t)v11 != 0) {
        if (*(uint8_t *)(v8 + 48) != 2) {
            v3 = (v11 & 0xffffffffffffff00) | 1;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    sub_14062b880(v10->f0x58_32, v10->f0x84_8, local_58);
    v13 = *(uint32_u *)local_58;
    if ((~v13 & 0xfffffff) == 0) {
        v3 = (uint32_t)v12;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v14 = v13;
    do {
        if ((uint8_t)sub_14062b890(v14) != 0) {
            v15 = *(uint32_u *)&g_1471288d0;
            if (v15 != 0) {
                v16 = v14 & 0xfffffff;
                v17 = v16 == 0xfffffff;
                v18 = v17 ? 0xffffffff : v16;
                v19 = *(ptr_u *)&g_1471288d8;
                v20 = v15 - 1;
                v21 = (uint8_t)v18 & 0x7f;
                v22 = v18 >> 7;
                for (;;) {
                    v23 = v22 & v20;
                    v24 = v19 + (uint64_t)v23 * 144;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v26 != 0) {
                        local_5c = (uint16_t)v26;
                        do {
                            local_5d = v16 != 0xfffffff;
                            *(uint32_u *)&local_58[4] = v17;
                            v27 = ctz32(local_5c);
                            *(uint64_u *)&local_4c[4] = v27;
                            v28 = *(uint32_u *)(v24 + (v27 << 3) + 16) & 0xfffffff;
                            if ((uint8_t)(v28 != 0xfffffff ? (uint32_t)((v16 == v28) & local_5d) : *(uint32_u *)&local_58[4]) == 0) goto continue_14062b81b;
                            v29 = (v23 << 4) | *(uint32_u *)&local_4c[4];
                            if (v29 == -1) goto break_b14;
                            v12 = (v12 & 0xffffffffffffff00) | ((uint8_t)v12 | (uint8_t)sub_1421f9870(v14, *(uint32_u *)(*(uint64_u *)v9 + 92), *(uint32_u *)(v19 + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)((uint32_t)*(uint64_u *)&local_4c[4] & 0xf) << 3) + 20), a1->f0x7b_8));
                            goto break_b14;
                        continue_14062b81b:
                            v30 = local_5c;
                            v31 = (v30 - 1) & v30;
                            local_5c = v31;
                        } while (v31 != 0);
                    }
                    if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
                    v22 = v23 + 1;
                }
            }
        }
    break_b14:
        sub_14534bc00(local_58, local_4c);
        v32 = v14 & 0xfffffff;
        v33 = *(uint32_u *)local_4c & 0xfffffff;
        if ((uint8_t)(v33 != 0xfffffff ? (uint32_t)((v32 == v33) & (v32 != 0xfffffff)) : (uint32_t)(v32 == 0xfffffff)) != 0) break;
        sub_14534bc00(local_58, &local_50);
        v34 = local_50;
        *(uint32_u *)local_58 = v34;
        v14 = v34;
    } while ((~v14 & 0xfffffff) != 0);
    v3 = (uint32_t)v12;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
