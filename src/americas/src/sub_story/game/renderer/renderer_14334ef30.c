#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ef30.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/script/script_142582a90.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_145a42920.h"

void sub_14334ef30(uint64_t a1, struct s_14334ef30_1 *a2)
{
    uint64_t v1, v21;
    uint32_t v2, v5, v6, v8, v9, v12, v14, v15, v16, v17, v18, v19, v20, v24, v25, v27, v28, v31, v33,
        v34, v35, v36;
    void *v3, *v10, *v13, *v22, *v23, *v29, *v32;
    bool v4;
    uint128_t v7, v11, v26, v30;
    uint8_t local_28[24];

    if (a2->f0x90_32 != 601) {
        return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    v2 = *(uint32_u *)&g_148570298;
    v3 = *(ptr_u *)&g_1485702a0;
    v4 = v2 == 0;
    if (v4) {
        v5 = v2 << 4;
    } else {
        v6 = v2 - 1;
        v7 = (uint8_t)v1 & 0x7f;
        v8 = (uint32_t)v1 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = v3 + (uint64_t)v9 * 2192;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v13 + ((v15 << 7) + ((uint64_t)v15 << 3))) != (uint32_t)v1) goto continue_14334efb5;
                    v16 = v15 | (v9 << 4);
                    if (v16 == -1) {
                        v5 = v2 << 4;
                        goto L_b16;
                    }
                    v17 = v2 << 4;
                    if (v16 == v17) {
                        v5 = v16;
                        goto L_b16;
                    }
                    v5 = v16;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 2192 + (v5 & 0xf)))) goto L_b16;
                        v18 = v5 + 1;
                        if (v17 == v18) {
                            v5 = v17;
                            goto L_b16;
                        }
                        v5 = v18;
                    }
                continue_14334efb5:
                    v19 = (v14 - 1) & v14;
                    v14 = v19;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v5 = v2 << 4;
    }
L_b16:
    v20 = v5 & 0xf;
    v21 = (v20 << 7) + ((uint64_t)v20 << 3) + (uint64_t)(v5 >> 4) * 2192;
    if (v21 == (uint64_t)(v2 & 0xfffffff) * 2192) {
        return;
    }
    v22 = v3 + v21;
    v23 = v22 + 16;
    if (!v4) {
        v24 = *(uint32_u *)v23;
        v25 = v2 - 1;
        v26 = (uint8_t)v24 & 0x7f;
        v27 = v24 >> 7;
        for (;;) {
            v28 = v27 & v25;
            v29 = v3 + (uint64_t)v28 * 2192;
            v30 = *(uint128_t *)v29;
            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v31 != 0) {
                v32 = v29 + 16;
                v33 = (uint16_t)v31;
                do {
                    v34 = ctz32(v33);
                    if (*(uint32_u *)(v32 + ((v34 << 7) + ((uint64_t)v34 << 3))) != v24) goto continue_14334f0aa;
                    v35 = v34 | (v28 << 4);
                    if (v35 == -1) goto break_b28;
                    sub_142583db0(&g_148570298, v35);
                    goto break_b28;
                continue_14334f0aa:
                    v36 = (v33 - 1) & v33;
                    v33 = v36;
                } while (v33 != 0);
            }
            if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
            v27 = v28 + 1;
        }
    }
break_b28:
    sub_145a42980(local_28);
    sub_140107cf0(local_28, v22 + 24, 0);
    return;
}
