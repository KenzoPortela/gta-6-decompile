#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14301c790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_141a9d720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14301c790(struct s_14301c790_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v13, v16, v17, v20, v24, v28, v31, v32, v35, v37, v38, v41, v43, v44, v45, v47, v50,
        v54, v56, v57, v60, v62, v63, v64, v66;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v18, v19, v22, v25, v29, v46, v48, v51, v53, v65,
        v67, v68;
    void *v4, *v14, *v15, *v21, *v23, *v26, *v30, *v34, *v39, *v42, *v52, *v58, *v61, *v69, *v70, *v71,
        *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84;
    uint128_t v27, v36, v40, v55, v59;
    bool v33;
    uint16_t v49;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0x50_32;
    v2 = a1->f0x5c_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = NULL;
    } else {
        if (v2 < 14) {
            v3 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v3 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        v11 = (uint64_t)(uint32_t)v3 * 208;
        v4 = (void *)sub_144d9c140(16, v11);
        if (v4 == NULL) {
            __trap("bp");
        }
        v12 = 0;
        do {
            *(uint64_u *)(v4 + v12) = 0x8080808080808080;
            *(uint64_u *)(v4 + v12 + 8) = 0x8080808080808080;
            v12 = v12 + 208;
        } while (v11 != v12);
        v13 = a1->f0x5c_32;
        if (v13 != 0) {
            v14 = (void *)*(uint64_t __seg_gs *)0x58;
            local_70 = a3;
            local_6c = v1;
            local_68 = a2;
            local_58 = (uint64_t)a1;
            v15 = (void *)a1->f0x60_64;
            v16 = v3 + 0x1ffffff;
            v17 = v3 - 1;
            v18 = *(uint64_u *)v14;
            local_64 = v16;
            local_50 = v3;
            v19 = v18 + 5192;
            v20 = v13;
            do {
                v21 = v15 + 16;
                local_48 = (uint64_t)v15;
                local_60 = (uint64_t)v21;
                v22 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v15 + v22))) goto continue_b24;
                    v23 = v21 + v22 * 12;
                    v24 = *(uint32_u *)v23;
                    v25 = (v24 >> 7) & v16;
                    for (;;) {
                        v26 = v4 + v25 * 208;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                        if (v28 != 0) break;
                        v25 = ((uint32_t)v25 + 1) & v17;
                    }
                    v29 = ctz32(v28);
                    *(uint8_t *)(v26 + v29) = (uint8_t)v24 & 0x7f;
                    v30 = v26 + v29 * 12;
                    *(uint32_u *)(v30 + 16) = *(uint32_u *)v23;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v20 = v20;
                    }
                    if (*(uint64_u *)v19 == 0) {
                        *(uint32_u *)(v30 + 20) = 0;
                    }
                    *(uint32_u *)(v30 + 20) = *(uint32_u *)(v23 + 4);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v20 = v20;
                    }
                    if (*(uint64_u *)v19 == 0) {
                        *(uint32_u *)(v30 + 24) = 0;
                    }
                    *(uint32_u *)(v30 + 24) = *(uint32_u *)(v23 + 8);
                    v20 = v20 - 1;
                continue_b24:
                    v22 = v22 + 1;
                } while (v22 != 16);
                v15 = v15 + 208;
            } while (v20 != 0);
        }
    }
    if (a3 == 0) {
        v31 = v1;
    } else {
        v32 = a1->f0x58_32;
        v33 = v32 == 0;
        if (v33) {
            v31 = v1;
        } else {
            v34 = (void *)a1->f0x60_64;
            v35 = v32 - 1;
            v36 = (uint8_t)a3 & 0x7f;
            v37 = a3 >> 7;
            for (;;) {
                v38 = v37 & v35;
                v39 = v34 + (uint64_t)v38 * 208;
                v40 = *(uint128_t *)v39;
                v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v41 != 0) {
                    v42 = v39 + 16;
                    v43 = (uint16_t)v41;
                    do {
                        v44 = ctz32(v43);
                        if (*(uint32_u *)(v42 + (uint64_t)v44 * 12) != a3) goto continue_14301ca80;
                        v45 = (v38 << 4) | v44;
                        if (v45 == -1) {
                            v31 = v1;
                            goto break_b39;
                        }
                        v46 = (uint64_t)v34 + (uint64_t)(v45 >> 4) * 208 + (uint64_t)(v44 & 0xf) * 12;
                        v31 = ~*(uint32_u *)(v46 + 24) & (v1 | *(uint32_u *)(v46 + 20));
                        goto break_b39;
                    continue_14301ca80:
                        v47 = (v43 - 1) & v43;
                        v43 = v47;
                    } while (v43 != 0);
                }
                if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) {
                    v31 = v1;
                    break;
                }
                v37 = v38 + 1;
            }
        }
    break_b39:
        v48 = sub_140c5f790(a3);
        if (v48 != 0) {
            v49 = *(uint16_u *)(v48 + 72);
            if (v49 != 0) {
                v50 = v32 - 1;
                if (!v33) {
                    v51 = *(uint64_u *)(v48 + 64);
                    v53 = v51 + ((uint64_t)v49 << 2);
                    v52 = (void *)a1->f0x60_64;
                    do {
                        v54 = *(uint32_u *)v51;
                        v55 = (uint8_t)v54 & 0x7f;
                        v56 = v54 >> 7;
                        for (;;) {
                            v57 = v56 & v50;
                            v58 = v52 + (uint64_t)v57 * 208;
                            v59 = *(uint128_t *)v58;
                            v60 = movemask8x16(v_eq8x16(v59, v_shuffle8x16(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v60 != 0) {
                                v61 = v58 + 16;
                                v62 = (uint16_t)v60;
                                do {
                                    v63 = ctz32(v62);
                                    if (*(uint32_u *)(v61 + (uint64_t)v63 * 12) != v54) goto continue_14301cb4b;
                                    v64 = (v57 << 4) | v63;
                                    if (v64 == -1) goto break_b52;
                                    v65 = (uint64_t)(v64 >> 4) * 208 + (uint64_t)v52 + (uint64_t)(v63 & 0xf) * 12;
                                    v31 = ~*(uint32_u *)(v65 + 24) & (v31 | *(uint32_u *)(v65 + 20));
                                    goto break_b52;
                                continue_14301cb4b:
                                    v66 = (v62 - 1) & v62;
                                    v62 = v66;
                                } while (v62 != 0);
                            }
                            if (movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0)) != 0) break;
                            v56 = v57 + 1;
                        }
                    break_b52:
                        v51 = v51 + 4;
                    } while (v51 != v53);
                }
            }
        }
    }
    if ((uint32_t)v3 != 0) {
        v67 = (uint64_t)(uint32_t)v3 * 208;
        v68 = 0;
        do {
            v69 = v4 + v68;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v69 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v69 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v69 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v69 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v69 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v69 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v69 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = v69 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = v69 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = v69 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = v69 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = v69 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = v69 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = v69 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = v69 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v68 = v68 + 208;
        } while (v67 != v68);
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    return (v31 >> (a2 & 0x1f)) & 1;
}

int32_t sub_14301ccb0(struct s_14301ccb0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t rsi;
    struct s_14301c790_0 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;
    float v6, v11;
    struct s_14301ccb0_32 *v7;
    void *v8;
    uint128_t v9, v10;
    struct s_14301c790_0 *v12;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_14301c790_0 *)a1->f0x38_64;
    local_bc = a4;
    local_c0 = a3;
    if (v1 != NULL) {
        if ((uint8_t)sub_14301c790(v1, local_c0, local_bc) != 0) {
            v2 = (rsi & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v3 = a1->f0x4_32;
    if (v3 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (uint64_t)v3 << 2;
    v5 = 0;
    v6 = 3.4028235e38f;
    v2 = 0;
    do {
        v7 = (struct s_14301ccb0_32 *)sub_144f1f810(*(uint32_u *)((void *)a1 + v5 + 8));
        if (v7 == NULL) goto continue_b13;
        v8 = (void *)v7->f0x18_64;
        local_b8 = *(uint128_t *)a2;
        if (v8 == NULL) goto continue_b13;
        v9 = *(uint128_t *)((void *)v7 + 144);
        v10 = local_b8;
        local_88 = *(uint128_t *)((void *)v7 + 160);
        local_78 = v9;
        local_98 = v10;
        local_a8 = v10;
        if ((uint8_t)sub_144ea88c0(&local_78, &local_88, &local_98, &local_a8) == 0) goto continue_b13;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 8))(v8, &local_b8, &local_98, &local_a8)   == 0) goto continue_b13;
        v11 = v7->f0x84_f32;
        if (!(v6 > v11)) goto continue_b13;
        v12 = (struct s_14301c790_0 *)sub_144f93d60(v7->f0x24_32, v7->f0x28_64, 49);
        if (v12 == NULL) {
            v2 = 0;
        } else {
            v2 = (uint32_t)sub_14301c790(v12, local_c0, local_bc);
        }
        v6 = v11;
    continue_b13:
        v5 = v5 + 4;
    } while (v4 != v5);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
