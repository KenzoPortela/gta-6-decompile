#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5e3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_141e49eb0.h"

int8_t sub_142d5e3b0(struct s_142d5e3b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v7, v8, v11, v12, v13, v14, v19, v24, v25, v26, v29, v30, v31, v32, v33, v34,
        v35, v36, v40, v41, v44, v49, v50, v53, v54;
    void *v3, *v9, *v16, *v21, *v27, *v38;
    uint128_t v5, v6, v10, v28, v39, v48;
    uint64_t v15, v17, v18, v20, v22, v37, v42, v43, v45, v46, v47, v51;
    uint8_t v23;
    struct s_142d5e3b0_32 *v52;
    uint8_t local_7c[12];
    uint8_t local_70[17];

    *(uint32_u *)local_7c = a2;
    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = (void *)a1 + 16;
    v4 = a2 >> 7;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v2;
        v9 = v3 + (uint64_t)v8 * 144;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) != a2) goto continue_142d5e426;
                if (__builtin_expect(!!((v13 | (v8 << 4)) == -1), 0)) {
                    return 0;
                }
                sub_141e49eb0(a1, local_70, local_7c);
                v14 = *(uint32_u *)&local_70[12];
                if (*(uint8_t *)&local_70[16] == 0) {
                    v15 = v14 >> 4;
                    v16 = *(ptr_u *)local_70;
                    v17 = v14 & 0xf;
                } else {
                    v16 = *(ptr_u *)local_70;
                    v17 = v14 & 0xf;
                    v15 = v14 >> 4;
                    *(uint32_u *)(v16 + v15 * 144 + (v17 << 3) + 16) = a2;
                }
                v18 = v15 * 144 + (uint64_t)v16 + (v17 << 3) + 20;
                *(uint32_u *)v18 = *(uint32_u *)v18 - 1;
                sub_141e49eb0(a1, local_70, local_7c);
                v19 = *(uint32_u *)&local_70[12];
                if (*(uint8_t *)&local_70[16] == 0) {
                    v21 = *(ptr_u *)local_70;
                    v20 = v19 >> 4;
                    v22 = v19 & 0xf;
                } else {
                    v21 = *(ptr_u *)local_70;
                    v22 = v19 & 0xf;
                    v20 = v19 >> 4;
                    *(uint32_u *)(v21 + v20 * 144 + (v22 << 3) + 16) = a2;
                }
                v23 = 1;
                if (*(int32_u *)(v21 + v20 * 144 + (v22 << 3) + 20) > 0) {
                    return v23;
                }
                v24 = a1->f0x0_32;
                if (v24 == 0) {
                    return 0;
                }
                v25 = v24 - 1;
                for (;;) {
                    v26 = v4 & v25;
                    v27 = v3 + (uint64_t)v26 * 144;
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_eq8x16(v28, v6));
                    if (v29 != 0) {
                        v30 = (uint16_t)v29;
                        do {
                            v31 = ctz32(v30);
                            if (*(uint32_u *)(v27 + ((uint64_t)v31 << 3) + 16) != a2) goto continue_142d5e554;
                            v32 = (v26 << 4) | v31;
                            if (v32 == -1) {
                                return 0;
                            }
                            v33 = v32 >> 4;
                            *(ptr_u *)&local_7c[4] = a1;
                            v34 = v24 + 0x1ffffff;
                            v35 = v33;
                            v36 = v31 & 0xf;
                            for (;;) {
                                v37 = v33;
                                v38 = v3 + v37 * 144;
                                v39 = *(uint128_t *)v38;
                                v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                                v41 = v40 == 0 ? 16 : ctz32(v40);
                                if (__builtin_expect(!!(v33 != v35), 0)) {
                                    if (v41 == 0) break;
                                    v42 = 0;
                                    for (;;) {
                                        v43 = (uint64_t)v38 + (v42 << 3) + 16;
                                        v44 = (*(uint32_u *)v43 >> 7) & v34;
                                        if ((v35 < v44 ? v24 : 0) + (v35 - v44) <= v33 - v44 + (v33 < v44 ? v24 : 0)) break;
                                        v42 = v42 + 1;
                                        if (__builtin_expect(!!(v41 == v42), 1)) {
                                            v45 = v41;
                                            goto L_b37;
                                        }
                                    }
                                    v47 = (uint64_t)v35 * 144 + (uint64_t)v3;
                                    v46 = v36;
                                    *(uint8_t *)(v46 + v47) = *(uint8_t *)(v38 + v42);
                                    *(uint64_u *)(v47 + (v46 << 3) + 16) = *(uint64_u *)v43;
                                    v48 = *(uint128_t *)v38;
                                    v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                                    v45 = v49 == 0 ? 16 : ctz32(v49);
                                } else {
                                    v45 = v41;
                                    v42 = v36;
                                }
                                v50 = v45 - 1;
                                if (v50 != (uint32_t)v42) {
                                    v51 = (uint32_t)v42;
                                    *(uint8_t *)(v38 + v51) = *(uint8_t *)(v38 + v50);
                                    *(uint64_u *)(v38 + (v51 << 3) + 16) = *(uint64_u *)(v38 + ((uint64_t)v50 << 3) + 16);
                                    v35 = v37;
                                    v36 = v50;
                                } else {
                                    v35 = v37;
                                    v36 = v42;
                                }
                            L_b37:
                                if ((uint32_t)v45 != 16) break;
                                v33 = (v33 + 1) & v25;
                            }
                            v52 = *(ptr_u *)&local_7c[4];
                            *(uint8_t *)(v3 + (uint64_t)v35 * 144 + v36) = 128;
                            v52->f0x4_32 = v52->f0x4_32 - 1;
                            return v23;
                        continue_142d5e554:
                            v53 = (v30 - 1) & v30;
                            v30 = v53;
                        } while (v30 != 0);
                    }
                    if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                        return 0;
                    }
                    v4 = v26 + 1;
                }
            continue_142d5e426:
                v54 = (v12 - 1) & v12;
                v12 = v54;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}
