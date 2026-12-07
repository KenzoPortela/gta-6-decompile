#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1404dacd0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc5790.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"

void sub_1404dacd0(struct s_1404dacd0_0 *a1, void *a2)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v17, v24, v30, v31, v32, v34, v35, v38, v40, v41, v42,
        v43, v44, v45, v47, v48, v49, v50, v51, v53, v54, v55;
    uint64_t v2, v19, v20, v21, v22, v25, v27, v46, v56, v57;
    void *v3, *v8, *v11, *v15, *v26, *v28, *v33, *v36, *v39, *v52;
    uint128_t v5, v9, v37;
    uint8_t v16, v29;
    struct s_1404dacd0_32 *v18;
    bool v23;
    uint64_t local_60;
    uint128_t local_58;

    local_58 = *(uint128_t *)a2;
    sub_145258940(&local_58, &local_60);
    v1 = *(uint32_u *)&g_14a922d90;
    if (v1 != 0) {
        v2 = local_60;
        v3 = *(ptr_u *)&g_14a922d98;
        v4 = v1 - 1;
        v5 = (uint8_t)v2 & 0x7f;
        v6 = (uint32_t)v2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v11 + (v13 << 4)) != v2) goto continue_1404dad69;
                    v14 = (v7 << 4) | v13;
                    if (v14 == -1) goto break_b10;
                    v15 = *(ptr_u *)(v3 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                    v16 = 0;
                    goto L_b36;
                continue_1404dad69:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b10:
    v18 = *(ptr_u *)&g_147bd6028;
    v19 = v18->f0x20_64;
    for (;;) {
        if ((uint32_t)v19 == 0xfffffe) break;
        v20 = (uint64_t)(uint32_t)v19 << 2;
        v21 = (*(uint32_u *)(v18->f0x28_64 + v20) & 0xffffff) | (v19 & 0xffffffff00000000);
        v22 = atomic_cas64((uint64_t)&v18->f0x20_64, v19, v21);
        v23 = v19 == v22;
        if (v19 == v22) {
            v24 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
            v25 = v18->f0x28_64 + v20;
            *(uint32_u *)v25 = *(uint32_u *)v25 | v18->f0x30_32;
            v26 = (void *)v18->f0x0_64;
            if (v26 == NULL) break;
            v15 = v26 + v18->f0x8_32 * (uint32_t)v19;
            if (v18->f0x18_64 != 0) {
                sub_14004c030(v18, v15);
            }
            v27 = local_60;
            *(uint64_u *)v15 = v27;
            *(uint16_u *)(v15 + 8) = 0;
            *(uint32_u *)(v15 + 12) = 0;
            v28 = v15 + 16;
            *(uint8_t *)v28 = *(uint8_t *)v28 & 0xfc;
            v29 = (uint8_t)v27 & 0x7f;
            v30 = (uint32_t)v27 >> 7;
            for (;;) {
                v31 = *(uint32_u *)&g_14a922d90;
                if (v31 == 0) {
                    v32 = 0;
                } else {
                    v33 = *(ptr_u *)&g_14a922d98;
                    v34 = v31 - 1;
                    v35 = v30 & v34;
                    for (;;) {
                        v36 = v33 + (uint64_t)v35 * 272;
                        v37 = *(uint128_t *)v36;
                        v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v38 != 0) {
                            v39 = v36 + 16;
                            v40 = (uint16_t)v38;
                            for (;;) {
                                v41 = ctz32(v40);
                                if (*(uint64_u *)(v39 + (v41 << 4)) == v27) {
                                    v42 = v35 << 4;
                                    v43 = v31 << 4;
                                    v44 = v41 | v42;
                                    v16 = 1;
                                    if (v44 == v43) goto L_b36;
                                    v45 = v43 - 1;
                                    v46 = v44;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)((uint32_t)v46 >> 4) * 272 + ((uint32_t)v46 & 0xf)))) goto L_b36;
                                        if (v45 == (uint32_t)v46) goto L_b36;
                                        v46 = (uint32_t)(v46 + 1);
                                    }
                                }
                                v47 = (v40 - 1) & v40;
                                if (v47 == 0) break;
                                v40 = v47;
                            }
                        }
                        v48 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                        if (v48 != 0) break;
                        v35 = (v35 + 1) & v34;
                    }
                    v49 = *(uint32_u *)&g_14a922d94;
                    if (v49 != v31 * 1392 / 100) break;
                    v32 = v49;
                }
                sub_141fc5790(v32 << 1);
            }
            v50 = ctz32(v48);
            *(uint8_t *)(v36 + v50) = v29;
            *(uint32_u *)&g_14a922d94 = *(uint32_u *)&g_14a922d94 + 1;
            v51 = (v35 << 4) | v50;
            v52 = *(ptr_u *)&g_14a922d98;
            v53 = *(uint32_u *)&g_14a922d90 << 4;
            if (v51 == v53) {
                v54 = v51;
            } else {
                v54 = v51;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)(v54 >> 4) * 272 + (v54 & 0xf)))) break;
                    v55 = v54 + 1;
                    if (v53 == v55) {
                        v54 = v53;
                        break;
                    }
                    v54 = v55;
                }
            }
            v56 = (v54 & 0xf) << 4;
            v57 = v56 + ((uint64_t)v52 + (uint64_t)(v54 >> 4) * 272);
            *(uint64_u *)(v57 + 16) = v27;
            *(ptr_u *)(v57 + 24) = v15;
            v16 = 1;
            goto L_b36;
        }
        v19 = v23 ? v19 : v22;
    }
    __trap("bp");
L_b36:
    a1->f0x0_64 = (uint64_t)v15;
    a1->f0x8_8 = v16;
    return;
}
