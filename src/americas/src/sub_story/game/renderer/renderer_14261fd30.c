#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14261fd30.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14261fd30(struct s_14261fd30_0 *a1, void *a2)
{
    void *v1, *v12, *v40, *v44, *v46, *v54;
    uint64_t v2, v32, v33, v34, v35, v36, v37, v38, v39, v41, v43, v45, v47, v57;
    bool v3;
    uint32_t v4, v5, v6, v7, v8, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v42, v48, v49, v50, v51, v52, v53, v56;
    uint8_t v10;
    uint128_t v13, v55;

    v1 = *(ptr_u *)&g_1476aa828;
    v2 = *(uint32_u *)&g_1476aa820;
    for (;;) {
        v3 = (uint32_t)v2 == 0;
        if (__builtin_expect(!!(v3), 0)) {
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a2;
            v6 = v2 - 1;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v6;
            for (;;) {
                v12 = v1 + (uint64_t)v11 * 144;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v14 != 0), 1)) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v5) goto continue_14261fde6;
                        v17 = (uint32_t)v2 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v20 >> 4) * 144 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b30;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b30:
                        a1->f0x8_32 = v17;
                        a1->f0xc_32 = v19;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_14261fde6:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v6;
            }
            v24 = *(uint32_u *)&g_1476aa824;
            if (v24 != (uint32_t)v2 * 1392 / 100) {
                v25 = ctz32(v23);
                v26 = (uint32_t)v2 << 4;
                *(uint8_t *)(v12 + v25) = v10;
                *(uint32_u *)&g_1476aa824 = v24 + 1;
                v27 = (v11 << 4) | v25;
                if (v27 == v26) {
                    v28 = v26;
                } else {
                    v29 = v27;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) {
                            v28 = v29;
                            goto L_b38;
                        }
                        v30 = v29 + 1;
                        v29 = v30;
                    } while (v26 != v29);
                    v28 = v26;
                }
            L_b38:
                a1->f0x0_64 = (uint64_t)v1;
                a1->f0x8_32 = v26;
                a1->f0xc_32 = v28;
                a1->f0x10_8 = 1;
                break;
            }
            v4 = v24;
        }
        v31 = v4 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v39 = v37 >> 4;
        v38 = (v37 & 0xfffffffffffffff0) * 9;
        v40 = (void *)sub_144d9c140(16, v38);
        *(ptr_u *)&g_1476aa828 = v40;
        *(uint32_u *)&g_1476aa820 = (uint32_t)(v37 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)(v40 + v41 + 8) = 0x8080808080808080;
            v41 = v41 + 144;
        } while (v38 != v41);
        if (!v3) {
            v42 = v39 - 1;
            v43 = (uint64_t)(uint32_t)v2 * 144 + (uint64_t)v1;
            v44 = v1;
            do {
                v45 = 0;
                do {
                    v46 = v44 + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b20;
                    v47 = (uint64_t)v44 + (v45 << 3) + 16;
                    v48 = *(uint32_u *)v47;
                    v49 = ((v48 >> 16) ^ v48) * 0x85ebca6b;
                    v50 = ((v49 >> 13) ^ v49) * 0xc2b2ae35;
                    v51 = (v50 >> 16) ^ v50;
                    v52 = v51 >> 7;
                    for (;;) {
                        v53 = v52 & v42;
                        v54 = v40 + (uint64_t)v53 * 144;
                        v55 = *(uint128_t *)v54;
                        v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                        if (v56 != 0) break;
                        v52 = v53 + 1;
                    }
                    v57 = ctz32(v56);
                    *(uint8_t *)(v54 + v57) = (uint8_t)v51 & 0x7f;
                    *(uint64_u *)(v54 + (v57 << 3) + 16) = *(uint64_u *)v47;
                    *(uint8_t *)v46 = 128;
                continue_b20:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v44 = v44 + 144;
            } while ((uint64_t)v44 != v43);
        }
        if (v1 == NULL) {
            v1 = v40;
            v2 = (uint32_t)(v37 >> 4);
        } else {
            sub_144d9c130(v1);
            v1 = *(ptr_u *)&g_1476aa828;
            v2 = *(uint32_u *)&g_1476aa820;
        }
    }
    return;
}
