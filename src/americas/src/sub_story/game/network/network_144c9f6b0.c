#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c9f6b0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_140b478b0.h"
#include "americas/src/sub_story/game/task/ai_143811f10.h"
#include "americas/src/sub_story/game/audio/audio_143811fd0.h"
#include "americas/src/sub_story/game/audio/audio_143815240.h"
#include "americas/src/sub_story/game/audio/audio_144c23c10.h"
#include "americas/src/sub_story/game/audio/audio_144c33060.h"

void sub_144c9f6b0(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v23, v24, v27, v33,
        v34, v38, v39, v40, v41, v44, v46, v48;
    bool v3, v45, v50, v54;
    void *v5, *v21, *v31, *v36, *v37;
    uint64_t v9, v20, v26, v28, v29, v30, v35, v42, v43;
    struct s_144c9f6b0_32 *v10;
    uint128_t v22, v32;
    struct s_144c9f6b0_33 *v25;
    int64_t v47, v49, v51, v52, v53;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14ab4e6f8;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14ab4e6f8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14ab4e710;
            v5 = *(ptr_u *)&g_14ab4e718;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 208 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v7 >> 4) * 208 + (v7 & 0xf) * 12;
            if (v9 == (uint64_t)(v4 & 0xfffffff) * 208) {
                sub_140465670(&g_14ab4e6f8); return;
            }
            v10 = v5 + (v9 + 16);
            v11 = v6;
            for (;;) {
                if (v10->f0x4_32 == 0) {
                    sub_143815240(v10->f0x0_32);
                    if (v7 != v11) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 208 + (v7 & 0xf)))) break;
                            v12 = v7 + 1;
                            if (v11 == v12) {
                                v7 = v11;
                                break;
                            }
                            v7 = v12;
                        }
                    }
                    v13 = *(uint32_u *)&g_14ab4e710;
                    v5 = *(ptr_u *)&g_14ab4e718;
                    v14 = v7 >> 4;
                    v15 = v13 - 1;
                    v16 = v13 + 0x1ffffff;
                    local_4c = v15;
                    v17 = v14;
                    v18 = v7 & 0xf;
                    v19 = v15;
                    for (;;) {
                        v20 = v14;
                        v21 = v5 + v20 * 208;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                        v24 = v23 == 0 ? 16 : ctz32(v23);
                        if (v14 != v17) {
                            if (v24 == 0) break;
                            v25 = v21 + 16;
                            v26 = 0;
                            while ((v27 = (v25->f0x0_32 >> 7) & v16, (v17 < v27 ? v13 : 0) + (v17 - v27) > (v14 < v27 ? v13 : 0) + (v14 - v27))) {
                                v26 = v26 + 1;
                                if (v24 == v26) {
                                    v28 = v24;
                                    v19 = local_4c;
                                    goto L_b48;
                                }
                                v25 = (void *)v25 + 12;
                            }
                            v29 = v18;
                            v30 = (uint64_t)v17 * 208 + (uint64_t)v5;
                            *(uint8_t *)(v29 + v30) = *(uint8_t *)(v21 + v26);
                            v31 = (void *)(v30 + v29 * 12);
                            *(uint32_u *)(v31 + 24) = v25->f0x8_32;
                            *(uint64_u *)(v31 + 16) = v25->f0x0_64;
                            v32 = *(uint128_t *)v21;
                            v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                            v28 = v33 == 0 ? 16 : ctz32(v33);
                            v19 = local_4c;
                        } else {
                            v28 = v24;
                            v26 = v18;
                        }
                        v34 = v28 - 1;
                        if (v34 != (uint32_t)v26) {
                            v35 = (uint32_t)v26;
                            *(uint8_t *)(v21 + v35) = *(uint8_t *)(v21 + v34);
                            v36 = v21 + (uint64_t)v34 * 12;
                            v37 = v21 + v35 * 12;
                            *(uint32_u *)(v37 + 24) = *(uint32_u *)(v36 + 24);
                            *(uint64_u *)(v37 + 16) = *(uint64_u *)(v36 + 16);
                            v17 = v20;
                            v18 = v34;
                        } else {
                            v17 = v20;
                            v18 = v26;
                        }
                    L_b48:
                        if ((uint32_t)v28 != 16) break;
                        v14 = (v14 + 1) & v19;
                    }
                    v38 = v13 << 4;
                    *(uint8_t *)(v5 + (uint64_t)v17 * 208 + v18) = 128;
                    *(uint32_u *)&g_14ab4e714 = *(uint32_u *)&g_14ab4e714 - 1;
                    if (v7 == v38) {
                        v11 = v7;
                    } else {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 208 + (v7 & 0xf)))) {
                                v11 = v38;
                                break;
                            }
                            v39 = v7 + 1;
                            if (v38 == v39) {
                                v11 = v38;
                                v7 = v11;
                                break;
                            }
                            v7 = v39;
                        }
                    }
                } else {
                    v40 = v10->f0x8_32;
                    if (v40 != 0) {
                        if (v40 != 1) goto L_b57;
                    } else {
                        if ((uint8_t)sub_143812160(v10->f0x0_32) == 0) {
                            v10->f0x8_32 = 2;
                            if ((uint64_t)v10 != *(uint64_u *)&g_14ab4e718 + (uint64_t)(*(uint32_u *)&g_14ab4e710 & 0xfffffff) * 208 + 16) continue;
                            break;
                        }
                        v10->f0x8_32 = 1;
                    }
                    if ((uint8_t)sub_143811f10(v10->f0x0_32) != 0) {
                        v10->f0x8_32 = 2;
                    }
                L_b57:
                    if (v7 != v11) {
                        for (;;) {
                            v41 = v7 + 1;
                            if (v41 >= v11) {
                                if (v41 == v11) break;
                                v7 = v41;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v41 >> 4) * 208 + (v41 & 0xf)))) {
                                    v7 = v41;
                                    goto L_b64;
                                }
                                v7 = v41;
                            }
                        }
                        v7 = v11;
                    } else {
                        v11 = v7;
                    }
                }
            L_b64:
                v42 = (uint64_t)(v7 >> 4) * 208 + (uint64_t)v5 + (uint64_t)(v7 & 0xf) * 12;
                if (v42 == (uint64_t)(*(uint32_u *)&g_14ab4e710 & 0xfffffff) * 208 + *(uint64_u *)&g_14ab4e718) break;
                v10 = (struct s_144c9f6b0_32 *)(v42 + 16);
            }
            sub_140465670(&g_14ab4e6f8); return;
        }
        v43 = v1;
        v44 = atomic_cas32((uint64_t)&g_14ab4e6f8, v1, v1 + 0x10000);
        v45 = v1 == v44;
        if (v1 != v44) {
            v1 = v45 ? v43 : (uint64_t)v44;
            continue;
        }
        v46 = ((uint32_t)*(uint64_u *)&g_14ab4e708 >> 7) & 0xffffff;
        v47 = *(uint64_u *)&g_14ab4e708;
        v48 = v46;
        while (v48 != 0) {
            if (v47 < 4294967296) {
                pause();
                v47 = *(uint64_u *)&g_14ab4e708;
            } else {
                v49 = atomic_cas64((uint64_t)&g_14ab4e708, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
                v50 = v47 == v49;
                v51 = v50 ? v47 : v49;
                if (v47 == v51) {
                    v1 = v43;
                    goto continue_b1;
                }
                v47 = v51;
            }
            v48 = v48 - 1;
        }
        v52 = *(uint64_u *)&g_14ab4e708;
        do {
            local_48 = v52;
            for (; v52 <= 4294967295; v52 = local_48) {
                if ((uint8_t)sub_140006180(&g_14ab4e708, 1, &local_48) != 0) {
                    v1 = v43;
                    goto continue_b1;
                }
            }
            v53 = atomic_cas64((uint64_t)&g_14ab4e708, (uint64_t)v52, (uint64_t)(v52 + -4294967296));
            v54 = v52 == v53;
            v52 = v54 ? v52 : v53;
        } while (local_48 != (uint64_t)v52);
        v1 = v43;
    }
}
