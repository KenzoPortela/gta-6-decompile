#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab7d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"

void sub_1402ab7d0(uint32_t a1)
{
    uint32_t v1, v3, v5, v7, v8, v9, v10, v11, v13, v14, v17, v19, v20, v21, v22, v23, v24, v30, v31,
        v34, v35, v36, v37, v42, v43, v45;
    uint64_t v2, v15, v18, v25, v26, v27, v33, v38, v39, v40, v44;
    void *v4, *v28, *v32;
    struct s_1402ab7d0_32 *v6;
    uint128_t v12, v16, v29, v41;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[17];

    local_5c = a1;
    sub_1402ab5e0(local_58, &local_5c);
    v1 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v2 = v1 >> 4;
        v3 = v1 & 0xf;
        v4 = *(ptr_u *)local_58;
    } else {
        v4 = *(ptr_u *)local_58;
        v5 = v1 & 0xf;
        v2 = v1 >> 4;
        *(uint32_u *)(v4 + v2 * 272 + (v5 << 4) + 16) = a1;
        v3 = v5;
    }
    v6 = *(ptr_u *)(v4 + v2 * 272 + (v3 << 4) + 24);
    v6->f0x8_64 = 0xffffffffffffffff;
    v6->f0x24_32 = 0xffffffff;
    v6->f0x34_8 = 0;
    v7 = *(uint32_u *)&g_1487a3980;
    if (v7 == 0) {
        return;
    }
    v8 = v7 - 1;
    v9 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
    v11 = (v10 >> 16) ^ v10;
    v12 = (uint8_t)v11 & 0x7f;
    v13 = v11 >> 7;
    for (;;) {
        v14 = v13 & v8;
        v15 = (uint64_t)v14 * 272;
        v16 = *(uint128_t *)(g_1487a3990 + v15);
        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v17 != 0) {
            v18 = v15 + (uint64_t)&g_1487a39a0;
            v19 = (uint16_t)v17;
            for (;;) {
                v20 = ctz32(v19);
                if (*(uint32_u *)(v18 + (v20 << 4)) == a1) {
                    v21 = (v14 << 4) | v20;
                    if (v21 == -1) {
                        return;
                    }
                    v22 = v21 >> 4;
                    v23 = v22;
                    v24 = v20 & 0xf;
                    for (;;) {
                        v25 = v22;
                        v26 = v25 * 272;
                        v27 = v26 + (uint64_t)g_1487a3990;
                        v28 = (void *)&g_1487a39a0 + v26;
                        v29 = *(uint128_t *)v27;
                        v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                        v31 = v30 == 0 ? 16 : ctz32(v30);
                        if (v22 != v23) {
                            if (v31 == 0) break;
                            local_68 = v31;
                            v32 = v28;
                            v33 = 0;
                            while ((v34 = *(uint32_u *)v32, v35 = ((v34 >> 16) ^ v34) * 0x85ebca6b, v36 = ((v35 >> 13) ^ v35) * 0xc2b2ae35, v37 = ((v36 >> 7) ^ (v36 >> 23)) & v8, (v23 < v37 ? v7 : 0) + (v23 - v37) > (v22 < v37 ? v7 : 0) + (v22 - v37))) {
                                v33 = v33 + 1;
                                if (local_68 == v33) {
                                    v38 = v31;
                                    goto L_b19;
                                }
                                v32 = v32 + 16;
                            }
                            v39 = v24;
                            v40 = (uint64_t)v23 * 272 + (uint64_t)g_1487a1150;
                            *(uint8_t *)(v39 + v40 + 0x2840) = *(uint8_t *)(v27 + v33);
                            *(uint128_t *)((v39 << 4) + v40 + 0x2850) = *(uint128_t *)v32;
                            v41 = *(uint128_t *)v27;
                            v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                            v38 = v42 == 0 ? 16 : ctz32(v42);
                        } else {
                            v38 = v31;
                            v33 = v24;
                        }
                        v43 = v38 - 1;
                        if (v43 != (uint32_t)v33) {
                            v44 = (uint32_t)v33;
                            *(uint8_t *)(v27 + v44) = *(uint8_t *)(v27 + v43);
                            *(uint128_t *)(v28 + (v44 << 4)) = *(uint128_t *)(v28 + ((uint64_t)v43 << 4));
                            v23 = v25;
                            v24 = v43;
                        } else {
                            v23 = v25;
                            v24 = v33;
                        }
                    L_b19:
                        if ((uint32_t)v38 != 16) break;
                        v22 = (v22 + 1) & v8;
                    }
                    *(uint8_t *)(g_1487a1150 + (uint64_t)v23 * 272 + v24 + 0x2840) = 128;
                    *(uint32_u *)&g_1487a3984 = *(uint32_u *)&g_1487a3984 - 1;
                    return;
                }
                v45 = (v19 - 1) & v19;
                if (v45 == 0) break;
                v19 = v45;
            }
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
        v13 = v14 + 1;
    }
    return;
}
