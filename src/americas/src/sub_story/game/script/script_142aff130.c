#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aff130.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/task/ai_1415294b0.h"
#include "americas/src/sub_story/game/task/ai_141529660.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/system/system_1444898b0.h"
#include "americas/src/sub_story/game/system/datbHandle.h"

int8_t sub_142aff130(uint32_t a1, struct s_142aff130_1 *a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v29;
    void *v2, *v7, *v10, *v16;
    uint128_t v4, v8, v19, v20;
    uint64_t v14, v21, v23, v24, v25, v26;
    struct s_142aff130_32 *v15;
    struct s_142aff130_33 *v17;
    uint16_t v18, v28;
    v256_t v22;
    struct s_142aff130_34 *v27;
    uint8_t local_88[64];
    uint8_t local_48[40];

    v1 = *(uint32_u *)&g_149e24cc8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e24cd0;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 208;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 12) != a1) goto continue_142aff19f;
                v13 = (v6 << 4) | v12;
                v14 = v13 != -1 ? (uint64_t)v2 + (uint64_t)(v13 >> 4) * 208 + (uint64_t)(v12 & 0xf) * 12 + 16 : 0;
                if (v13 == -1) {
                    return 0;
                }
                v15 = (struct s_142aff130_32 *)sub_141529660();
                v16 = (void *)(v14 + 4);
                if ((uint8_t)sub_1444b5780(*(uint64_u *)v16) == 0) {
                    return 0;
                }
                v17 = (struct s_142aff130_33 *)sub_1415294b0(v15, 0xef1bfda171b93e6a);
                if (v17 == NULL) {
                    return 0;
                }
                sub_1444b5900(local_48, v15->f0xb030_64, *(uint64_u *)v16);
                *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
                v18 = v17->f0x8_16;
                if (v18 == 0xffff || (uint16_t)(v17->f0xa_16 - 1) > 0xfffd) {
                    v19 = 0;
                    v20 = 0;
                } else {
                    v21 = (uint64_t)local_88 + ((uint64_t)((uint32_t)v18 >> 6) << 3) + 32;
                    *(uint64_u *)v21 = *(uint64_u *)v21 | ((uint64_t)1 << ((uint8_t)v18 & 0x3f));
                    v22 = *(v256_u *)&local_88[32];
                    v19 = trunc128_256(v22);
                    v20 = extract128_256(v22, 128);
                }
                if (ne1_256(concat256_128(v20, v19), v256(0, 0, 0, 0))) {
                    v23 = 0;
                    do {
                        v24 = (uint64_t)local_88 + (v23 << 3);
                        v25 = *(uint64_u *)(v24 + 32);
                        v26 = *(uint64_u *)(v24 + 64) & v25;
                        if (v23 > 2) break;
                        v23 = v23 + 1;
                    } while (v25 == v26);
                    if (v25 != v26) {
                        return 0;
                    }
                }
                v27 = (struct s_142aff130_34 *)sub_14448ae30(*(uint64_u *)v16, v17->f0x8_32);
                if (v27 == NULL) {
                    return 0;
                }
                a2->f0x0_32 = v27->f0x0_32;
                a2->f0x4_16 = v27->f0x4_16;
                v28 = v27->f0x6_16;
                a2->f0x6_16 = v28;
                return 1;
            continue_142aff19f:
                v29 = (v11 - 1) & v11;
                v11 = v29;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}
