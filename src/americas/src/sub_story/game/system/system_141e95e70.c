#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e95e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/system/system_140324330.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/network/network_141e01130.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/renderer/renderer_144395650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145b26d40.h"
#include "americas/src/sub_story/game/task/ai_145c12440.h"

void sub_141e95e70(struct s_145c12440_0 *a1)
{
    struct s_141e95e70_32 *v1;
    uint32_t v2, v4, v10, v11, v13, v19, v21, v22, v23, v31, v32, v33, v35, v36, v39, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v69, v70, v77, v81, v82, v83,
        v84;
    uint64_t v3, v7, v9, v15, v24, v25, v26, v29, v50, v59, v60, v61, v62, v63, v64, v65, v66, v68, v71,
        v74, v78;
    struct s_141e95e70_33 *v5;
    void *v6, *v12, *v14, *v16, *v20, *v27, *v28, *v37, *v40, *v67, *v72, *v73, *v75, *v76, *v79;
    int32_t v8;
    struct s_141e95e70_35 *v17;
    struct s_141e95e70_36 *v18;
    bool v30, v85;
    uint8_t v34;
    uint128_t v38, v80;
    uint32_t local_168;
    uint32_t local_164;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[128];
    uint8_t local_a8[64];

    local_150 = (uint64_t)a1;
    sub_145c12440(a1);
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_a8, 0, 0);
    *(uint64_u *)&local_a8[29] = 0;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint32_u *)&local_a8[37] = 1;
    *(uint8_t *)&local_a8[41] = 1;
    *(uint64_u *)&local_a8[44] = 0;
    *(uint64_u *)&local_a8[56] = 0;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[16] = 0xffffffff00000055;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 85) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_a8);
    if (v5->f0x94_32 != -1) {
        sub_145b26d40(v5, local_150);
    }
    v8 = *(uint32_u *)(local_150 + 4);
    local_138 = v8;
    if (v8 < 1) {
        return;
    }
    v9 = 0;
    do {
        v10 = *(uint32_u *)&g_149ab13ac;
        if (v10 == *(uint32_u *)&g_149ab13a8) {
            v11 = (v10 < 2 ? 1 : v10 >> 1) + v10;
            v12 = (void *)sub_144d9c140(8, (uint64_t)v11 << 7);
            v13 = *(uint32_u *)&g_149ab13ac;
            v14 = *(ptr_u *)&g_149ab13b0;
            if (v13 != 0) {
                memcpy(v12, v14, (uint64_t)v13 << 7);
            }
            if (v14 == NULL) {
                v15 = v13;
            } else {
                sub_144d9c130(v14);
                v15 = *(uint32_u *)&g_149ab13ac;
            }
            *(ptr_u *)&g_149ab13b0 = v12;
            *(uint32_u *)&g_149ab13a8 = v11;
        } else {
            v15 = v10;
            v12 = *(ptr_u *)&g_149ab13b0;
        }
        *(uint32_u *)&g_149ab13ac = v15 + 1;
        v16 = v12 + ((uint64_t)(uint32_t)v15 << 7);
        if (v12 != NULL) {
            *(uint128_u *)v16 = 0;
            *(uint32_u *)(v16 + 120) = 0;
            *(uint32_u *)(v16 + 123) = 0;
        }
        v17 = (struct s_141e95e70_35 *)local_150;
        local_130 = v9;
        if ((uint8_t)sub_140324330(*(uint64_u *)(v17->f0x8_64 + (v9 << 3)), v16, local_128) == 0) goto continue_b25;
        v18 = *(ptr_u *)local_128;
        v19 = v18->f0x8_32;
        v20 = (void *)v18->f0x10_64;
        v21 = v19 << 4;
        if (v21 == 0) {
            v22 = 0;
        } else {
            v22 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v22 >> 4) * 1808 + (v22 & 0xf)))) break;
                v23 = v22 + 1;
                if (v21 == v23) {
                    v22 = v21;
                    break;
                }
                v22 = v23;
            }
        }
        v24 = (uint64_t)(v19 & 0xfffffff) * 1808;
        local_148 = v24;
        v25 = (uint64_t)(v22 >> 4) * 1808 + (v22 & 0xf) * 112;
        if (v25 == v24) goto continue_b25;
        local_148 = local_148 + 16;
        local_168 = v21;
        local_160 = (uint64_t)v20;
        v26 = v25 + 16;
        do {
            v27 = v20 + v26;
            local_164 = v22;
            local_140 = (uint64_t)v27;
            local_158 = (uint64_t)v27 + 8;
            for (;;) {
                v28 = *(ptr_u *)&g_149ab13c0;
                v29 = *(uint32_u *)&g_149ab13b8;
                for (;;) {
                    v30 = (uint32_t)v29 == 0;
                    if (v30) {
                        v31 = 0;
                    } else {
                        v32 = v29 - 1;
                        v33 = *(uint32_u *)local_140;
                        v34 = (uint8_t)v33 & 0x7f;
                        v35 = v33 >> 7;
                        for (;;) {
                            v36 = v35 & v32;
                            v37 = v28 + (uint64_t)v36 * 272;
                            v38 = *(uint128_t *)v37;
                            v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16((uint128_t)v34, (uint128_t)v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v39 != 0) {
                                v40 = v37 + 16;
                                v41 = (uint16_t)v39;
                                do {
                                    v42 = ctz32(v41);
                                    if (*(uint32_u *)(v40 + (v42 << 4)) != v33) goto continue_141e96169;
                                    v43 = (uint32_t)v29 << 4;
                                    v44 = v42 | (v36 << 4);
                                    if (v44 != v43) {
                                        v45 = local_164;
                                        v46 = v44;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v46 >> 4) * 272 + (v46 & 0xf)))) {
                                                v47 = v46;
                                                break;
                                            }
                                            v48 = v46 + 1;
                                            if (v43 == v48) {
                                                v47 = v43;
                                                break;
                                            }
                                            v46 = v48;
                                        }
                                        v49 = local_168;
                                        v20 = (void *)local_160;
                                    } else {
                                        v47 = v43;
                                        v49 = local_168;
                                        v45 = local_164;
                                        v20 = (void *)local_160;
                                    }
                                    v50 = local_158;
                                    goto break_b64;
                                continue_141e96169:
                                    v51 = (v41 - 1) & v41;
                                    v41 = v51;
                                } while (v41 != 0);
                            }
                            v52 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                            if (v52 != 0) break;
                            v35 = v36 + 1;
                        }
                        v53 = *(uint32_u *)&g_149ab13bc;
                        if (v53 != (uint32_t)v29 * 1392 / 100) {
                            v54 = ctz32(v52);
                            *(uint8_t *)(v37 + v54) = v34;
                            *(uint32_u *)&g_149ab13bc = *(uint32_u *)&g_149ab13bc + 1;
                            v55 = (v36 << 4) | v54;
                            v28 = *(ptr_u *)&g_149ab13c0;
                            v56 = *(uint32_u *)&g_149ab13b8 << 4;
                            if (v55 != v56) {
                                v49 = local_168;
                                v20 = (void *)local_160;
                                v45 = local_164;
                                v50 = local_158;
                                v47 = v55;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v47 >> 4) * 272 + (v47 & 0xf)))) break;
                                    v57 = v47 + 1;
                                    if (v56 == v57) {
                                        v47 = v56;
                                        break;
                                    }
                                    v47 = v57;
                                }
                            } else {
                                v47 = v55;
                                v50 = local_158;
                                v49 = local_168;
                                v45 = local_164;
                                v20 = (void *)local_160;
                            }
                            *(uint32_u *)(v28 + (uint64_t)(v47 >> 4) * 272 + ((v47 & 0xf) << 4) + 16) = *(uint32_u *)local_140;
                            goto break_b64;
                        }
                        v31 = v53;
                    }
                    v58 = v31 << 1;
                    v59 = mulhi_u64((uint64_t)(v58 < 17 ? 16 : v58) * 100 + 86, 0x2f149902f149903) - 1;
                    v60 = (v59 >> 1) | v59;
                    v61 = (v60 >> 2) | v60;
                    v62 = (v61 >> 4) | v61;
                    v63 = (v62 >> 8) | v62;
                    v64 = ((v63 >> 16) | v63) + 1;
                    v65 = v64 >> 4;
                    v66 = v65 * 272;
                    v67 = (void *)sub_144d9c140(16, v66);
                    *(ptr_u *)&g_149ab13c0 = v67;
                    *(uint32_u *)&g_149ab13b8 = (uint32_t)(v64 >> 4);
                    v68 = 0;
                    do {
                        *(uint64_u *)(v67 + v68) = 0x8080808080808080;
                        *(uint64_u *)(v67 + v68 + 8) = 0x8080808080808080;
                        v68 = v68 + 272;
                    } while (v66 != v68);
                    if (v30) goto continue_b53;
                    v69 = v65 + 0x1ffffff;
                    v70 = v65 - 1;
                    v71 = (uint64_t)(uint32_t)v29 * 272 + (uint64_t)v28;
                    v72 = v28;
                    do {
                        v73 = v72 + 16;
                        v74 = 0;
                        do {
                            v75 = v72 + v74;
                            if (sub_overflow_s8(0, *(uint8_t *)v75)) goto continue_b51;
                            v76 = v73 + (v74 << 4);
                            v77 = *(uint32_u *)v76;
                            v78 = (v77 >> 7) & v69;
                            for (;;) {
                                v79 = v67 + v78 * 272;
                                v80 = *(uint128_t *)v79;
                                v81 = movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0));
                                if (v81 != 0) break;
                                v78 = ((uint32_t)v78 + 1) & v70;
                            }
                            v82 = ctz32(v81);
                            *(uint8_t *)(v79 + v82) = (uint8_t)v77 & 0x7f;
                            *(uint128_u *)(v79 + (v82 << 4) + 16) = *(uint128_u *)v76;
                            *(uint8_t *)v75 = 128;
                        continue_b51:
                            v74 = v74 + 1;
                        } while (v74 != 16);
                        v72 = v72 + 272;
                    } while ((uint64_t)v72 != v71);
                continue_b53:
                    if (v28 == NULL) {
                        v28 = v67;
                        v29 = (uint32_t)(v64 >> 4);
                    } else {
                        break;
                    }
                }
                sub_144d9c130(v28);
            }
        break_b64:
            *(uint64_u *)(v28 + (uint64_t)(v47 >> 4) * 272 + ((v47 & 0xf) << 4) + 24) = v50;
            v83 = v49;
            if (v45 == v49) goto continue_b72;
            v84 = v45 + 1;
            for (;;) {
                v85 = v84 == v49;
                if (v84 >= v49) {
                    if (v85) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v84 >> 4) * 1808 + (v84 & 0xf)))) {
                    v83 = v84;
                    goto continue_b72;
                }
                v84 = v84 + 1;
            }
        continue_b72:
            v26 = (uint64_t)(v83 >> 4) * 1808 + (v83 & 0xf) * 112 + 16;
            v22 = v83;
        } while (v26 != local_148);
    continue_b25:
        v9 = local_130 + 1;
    } while (v9 != local_138);
    return;
}
