#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211f470.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14011e0a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vfx/vfx_1411c7c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14211f470(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v24, v32, v34, v35, v36,
        v38, v41;
    void *v2, *v11, *v14, *v22, *v23, *v25, *v26, *v42;
    uint128_t v8, v12;
    uint64_t v21, v27, v28, v30, v33, v37, v39;
    struct s_14211f470_32 *v29;
    struct s_14211f470_33 *v31;
    bool v40;

    v1 = *(uint32_u *)&g_149e71c50;
    v2 = *(ptr_u *)&g_149e71c58;
    if (v1 == 0) {
        v3 = v1 << 4;
    } else {
        v4 = v1 - 1;
        v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v4;
            v11 = v2 + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + (uint64_t)v16 * 24) != a2) goto continue_14211f6b5;
                    v17 = v16 | (v10 << 4);
                    if (v17 == -1) {
                        v3 = v1 << 4;
                        goto L_b9;
                    }
                    v18 = v1 << 4;
                    if (v17 == v18) {
                        v3 = v17;
                        goto L_b9;
                    }
                    v3 = v17;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf)))) goto L_b9;
                        v19 = v3 + 1;
                        if (v18 == v19) {
                            v3 = v18;
                            goto L_b9;
                        }
                        v3 = v19;
                    }
                continue_14211f6b5:
                    v20 = (v15 - 1) & v15;
                    v15 = v20;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v3 = v1 << 4;
    }
L_b9:
    v21 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
    if (v21 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v22 = v2 + (v21 + 16);
    v23 = v22 + 12;
    v24 = *(uint32_u *)v23;
    if (v24 == 0) {
        return;
    }
    v25 = v22 + 16;
    v26 = *(ptr_u *)v25;
    v27 = 0;
    for (;;) {
        v28 = v27 << 3;
        v29 = *(ptr_u *)(v26 + v28);
        if (v29->f0x20_32 == a1) break;
        v27 = v27 + 1;
        if (v24 == v27) {
            return;
        }
    }
    v29->f0xc_32 = 0;
    v30 = v29->f0x10_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    v29->f0x8_32 = 0;
    v29->f0x10_64 = 0;
    v31 = *(ptr_u *)&g_149e71c90;
    v32 = ((uint64_t)v29 - v31->f0x0_64) / v31->f0x8_32;
    v33 = v31->f0x20_64;
    v34 = ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) & 0x7f000000) | v32) + 0x1000000;
    v35 = (v34 & 0x7f000000) != 0 ? v34 : (v32 & 0xffffff) | 0x1000000;
    v36 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
    v37 = v35 & 0xffffff;
    v38 = v35 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v31->f0x28_64 + (v37 << 2)) = ((uint32_t)v33 & 0xffffff) | v38;
        v39 = atomic_cas64((uint64_t)&v31->f0x20_64, v33, ((v33 & 0xffffffff00000000) | v37) + 0x100000000);
        v40 = v33 == v39;
        if (v33 != v39) {
            v33 = v40 ? v33 : v39;
        } else {
            break;
        }
    }
    if (v31->f0x18_64 != 0) {
        sub_140189080(v31, v29);
    }
    v41 = *(uint32_u *)v23 - 1;
    if (v41 != (uint32_t)v27) {
        v42 = *(ptr_u *)v25;
        *(uint64_u *)(v42 + v28) = *(uint64_u *)(v42 + ((uint64_t)v41 << 3));
        v27 = *(uint32_u *)v23 - 1;
    }
    *(uint32_u *)v23 = v27;
    return;
}
