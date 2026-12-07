#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142222ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_140437210.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_141d67860.h"
#include "americas/src/sub_story/game/network/network_141f67be0.h"
#include "americas/src/sub_story/game/network/network_142220d90.h"
#include "americas/src/sub_story/game/network/network_14512af20.h"
#include "americas/src/sub_story/game/animation/animation_1455aa800.h"

void sub_142222ad0(struct s_1455aa800_0 *a1)
{
    uint32_t v1, v2, v4, v5, v7, v8, v9, v13, v14, v27, v34, v35, v40, v42, v44;
    bool v3, v41, v46, v50;
    void *v6, *v11, *v32, *v37, *v38;
    uint64_t v10, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28, v30, v31, v36, v39;
    uint128_t v12, v33;
    struct s_142222ad0_32 *v15;
    struct s_142222ad0_33 *v29;
    int64_t v43, v45, v47, v48, v49;
    uint8_t local_60[32];

    v1 = *(uint32_u *)&g_147445e50;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147445e50, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (uint32_t)sub_1455aa800(a1);
            if (v4 != -1) {
                v5 = *(uint32_u *)&g_147445e40;
                v6 = *(ptr_u *)&g_147445e48;
                v7 = v4 >> 4;
                *(uint32_u *)&local_60[12] = v5 + 0x1ffffff;
                *(uint32_u *)&local_60[8] = v5 - 1;
                v8 = v7;
                v9 = v4 & 0xf;
                for (;;) {
                    v10 = v7;
                    v11 = v6 + v10 * 400;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                    v14 = v13 == 0 ? 16 : ctz32(v13);
                    if (v7 != v8) {
                        if (v14 == 0) break;
                        *(uint64_u *)&local_60[24] = v14;
                        v15 = v11 + 16;
                        v16 = 0;
                        for (;;) {
                            v17 = v15->f0x0_64;
                            *(ptr_u *)&local_60[16] = v15;
                            v18 = v15->f0x8_64;
                            v19 = ror64(((v17 * 0x88a129ea80000000) | ((v17 * 0x87c37b91114253d5) >> 33)) * 0x4cf5ad432745937f, 37) * 5;
                            v20 = ((ror64(((v18 * 0x4e8b26fe00000000) | ((v18 * 0x4cf5ad432745937f) >> 31)) * 0x87c37b91114253d5, 33) + v19 + 0x52dce729) * 5 + 0x38495ab5) ^ 0x10;
                            v21 = ((v19 + 0x52dce729) ^ 0x10) + v20;
                            v22 = v20 + v21;
                            v23 = ((v21 >> 33) ^ v21) * 0xff51afd7ed558ccd;
                            v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
                            v25 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
                            v26 = ((v25 >> 33) ^ v25) * 0xc4ceb9fe1a85ec53;
                            v27 = ((((uint32_t)(v26 >> 33) ^ (uint32_t)v26) + ((uint32_t)(v24 >> 33) ^ (uint32_t)v24)) >> 7) & *(uint32_u *)&local_60[12];
                            if (v8 - v27 + (v8 < v27 ? v5 : 0) <= v7 - v27 + (v7 < v27 ? v5 : 0)) break;
                            v16 = v16 + 1;
                            if (*(uint64_u *)&local_60[24] == v16) {
                                v28 = v14;
                                goto L_b24;
                            }
                            v15 = (struct s_142222ad0_32 *)(*(uint64_u *)&local_60[16] + 24);
                        }
                        v29 = *(ptr_u *)&local_60[16];
                        v30 = v9;
                        v31 = (uint64_t)v8 * 400 + (uint64_t)v6;
                        *(uint8_t *)(v30 + v31) = *(uint8_t *)(v11 + v16);
                        v32 = (void *)(v31 + v30 * 24);
                        sub_14512af20(v32 + 16, v29);
                        *(uint64_u *)(v32 + 32) = v29->f0x10_64;
                        v33 = *(uint128_t *)v11;
                        v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                        v28 = v34 == 0 ? 16 : ctz32(v34);
                    } else {
                        v28 = v14;
                        v16 = v9;
                    }
                    v35 = v28 - 1;
                    if (v35 == (uint32_t)v16) {
                        v8 = v10;
                        v9 = v16;
                    } else {
                        v36 = (uint32_t)v16;
                        v37 = v11 + (uint64_t)v35 * 24;
                        *(uint8_t *)(v11 + v36) = *(uint8_t *)(v11 + v35);
                        v38 = v11 + v36 * 24;
                        sub_14512af20(v38 + 16, v37 + 16);
                        *(uint64_u *)(v38 + 32) = *(uint64_u *)(v37 + 32);
                        v8 = v10;
                        v9 = v35;
                    }
                L_b24:
                    if ((uint32_t)v28 != 16) break;
                    v7 = (v7 + 1) & *(uint32_u *)&local_60[8];
                }
                *(uint8_t *)(v6 + (uint64_t)v8 * 400 + v9) = 128;
                *(uint32_u *)&g_147445e44 = *(uint32_u *)&g_147445e44 - 1;
            }
            sub_140465670(&g_147445e50);
            *(uint128_u *)a1 = 0;
            return;
        }
        v39 = v1;
        v40 = atomic_cas32((uint64_t)&g_147445e50, v1, v1 + 0x10000);
        v41 = v1 == v40;
        if (v1 != v40) {
            v1 = v41 ? v39 : (uint64_t)v40;
            continue;
        }
        v42 = ((uint32_t)*(uint64_u *)&g_147445e60 >> 7) & 0xffffff;
        if (v42 != 0) {
            v43 = *(uint64_u *)&g_147445e60;
            v44 = v42;
            for (;;) {
                if (v43 < 4294967296) {
                    pause();
                    v43 = *(uint64_u *)&g_147445e60;
                } else {
                    v45 = atomic_cas64((uint64_t)&g_147445e60, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
                    v46 = v43 == v45;
                    v47 = v46 ? v43 : v45;
                    if (v43 == v47) goto L_b17;
                    v43 = v47;
                }
                if (v44 == 1) break;
                v44 = v44 - 1;
            }
        }
        v48 = *(uint64_u *)&g_147445e60;
        do {
            *(uint64_u *)local_60 = v48;
            for (; v48 <= 4294967295; v48 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180(&g_147445e60, 1, local_60) != 0) goto L_b17;
            }
            v49 = atomic_cas64((uint64_t)&g_147445e60, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
            v50 = v48 == v49;
            v48 = v50 ? v48 : v49;
        } while (*(uint64_u *)local_60 != (uint64_t)v48);
    L_b17:
        v1 = v39;
    }
}
