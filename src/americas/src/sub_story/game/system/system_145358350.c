#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145358350.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_14019bbb0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"

uint64_t sub_145358350(struct s_145358350_0 *a1, struct s_14019bbb0_2 *a2)
{
    uint32_t v1, v2, v4, v5, v10, v12, v13, v16, v18, v19, v20, v21, v22, v23;
    uint64_t v3, v6, v7, v8;
    void *v9, *v14, *v17;
    uint128_t v11, v15;
    uint32_t local_78;
    uint8_t local_74[12];

    if (a1->f0x7d_8 != 0) {
        return 0;
    }
    if (a1->f0x14_32 == 0) {
        return 0;
    }
    sub_14019bbb0(a1, local_74, a2);
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        v2 = v1 << 4;
        v3 = (uint64_t)(v1 & 0xfffffff) * 400;
        return (v3 & 0xffffffffffffff00) | (uint8_t)((v2 & 0xf) * 24 + (uint64_t)(v2 >> 4) * 400 != v3);
    }
    v4 = *(uint32_u *)&local_74[4];
    v5 = *(uint32_u *)&local_74[8];
    local_78 = *(uint32_u *)local_74;
    v6 = sub_144dd1900(&local_78, 4, 0);
    local_78 = v4;
    v7 = sub_144dd1900(&local_78, 4, (uint32_t)v6);
    local_78 = v5;
    v8 = sub_144dd1900(&local_78, 4, (uint32_t)v7);
    v9 = (void *)a1->f0x18_64;
    v10 = v1 - 1;
    v11 = (uint8_t)v8 & 0x7f;
    v12 = (uint32_t)v8 >> 7;
    for (;;) {
        v13 = v12 & v10;
        v14 = v9 + (uint64_t)v13 * 400;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = v14 + 16;
            v18 = (uint16_t)v16;
            do {
                v19 = ctz32(v18);
                if ((uint8_t)sub_145037e50(v17 + (uint64_t)v19 * 24, local_74) == 0) goto continue_1453584d2;
                v20 = v19 | (v13 << 4);
                if (v20 == -1) {
                    v2 = v1 << 4;
                    v3 = (uint64_t)(v1 & 0xfffffff) * 400;
                    return (v3 & 0xffffffffffffff00) | (uint8_t)((v2 & 0xf) * 24 + (uint64_t)(v2 >> 4) * 400 != v3);
                }
                v21 = v1 << 4;
                if (v20 == v21) {
                    v2 = v20;
                    v3 = (uint64_t)(v1 & 0xfffffff) * 400;
                    return (v3 & 0xffffffffffffff00) | (uint8_t)((v2 & 0xf) * 24 + (uint64_t)(v2 >> 4) * 400 != v3);
                }
                v2 = v20;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) {
                        v3 = (uint64_t)(v1 & 0xfffffff) * 400;
                        return (v3 & 0xffffffffffffff00) | (uint8_t)((v2 & 0xf) * 24 + (uint64_t)(v2 >> 4) * 400 != v3);
                    }
                    v22 = v2 + 1;
                    v2 = v22;
                } while (v21 != v2);
                v2 = v21;
                v3 = (uint64_t)(v1 & 0xfffffff) * 400;
                return (v3 & 0xffffffffffffff00) | (uint8_t)((v2 & 0xf) * 24 + (uint64_t)(v2 >> 4) * 400 != v3);
            continue_1453584d2:
                v23 = (v18 - 1) & v18;
                v18 = v23;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    v2 = v1 << 4;
    v3 = (uint64_t)(v1 & 0xfffffff) * 400;
    return (v3 & 0xffffffffffffff00) | (uint8_t)((v2 & 0xf) * 24 + (uint64_t)(v2 >> 4) * 400 != v3);
}
