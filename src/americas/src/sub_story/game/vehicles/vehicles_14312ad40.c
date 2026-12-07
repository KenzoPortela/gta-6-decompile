#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312ad40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/stats/stats_14026ae50.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143126960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14312ad40(struct s_140830a10_0 *a1, void *a2, void *a3)
{
    struct s_14312ad40_32 *v1;
    struct s_14312ad40_33 *v2;
    uint128_t v3, v4, v5, v10, v23, v68, v74;
    uint32_t v6, v8, v12, v13, v15, v17, v18, v19, v20, v21, v24, v26, v27, v28, v29, v30, v31, v32, v35,
        v36, v37, v38, v39, v40, v41, v42, v44, v61, v65, v69;
    struct s_14312ad40_34 *v7;
    uint64_t v9, v11, v33, v34, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v57, v60, v62,
        v64, v66, v70, v73;
    uint8_t v14;
    void *v16, *v22, *v25, *v55, *v56, *v58, *v59, *v63, *v67, *v71;
    v256_t v72;
    uint8_t local_b4[28];

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0) {
        return;
    }
    v1 = (struct s_14312ad40_32 *)sub_140830a10(a1);
    v2 = (struct s_14312ad40_33 *)sub_140c45dd0(v1);
    if (v2 == NULL) {
        v3 = sub_143126960(sub_140a06bf0(v1->f0x9c_32));
    } else {
        v3 = v2->f0x2b0_32;
    }
    v4 = *(uint128_t *)a2;
    v5 = pshufb(insert128(v3, as_u32(as_f32((uint32_t)v3) + 100.0f), 0, 32), u128(0x302010080808080, 0x302010003020100));
    if (v1 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = *(ptr_u *)&g_14abbe8c8;
        v8 = (uint32_t)(((uint64_t)v1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    v9 = (((uint64_t)v1 >> 33) ^ (uint64_t)v1) * 0xff51afd7ed558ccd;
    *(uint128_u *)&local_b4[12] = *(uint128_u *)a2;
    v10 = *(uint128_t *)a3;
    v11 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
    v12 = (v11 >> 33) ^ v11;
    v13 = v12 >> 7;
    v14 = (uint8_t)v12 & 0x7f;
    for (;;) {
        v15 = *(uint32_u *)&g_14a4b9948;
        v16 = *(ptr_u *)&g_14a4b9950;
        if (v15 == 0) {
            v17 = 0;
            v18 = 0;
        } else {
            v19 = v15 - 1;
            v20 = v13;
            for (;;) {
                v21 = v20 & v19;
                v22 = v16 + (uint64_t)v21 * 1808;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v23));
                if (v24 != 0) {
                    v25 = v22 + 16;
                    v26 = (uint16_t)v24;
                    do {
                        v27 = ctz32(v26);
                        if (*(uint64_u *)(v25 + (uint64_t)v27 * 112) != (uint64_t)v1) goto continue_14312aef8;
                        v28 = v15 << 4;
                        v29 = v27 | (v21 << 4);
                        if (v29 == v28) {
                            v30 = v28;
                        } else {
                            v31 = v29;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v31 >> 4) * 1808 + (v31 & 0xf)))) {
                                    v30 = v31;
                                    goto L_b37;
                                }
                                v32 = v31 + 1;
                                v31 = v32;
                            } while (v28 != v31);
                            v30 = v28;
                        }
                    L_b37:
                        v33 = v30 >> 4;
                        v34 = v30 & 0xf;
                        goto break_b38;
                    continue_14312aef8:
                        v35 = (v26 - 1) & v26;
                        v26 = v35;
                    } while (v26 != 0);
                }
                v36 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v36 != 0) break;
                v20 = v21 + 1;
            }
            v37 = *(uint32_u *)&g_14a4b994c;
            if (v37 != v15 * 1392 / 100) {
                v38 = ctz32(v36);
                *(uint8_t *)(v22 + v38) = v14;
                *(uint32_u *)&g_14a4b994c = *(uint32_u *)&g_14a4b994c + 1;
                v16 = *(ptr_u *)&g_14a4b9950;
                v39 = (v21 << 4) | v38;
                v40 = *(uint32_u *)&g_14a4b9948 << 4;
                if (v39 == v40) {
                    v41 = v39;
                } else {
                    v41 = v39;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v41 >> 4) * 1808 + (v41 & 0xf)))) break;
                        v42 = v41 + 1;
                        if (v40 == v42) {
                            v41 = v40;
                            break;
                        }
                        v41 = v42;
                    }
                }
                v34 = v41 & 0xf;
                v33 = v41 >> 4;
                v43 = v34 * 112 + (v33 * 1808 + (uint64_t)v16);
                *(ptr_u *)(v43 + 16) = v1;
                *(uint32_u *)(v43 + 32) = 0x1ffff;
                break;
            }
            v17 = v37;
            v18 = v15;
        }
        v44 = v17 << 1;
        v45 = mulhi_u64((uint64_t)(v44 < 17 ? 16 : v44) * 100 + 86, 0x2f149902f149903) - 1;
        v46 = (v45 >> 1) | v45;
        v47 = (v46 >> 2) | v46;
        v48 = (v47 >> 4) | v47;
        v49 = (v48 >> 8) | v48;
        v50 = ((v49 >> 16) | v49) + 1;
        v51 = (v50 >> 4) * 1808;
        v52 = sub_144d9c140(16, v51);
        *(uint64_u *)&g_14a4b9950 = v52;
        *(uint32_u *)&g_14a4b9948 = (uint32_t)(v50 >> 4);
        v53 = 0;
        do {
            *(uint64_u *)(v52 + v53) = 0x8080808080808080;
            *(uint64_u *)((void *)(v52 + v53) + 8) = 0x8080808080808080;
            v53 = v53 + 1808;
        } while (v51 != v53);
        if (v18 != 0) {
            v54 = (uint64_t)v18 * 1808 + (uint64_t)v16;
            v55 = v16;
            do {
                v56 = v55 + 16;
                v57 = 0;
                do {
                    v58 = v55 + v57;
                    if (sub_overflow_s8(0, *(uint8_t *)v58)) goto continue_b27;
                    v59 = v56 + v57 * 112;
                    v60 = *(uint64_u *)v59;
                    v61 = *(uint32_u *)&g_14a4b9948 - 1;
                    v62 = ((v60 >> 33) ^ v60) * 0xff51afd7ed558ccd;
                    v63 = *(ptr_u *)&g_14a4b9950;
                    v64 = ((v62 >> 33) ^ v62) * 0xc4ceb9fe1a85ec53;
                    v65 = (v64 >> 33) ^ v64;
                    v66 = (v65 >> 7) & v61;
                    for (;;) {
                        v67 = v63 + v66 * 1808;
                        v68 = *(uint128_t *)v67;
                        v69 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                        if (v69 != 0) break;
                        v66 = ((uint32_t)v66 + 1) & v61;
                    }
                    v70 = ctz32(v69);
                    *(uint8_t *)(v67 + v70) = (uint8_t)v65 & 0x7f;
                    v71 = v67 + v70 * 112;
                    *(uint64_u *)(v71 + 16) = *(uint64_u *)v59;
                    *(uint32_u *)(v71 + 32) = *(uint32_u *)(v59 + 16);
                    v72 = *(v256_u *)(v59 + 64);
                    *(v256_u *)(v71 + 48) = *(v256_u *)(v59 + 32);
                    *(v256_u *)(v71 + 80) = v72;
                    *(uint8_t *)(v71 + 112) = *(uint8_t *)(v59 + 96);
                    *(uint8_t *)v58 = 128;
                continue_b27:
                    v57 = v57 + 1;
                } while (v57 != 16);
                v55 = v55 + 1808;
            } while ((uint64_t)v55 != v54);
        }
        if (v16 != NULL) {
            sub_144d9c130(v16);
        }
    }
break_b38:
    v73 = v34 * 112 + (v33 * 1808 + (uint64_t)v16);
    *(uint32_u *)(v73 + 32) = v6;
    v74 = *(uint128_u *)&local_b4[12];
    *(uint128_u *)(v73 + 36) = *(uint128_u *)local_b4;
    *(uint128_u *)(v73 + 48) = v74;
    *(uint128_t *)(v73 + 64) = v10;
    *(uint128_t *)(v73 + 80) = v_fsub32x4(v4, v5);
    *(uint128_t *)(v73 + 96) = v_fadd32x4(v5, v4);
    *(uint8_t *)(v73 + 112) = 0;
    return;
}
