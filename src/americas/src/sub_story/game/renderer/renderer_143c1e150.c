#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c1e150.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/stats/stats_1413c6ad0.h"
#include "americas/src/sub_story/game/system/system_141e19cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1435ddc40.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f8730.h"
#include "americas/src/sub_story/game/task/ai_145c12070.h"

int32_t sub_143c1e150(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v11, v12, v15, v17, v18, v19, v22, v23, v24;
    uint64_t v2, v20, v25;
    void *v9, *v13, *v16, *v26, *v27;
    uint128_t v10, v14;
    struct s_143c1e150_32 *v21;
    uint32_t local_44;
    uint8_t local_40[16];

    v1 = a3 != 0 ? a3 : 0xe7a8cdf1;
    v2 = sub_1413c6ad0(a1, a2, v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    sub_144f61e80(local_40);
    v3 = *(uint32_u *)local_40;
    v4 = *(uint32_u *)&g_1492ac980;
    local_44 = v3;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = *(ptr_u *)&g_1492ac988;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = v9 + (uint64_t)v12 * 400;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                for (;;) {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v16 + (uint64_t)v18 * 24) == v3) {
                        v19 = (v12 << 4) | v18;
                        v20 = v19 != -1 ? (uint64_t)v9 + (uint64_t)(v19 >> 4) * 400 + (uint64_t)(v18 & 0xf) * 24 + 16 : 0;
                        if (v19 == -1) goto break_b12;
                        v21 = (struct s_143c1e150_32 *)(v20 + 8);
                        goto L_b13;
                    }
                    v22 = (v17 - 1) & v17;
                    if (v22 == 0) break;
                    v17 = v22;
                }
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b12:
    sub_145c12070(local_40, &local_44);
    v23 = *(uint32_u *)&local_40[12];
    v21 = (struct s_143c1e150_32 *)((uint64_t)(v23 >> 4) * 400 + *(uint64_u *)local_40 + (uint64_t)(v23 & 0xf) * 24 + 24);
L_b13:
    v24 = v21->f0x4_32;
    if (v24 == v21->f0x0_32) {
        sub_1456f8730(v21, (v24 > 1 ? v24 >> 1 : 1) + v24);
        v25 = v21->f0x4_32;
    } else {
        v25 = v24;
    }
    v26 = (void *)v21->f0x8_64;
    v21->f0x4_32 = v25 + 1;
    v27 = v26 + (uint64_t)(uint32_t)v25 * 12;
    *(uint32_u *)v27 = a1;
    *(uint32_u *)(v27 + 4) = a2;
    *(uint32_u *)(v27 + 8) = v1;
    return (uint64_t)(uint32_t)v2;
}
