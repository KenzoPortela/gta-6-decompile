#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402ab7d0.h"
#include "unsorted/140229980.h"
#include "unsorted/1402ab5e0.h"

int32_t sub_1402ab7d0(uint32_t a1)
{
    uint32_t v1, v3, v5, v7, v8, v9, v10, v11, v13, v14, v17, v18, v19, v20, v21, v22, v23, v29, v30,
        v33, v34, v35, v36, v41, v42, v45;
    uint64_t v2, v15, v24, v25, v26, v32, v37, v38, v39, v43, v44;
    void *v4, *v27, *v31;
    struct s_1402ab7d0_32 *v6;
    uint128_t v12, v16, v28, v40;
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
        return (uint64_t)v7;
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
            v18 = (uint16_t)v17;
            for (;;) {
                v19 = ctz32(v18);
                if (*(uint32_u *)((void *)&g_1487a39a0 + v15 + (v19 << 4)) == a1) {
                    v20 = (v14 << 4) | v19;
                    if (v20 == -1) {
                        return (uint64_t)v7;
                    }
                    v21 = v20 >> 4;
                    v22 = v21;
                    v23 = v19 & 0xf;
                    for (;;) {
                        v24 = v21;
                        v25 = v24 * 272;
                        v26 = v25 + (uint64_t)g_1487a3990;
                        v27 = (void *)&g_1487a39a0 + v25;
                        v28 = *(uint128_t *)v26;
                        v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                        v30 = v29 == 0 ? 16 : ctz32(v29);
                        if (v21 != v22) {
                            if (v30 == 0) break;
                            local_68 = v30;
                            v31 = v27;
                            v32 = 0;
                            while ((v33 = *(uint32_u *)v31, v34 = ((v33 >> 16) ^ v33) * 0x85ebca6b, v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35, v36 = ((v35 >> 7) ^ (v35 >> 23)) & v8, (v22 < v36 ? v7 : 0) + (v22 - v36) > (v21 < v36 ? v7 : 0) + (v21 - v36))) {
                                v32 = v32 + 1;
                                if (local_68 == v32) {
                                    v37 = v30;
                                    goto L_b19;
                                }
                                v31 = v31 + 16;
                            }
                            v38 = v23;
                            v39 = (uint64_t)v22 * 272 + (uint64_t)g_1487a1150;
                            *(uint8_t *)(v38 + v39 + 0x2840) = *(uint8_t *)(v26 + v32);
                            *(uint128_t *)((v38 << 4) + v39 + 0x2850) = *(uint128_t *)v31;
                            v40 = *(uint128_t *)v26;
                            v41 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                            v37 = v41 == 0 ? 16 : ctz32(v41);
                        } else {
                            v37 = v30;
                            v32 = v23;
                        }
                        v42 = v37 - 1;
                        if (v42 != (uint32_t)v32) {
                            v43 = (uint32_t)v32;
                            *(uint8_t *)(v26 + v43) = *(uint8_t *)(v26 + v42);
                            *(uint128_t *)(v27 + (v43 << 4)) = *(uint128_t *)(v27 + ((uint64_t)v42 << 4));
                            v22 = v24;
                            v23 = v42;
                        } else {
                            v22 = v24;
                            v23 = v32;
                        }
                    L_b19:
                        if ((uint32_t)v37 != 16) break;
                        v21 = (v21 + 1) & v8;
                    }
                    v44 = v23;
                    *(uint8_t *)(g_1487a1150 + (uint64_t)v22 * 272 + v44 + 0x2840) = 128;
                    *(uint32_u *)&g_1487a3984 = *(uint32_u *)&g_1487a3984 - 1;
                    return v44;
                }
                v45 = (v18 - 1) & v18;
                if (v45 == 0) break;
                v18 = v45;
            }
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
            v44 = v7;
            break;
        }
        v13 = v14 + 1;
    }
    return v44;
}
