#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0dc90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_14095c500.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/renderer/renderer_140cda4f0.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141d0dc90(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v11, v14, v15, v18, v19, v20, v21, v23, v25, v26, v29, v31, v32,
        v35, v36, v37, v38, v39, v41, v43, v45;
    bool v3, v42, v47, v51;
    struct s_141d0dc90_32 *v4;
    void *v10, *v16, *v24, *v27, *v28, *v30, *v33;
    uint128_t v12, v13, v17, v34;
    uint64_t v22, v40;
    int64_t v44, v46, v48, v49, v50;
    uint64_t local_60;

    if (a2 == 0x1ffff) {
        return;
    }
    v1 = *(uint32_u *)&g_14751ad38;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_141d0dc90_32 *)sub_142367fd0(a1);
            if (v4 == NULL) {
                sub_140465670(&g_14751ad38); return;
            }
            v5 = v4->f0xf40_32;
            if (v5 == 0) {
                sub_140465670(&g_14751ad38); return;
            }
            v6 = v5 - 1;
            v7 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (void *)v4->f0xf48_64;
            v11 = v9 >> 7;
            v12 = (uint8_t)v9 & 0x7f;
            v13 = v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v14 = v11;
            for (;;) {
                v15 = v14 & v6;
                v16 = v10 + (uint64_t)v15 * 144;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v13));
                if (v18 != 0) {
                    v19 = (uint16_t)v18;
                    for (;;) {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) == a2) {
                            v21 = (v15 << 4) | v20;
                            v22 = v21 != -1 ? (uint64_t)v10 + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 16 : 0;
                            if (v21 == -1) {
                                v23 = v5;
                                goto break_b34;
                            }
                            v24 = (void *)(v22 + 4);
                            v25 = *(uint32_u *)v24;
                            v26 = v25 & 0x3fffff;
                            if (v26 <= 31) {
                                v27 = (void *)v4 + (uint64_t)v26 * 40;
                                if (*(uint32_u *)(v27 + 2624) == v25) {
                                    v28 = v27 + 2616;
                                    sub_140004b40(&g_14abcdd18);
                                    *(uint128_u *)v28 = 0;
                                    sub_144d9dab0(&g_14abcdd18);
                                }
                            }
                            *(uint32_u *)v24 = 0;
                            v23 = v4->f0xf40_32;
                            goto break_b34;
                        }
                        v29 = (v19 - 1) & v19;
                        if (v29 == 0) break;
                        v19 = v29;
                    }
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                    v23 = v5;
                    break;
                }
                v14 = v15 + 1;
            }
        break_b34:
            if (v23 == 0) {
                sub_140465670(&g_14751ad38); return;
            }
            v30 = (void *)v4->f0xf48_64;
            v31 = v23 - 1;
            for (;;) {
                v32 = v11 & v31;
                v33 = v30 + (uint64_t)v32 * 144;
                v34 = *(uint128_t *)v33;
                v35 = movemask8x16(v_eq8x16(v34, v13));
                if (v35 != 0) {
                    v36 = (uint16_t)v35;
                    for (;;) {
                        v37 = ctz32(v36);
                        if (*(uint32_u *)(v33 + ((uint64_t)v37 << 3) + 16) == a2) {
                            v38 = v37 | (v32 << 4);
                            if (v38 == -1) {
                                sub_140465670(&g_14751ad38); return;
                            }
                            sub_142368030((void *)v4 + 3904, v38);
                            sub_140465670(&g_14751ad38); return;
                        }
                        v39 = (v36 - 1) & v36;
                        if (v39 == 0) break;
                        v36 = v39;
                    }
                }
                if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                v11 = v32 + 1;
            }
            sub_140465670(&g_14751ad38); return;
        }
        v40 = v1;
        v41 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 0x10000);
        v42 = v1 == v41;
        if (v1 != v41) {
            v1 = v42 ? v40 : (uint64_t)v41;
            continue;
        }
        v43 = ((uint32_t)*(uint64_u *)&g_14751ad48 >> 7) & 0xffffff;
        if (v43 != 0) {
            v44 = *(uint64_u *)&g_14751ad48;
            v45 = v43;
            for (;;) {
                if (v44 < 4294967296) {
                    pause();
                    v44 = *(uint64_u *)&g_14751ad48;
                } else {
                    v46 = atomic_cas64((uint64_t)&g_14751ad48, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
                    v47 = v44 == v46;
                    v48 = v47 ? v44 : v46;
                    if (v44 == v48) goto L_b19;
                    v44 = v48;
                }
                if (v45 == 1) break;
                v45 = v45 - 1;
            }
        }
        v49 = *(uint64_u *)&g_14751ad48;
        do {
            local_60 = v49;
            for (; v49 <= 4294967295; v49 = local_60) {
                if ((uint8_t)sub_140006180(&g_14751ad48, 1, &local_60) != 0) goto L_b19;
            }
            v50 = atomic_cas64((uint64_t)&g_14751ad48, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
            v51 = v49 == v50;
            v49 = v51 ? v49 : v50;
        } while (local_60 != (uint64_t)v49);
    L_b19:
        v1 = v40;
    }
}
