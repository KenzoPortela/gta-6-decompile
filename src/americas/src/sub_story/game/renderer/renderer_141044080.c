#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141044080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/network/network_1420a9de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1427518c0.h"
#include "americas/src/sub_story/game/scene/scene_1450df6c0.h"

void sub_141044080(struct s_141044080_0 *a1)
{
    struct s_141044080_32 *v1, *v60;
    uint32_t v2, v4, v6, v8, v10, v18, v20, v21, v22, v23, v24, v25, v28, v29, v32, v34, v35, v36, v37,
        v38, v39, v43, v44, v47, v48, v49, v50, v55, v56, v58;
    uint64_t v3, v17, v40, v46, v51, v52, v53, v57;
    bool v5, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    struct s_141044080_33 *v19;
    void *v26, *v30, *v33, *v41, *v45, *v59;
    uint128_t v27, v31, v42, v54;
    uint64_t local_50;
    uint64_t local_48;

    sub_1420a9de0(a1);
    v1 = (struct s_141044080_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_146c72cd8 == 1) {
        local_50 = (uint64_t)a1;
        v2 = *(uint32_u *)&g_14999e568;
        for (;;) {
            v3 = v2;
            if ((v2 & 0x10000ff) == 0) {
                v4 = atomic_cas32((uint64_t)&g_14999e568, v2, v2 | 0x1000000);
                v5 = v2 == v4;
                if (v2 == v4) break;
                v2 = v5 ? v3 : (uint64_t)v4;
            } else {
                v6 = atomic_cas32((uint64_t)&g_14999e568, v2, v2 + 0x10000);
                v7 = v2 == v6;
                if (v2 != v6) {
                    v2 = v7 ? v3 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)*(uint64_u *)&g_14999e578 >> 7) & 0xffffff;
                if (v8 != 0) {
                    v9 = *(uint64_u *)&g_14999e578;
                    v10 = v8;
                    for (;;) {
                        if (v9 < 4294967296) {
                            pause();
                            v9 = *(uint64_u *)&g_14999e578;
                        } else {
                            v11 = atomic_cas64((uint64_t)&g_14999e578, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                            v12 = v9 == v11;
                            v13 = v12 ? v9 : v11;
                            if (v9 == v13) goto L_b19;
                            v9 = v13;
                        }
                        if (v10 == 1) break;
                        v10 = v10 - 1;
                    }
                }
                v14 = *(uint64_u *)&g_14999e578;
                do {
                    local_48 = v14;
                    for (; v14 <= 4294967295; v14 = local_48) {
                        if ((uint8_t)sub_140006180(&g_14999e578, 1, &local_48) != 0) goto L_b19;
                    }
                    v15 = atomic_cas64((uint64_t)&g_14999e578, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v16 = v14 == v15;
                    v14 = v16 ? v14 : v15;
                } while (local_48 != (uint64_t)v14);
            L_b19:
                v2 = v3;
            }
        }
        a1 = (struct s_141044080_0 *)local_50;
        v17 = a1->f0x38_64;
        if (v17 == 0) {
            v18 = 0x1ffff;
        } else {
            v19 = *(ptr_u *)&g_14a9ec948;
            v20 = (uint32_t)((v17 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
            v18 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
        }
        v21 = *(uint32_u *)&g_14999e580;
        if (v21 != 0) {
            v22 = v21 - 1;
            v23 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
            v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
            v25 = (v24 >> 16) ^ v24;
            v26 = *(ptr_u *)&g_14999e588;
            v27 = (uint8_t)v25 & 0x7f;
            v28 = v25 >> 7;
            for (;;) {
                v29 = v28 & v22;
                v30 = v26 + (uint64_t)v29 * 272;
                v31 = *(uint128_t *)v30;
                v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v32 != 0) {
                    v33 = v30 + 16;
                    v34 = (uint16_t)v32;
                    do {
                        v35 = ctz32(v34);
                        if (*(uint32_u *)(v33 + (v35 << 4)) != v18) goto continue_14104426a;
                        v36 = (v29 << 4) | v35;
                        if (v36 == -1) {
                            a1 = (struct s_141044080_0 *)local_50;
                            goto break_b46;
                        }
                        v37 = v36 >> 4;
                        v38 = v37;
                        v39 = v35 & 0xf;
                        for (;;) {
                            v40 = v37;
                            v41 = v26 + v40 * 272;
                            v42 = *(uint128_t *)v41;
                            v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                            v44 = v43 == 0 ? 16 : ctz32(v43);
                            if (v37 != v38) {
                                if (v44 == 0) break;
                                v45 = v41 + 16;
                                v46 = 0;
                                while ((v47 = *(uint32_u *)v45, v48 = ((v47 >> 16) ^ v47) * 0x85ebca6b, v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35, v50 = ((v49 >> 7) ^ (v49 >> 23)) & v22, (v38 < v50 ? v21 : 0) + (v38 - v50) > (v37 < v50 ? v21 : 0) + (v37 - v50))) {
                                    v46 = v46 + 1;
                                    if (v44 == v46) {
                                        v51 = v44;
                                        goto L_b43;
                                    }
                                    v45 = v45 + 16;
                                }
                                v52 = v39;
                                v53 = (uint64_t)v38 * 272 + (uint64_t)v26;
                                *(uint8_t *)(v52 + v53) = *(uint8_t *)(v41 + v46);
                                *(uint128_u *)((v52 << 4) + v53 + 16) = *(uint128_u *)v45;
                                v54 = *(uint128_t *)v41;
                                v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                                v51 = v55 == 0 ? 16 : ctz32(v55);
                            } else {
                                v51 = v44;
                                v46 = v39;
                            }
                            v56 = v51 - 1;
                            if (v56 != (uint32_t)v46) {
                                v57 = (uint32_t)v46;
                                *(uint8_t *)(v41 + v57) = *(uint8_t *)(v41 + v56);
                                *(uint128_u *)(v41 + (v57 << 4) + 16) = *(uint128_u *)(v41 + ((uint64_t)v56 << 4) + 16);
                                v38 = v40;
                                v39 = v56;
                            } else {
                                v38 = v40;
                                v39 = v46;
                            }
                        L_b43:
                            if ((uint32_t)v51 != 16) break;
                            v37 = (v37 + 1) & v22;
                        }
                        a1 = (struct s_141044080_0 *)local_50;
                        *(uint8_t *)(v26 + (uint64_t)v38 * 272 + v39) = 128;
                        *(uint32_u *)&g_14999e584 = *(uint32_u *)&g_14999e584 - 1;
                        goto break_b46;
                    continue_14104426a:
                        v58 = (v34 - 1) & v34;
                        v34 = v58;
                    } while (v34 != 0);
                }
                if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) {
                    a1 = (struct s_141044080_0 *)local_50;
                    break;
                }
                v28 = v29 + 1;
            }
        }
    break_b46:
        sub_140465670(&g_14999e568);
        v1 = (struct s_141044080_32 *)a1->f0x38_64;
    }
    v59 = (void *)v1->f0x110_64;
    if (v59 == NULL) {
        v60 = v1;
    } else {
        VCALL(v59, 0)(v59, 1);
        v60 = (struct s_141044080_32 *)a1->f0x38_64;
    }
    v1->f0x110_64 = 0;
    sub_142752470(v60);
    sub_1450df6c0(a1->f0x38_64, 0);
    a1->f0x38_64 = 0;
    return;
}
