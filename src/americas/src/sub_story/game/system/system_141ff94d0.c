#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141ff94d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/stats/stats_140470af0.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

int32_t sub_141ff94d0(void *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = *(ptr_u *)&g_14a951cc0;
    v2 = *(uint32_u *)&g_14a951cbc;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            if (*(uint64_u *)(v1 + v4) == (uint64_t)a1) {
                return (uint64_t)v2;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (v2 == *(uint32_u *)&g_14a951cb8) {
        ((void (*)(FD_ANYARGS))sub_140fdaec0)(&g_14a951cb8, (v2 > 1 ? v2 >> 1 : 1) + v2, &g_14a951cb8);
        v5 = *(uint32_u *)&g_14a951cbc;
        v1 = *(ptr_u *)&g_14a951cc0;
    } else {
        v5 = v2;
    }
    *(uint32_u *)&g_14a951cbc = (uint32_t)v5 + 1;
    *(ptr_u *)(v1 + (v5 << 3)) = a1;
    return v5;
}

void sub_141ff9560(void *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = *(ptr_u *)&g_14a951cf0;
    v2 = *(uint32_u *)&g_14a951cec;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            if (*(uint64_u *)(v1 + v4) == (uint64_t)a1) {
                return;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (v2 == *(uint32_u *)&g_14a951ce8) {
        ((void (*)(FD_ANYARGS))sub_140fdaec0)(&g_14a951ce8, (v2 > 1 ? v2 >> 1 : 1) + v2, &g_14a951ce8);
        v5 = *(uint32_u *)&g_14a951cec;
        v1 = *(ptr_u *)&g_14a951cf0;
    } else {
        v5 = v2;
    }
    *(uint32_u *)&g_14a951cec = (uint32_t)v5 + 1;
    *(ptr_u *)(v1 + (v5 << 3)) = a1;
    return;
}

int32_t sub_141ff95f0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;
    float v5, v6;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    local_18 = v_shuffle32x4(v2, v2, 1, 2, 6, 7);
    return sub_144e3bf50(v2, &local_18, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32));
}

int8_t sub_141ff9670(uint64_t a1, struct s_141ff9670_1 *a2, void *a3)
{
    struct s_141ff9670_32 *v1;
    struct s_141ff9670_33 *v2;
    uint128_t v3, v4;
    struct s_141ff9670_34 *v5;

    v1 = (struct s_141ff9670_32 *)a2->f0x10_64;
    if (v1->f0x2b_8 != 10) {
        return 0;
    }
    v2 = (struct s_141ff9670_33 *)a2->f0x8_64;
    if (v2->f0x2b_8 != 8) {
        v3 = v_fsub32x4(*(uint128_t *)(a3 + 80), *(uint128_u *)v1);
        v4 = v_fmul32x4(v3, v3);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 10000.0f)) {
            v5 = (struct s_141ff9670_34 *)sub_144eb5520(*(uint64_u *)&g_14a9e88c0, v1, v2);
            if (v5 != NULL) {
                return v5->f0x1b_8 != 0;
            }
        }
    }
    return 0;
}

int32_t sub_141ff96d0(struct s_141ff96d0_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x10_16 == 0) {
        return v1;
    }
    if (a2 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = sub_14094ffe0(*(uint32_u *)(a1->f0x8_64 + v2));
            if (v4 == 0) goto continue_b9;
            if ((uint8_t)sub_144f16110(*(uint32_u *)v4) == 0 && (*(uint8_t *)(a1->f0x8_64 + v2 + 25) & 2) == 0) {
                return 0;
            }
        continue_b9:
            v3 = v3 + 1;
            v2 = v2 + 28;
        } while (v3 < a1->f0x10_16);
    } else {
        v5 = 0;
        v6 = 0;
        do {
            v7 = sub_14094ffe0(*(uint32_u *)(a1->f0x8_64 + v5));
            if (v7 != 0) {
                if ((uint8_t)sub_144f16110(*(uint32_u *)v7) == 0) {
                    return 0;
                }
            }
            v6 = v6 + 1;
            v5 = v5 + 28;
        } while (v6 < a1->f0x10_16);
    }
    return v1;
}

void sub_141ff9770(struct s_141ff9770_0 *a1)
{
    uint64_t v1, v2, v3;

    if (a1->f0x10_16 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = sub_14094ffe0(*(uint32_u *)(a1->f0x8_64 + v1));
        if (v3 == 0) goto continue_b4;
        if ((*(uint8_t *)(a1->f0x8_64 + v1 + 25) & 2) == 0) goto continue_b4;
        if ((uint8_t)sub_144f16110(*(uint32_u *)v3) == 0) {
            sub_14025f410(a1->f0x8_64 + v1, 1);
        }
    continue_b4:
        v2 = v2 + 1;
        v1 = v1 + 28;
    } while (v2 < a1->f0x10_16);
    return;
}

void sub_141ff97e0(void *a1)
{
    void *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v4, v7, v8;

    v1 = *(ptr_u *)&g_14a951ce0;
    v2 = *(uint32_u *)&g_14a951cdc;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            if (*(uint64_u *)(v1 + v4) == (uint64_t)a1) {
                return;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (v2 == *(uint32_u *)&g_14a951cd8) {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = *(uint32_u *)&g_14a951cdc;
        if (v6 != 0) {
            memcpy(v1, *(uint64_u *)&g_14a951ce0, (uint64_t)v6 << 3);
        }
        v7 = *(uint64_u *)&g_14a951ce0;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(ptr_u *)&g_14a951ce0 = v1;
        *(uint32_u *)&g_14a951cd8 = v5;
        v8 = *(uint32_u *)&g_14a951cdc;
    } else {
        v8 = v2;
    }
    *(uint32_u *)&g_14a951cdc = (uint32_t)v8 + 1;
    *(ptr_u *)(v1 + (v8 << 3)) = a1;
    return;
}

void sub_141ff98b0(void *a1, uint32_t a2, uint8_t a3, uint64_t a4)
{
    uint64_t v1;
    void *v2;
    struct s_1409ea7e0_0 *v3;

    v1 = a2;
    v2 = a1 + (v1 * 9 + v1 * 18 + v1);
    if (*(uint8_t *)(v2 + 24) == 0) {
        return;
    }
    v3 = (struct s_1409ea7e0_0 *)sub_144eae890(*(uint32_u *)(v2 + 4));
    if (v3 != NULL && a3 != 0) {
        sub_1409ea7e0(v3, 0);
    }
    sub_14025f410(v2, 1); return;
}

void sub_141ff9910(struct s_141ff9910_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v9, *v10, *v12, *v13, *v14, *v26, *v27, *v28, *v29, *v30, *v32, *v43, *v47, *v50,
        *v52, *v57, *v64, *v65, *v66, *v67, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80,
        *v81, *v82, *v83, *v84, *v85, *v86;
    uint32_t v2, v3, v15, v16, v17, v18, v19, v20, v24, v31, v33, v46, v53, v54, v55, v59, v61, v62, v68;
    uint64_t v5, v6, v7, v8, v11, v21, v22, v25, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45,
        v48, v49, v51, v56, v63, v69, v70;
    uint128_t v23, v58, v60;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    if (v3 < 9) {
        v4 = (void *)a1 + 32;
        v5 = v3 & 0xf;
    } else {
        v4 = (void *)sub_144d9c140(16, (uint64_t)v3 * 5392);
        v5 = v3;
    }
    a1->f0x10_64 = (uint64_t)v4;
    a1->f0x0_32 = v3;
    if (v5 != 0) {
        v6 = v5 * 5392;
        v7 = 0;
        do {
            *(uint64_u *)(v4 + v7) = 0x8080808080808080;
            *(uint64_u *)(v4 + v7 + 8) = 0x8080808080808080;
            v7 = v7 + 5392;
        } while (v6 != v7);
    }
    if (v2 == 0) {
        if (((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v8 = (uint64_t)v2 * 5392 + (uint64_t)v1;
    v9 = v1;
    do {
        v10 = v9 + 16;
        v11 = 0;
        do {
            v12 = v9 + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b50;
            v13 = v10 + v11 * 336;
            v14 = v13 + 48;
            v15 = *(uint32_u *)v13;
            v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = a1->f0x0_32;
            v20 = (v19 - 1) & (v18 >> 7);
            v21 = v19;
            do {
                v22 = a1->f0x10_64 + (uint64_t)v20 * 5392;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 == 0) goto continue_b49;
                v25 = ctz32(v24);
                *(uint8_t *)(v22 + v25) = (uint8_t)v18 & 0x7f;
                v26 = (void *)(v22 + v25 * 336);
                v27 = v26 + 64;
                *(uint32_u *)(v26 + 16) = *(uint32_u *)v13;
                v28 = v26 + 48;
                *(ptr_u *)v28 = v27;
                v29 = v26 + 32;
                *(uint64_u *)v29 = 2;
                *(uint64_u *)v27 = 0x8080808080808080;
                *(uint64_u *)(v27 + 8) = 0x8080808080808080;
                *(uint64_u *)(v26 + 208) = 0x8080808080808080;
                *(uint64_u *)(v26 + 216) = 0x8080808080808080;
                v30 = v13 + 16;
                v31 = *(uint32_u *)v30;
                v32 = v13 + 20;
                v33 = *(uint32_u *)v32;
                if (v33 != 0) {
                    if ((v31 & 0xfffffff) == 2) {
                        if (v33 < 14) {
                            v34 = 2;
                        } else {
                            v35 = mulhi_u64((uint64_t)v33 * 100 + 86, 0x2f149902f149903) - 1;
                            v36 = (v35 >> 1) | v35;
                            v37 = (v36 >> 2) | v36;
                            v38 = (v37 >> 4) | v37;
                            v39 = (v38 >> 8) | v38;
                            v40 = (v39 >> 16) | v39;
                            v41 = (v40 >> 32) | v40;
                            if (v41 > 46) {
                                v42 = v41 + 1;
                                v34 = v42 >> 4;
                                v43 = (void *)sub_144d9c140(16, (v42 & 0xfffffffffffffff0) * 9);
                                if (v43 == NULL) {
                                    v43 = v27;
                                }
                                *(ptr_u *)v28 = v43;
                                *(uint32_u *)v29 = (uint32_t)(v42 >> 4);
                                v27 = v43;
                            } else {
                                v34 = 2;
                            }
                        }
                        v44 = (v34 << 4) + (v34 << 7);
                        v45 = 0;
                        do {
                            *(uint64_u *)(v27 + v45) = 0x8080808080808080;
                            *(uint64_u *)(v27 + v45 + 8) = 0x8080808080808080;
                            v45 = v45 + 144;
                        } while (v44 != v45);
                        v46 = *(uint32_u *)v30;
                        if (v46 != 0) {
                            v47 = *(ptr_u *)(v13 + 32);
                            v48 = (uint64_t)v46 * 144 + (uint64_t)v47;
                            do {
                                v49 = 0;
                                do {
                                    v50 = v47 + v49;
                                    if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b21;
                                    v51 = (uint64_t)v47 + (v49 << 3) + 16;
                                    v52 = *(ptr_u *)v28;
                                    v53 = *(uint32_u *)v51 & 0x3fffff;
                                    v54 = v53 == 0x3fffff ? 0xffffffff : v53;
                                    v55 = *(uint32_u *)v29 - 1;
                                    v56 = (v54 >> 7) & v55;
                                    v57 = v52 + v56 * 144;
                                    v58 = *(uint128_t *)v57;
                                    v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                                    if (v59 == 0) {
                                        for (;;) {
                                            v56 = ((uint32_t)v56 + 1) & v55;
                                            v57 = v52 + v56 * 144;
                                            v60 = *(uint128_t *)v57;
                                            v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                                            if (v61 != 0) {
                                                v62 = v61;
                                                break;
                                            }
                                        }
                                    } else {
                                        v62 = v59;
                                    }
                                    v63 = ctz32(v62);
                                    *(uint8_t *)(v57 + v63) = (uint8_t)v54 & 0x7f;
                                    *(uint64_u *)(v57 + (v63 << 3) + 16) = *(uint64_u *)v51;
                                    *(uint8_t *)v50 = 128;
                                continue_b21:
                                    v49 = v49 + 1;
                                } while (v49 != 16);
                                v47 = v47 + 144;
                            } while ((uint64_t)v47 != v48);
                        }
                        *(uint32_u *)(v26 + 36) = *(uint32_u *)v32;
                        *(uint32_u *)v32 = 0;
                        goto L_b27;
                    }
                }
                *(uint32_u *)v29 = v31;
                *(uint32_u *)(v26 + 36) = v33;
                *(uint32_u *)v32 = 0;
                v64 = v13 + 32;
                v65 = *(ptr_u *)v64;
                if (v14 != v65) {
                    *(ptr_u *)v28 = v65;
                    *(ptr_u *)v64 = v14;
                    v65 = v14;
                }
                *(uint32_u *)v30 = 2;
                *(uint64_u *)v65 = 0x8080808080808080;
                *(uint64_u *)(v65 + 8) = 0x8080808080808080;
                *(uint64_u *)(v65 + 144) = 0x8080808080808080;
                *(uint64_u *)(v65 + 152) = 0x8080808080808080;
            L_b27:
                *(uint8_t *)v12 = 128;
                v66 = v13 + 32;
                v67 = *(ptr_u *)v66;
                v68 = *(uint32_u *)v30;
                if (v68 != 0) {
                    v69 = ((uint64_t)v68 << 4) + ((uint64_t)v68 << 7);
                    v70 = 0;
                    do {
                        v71 = v67 + v70;
                        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                            *(uint8_t *)v71 = 128;
                        }
                        v72 = v71 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                            *(uint8_t *)v72 = 128;
                        }
                        v73 = v71 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                            *(uint8_t *)v73 = 128;
                        }
                        v74 = v71 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                            *(uint8_t *)v74 = 128;
                        }
                        v75 = v71 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                            *(uint8_t *)v75 = 128;
                        }
                        v76 = v71 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                            *(uint8_t *)v76 = 128;
                        }
                        v77 = v71 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                            *(uint8_t *)v77 = 128;
                        }
                        v78 = v71 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                            *(uint8_t *)v78 = 128;
                        }
                        v79 = v71 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                            *(uint8_t *)v79 = 128;
                        }
                        v80 = v71 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                            *(uint8_t *)v80 = 128;
                        }
                        v81 = v71 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                            *(uint8_t *)v81 = 128;
                        }
                        v82 = v71 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                            *(uint8_t *)v82 = 128;
                        }
                        v83 = v71 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                            *(uint8_t *)v83 = 128;
                        }
                        v84 = v71 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                            *(uint8_t *)v84 = 128;
                        }
                        v85 = v71 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                            *(uint8_t *)v85 = 128;
                        }
                        v86 = v71 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                            *(uint8_t *)v86 = 128;
                        }
                        v70 = v70 + 144;
                    } while (v69 != v70);
                    v67 = *(ptr_u *)v66;
                }
                *(uint32_u *)v32 = 0;
                if (v14 != v67 && v67 != NULL) {
                    sub_144d9c130(v67);
                }
                *(uint32_u *)v30 = 2;
                *(uint64_u *)v66 = 0;
                v21 = a1->f0x0_32;
            continue_b49:
                v20 = (v20 + 1) & (uint32_t)(v21 - 1);
            } while ((uint16_t)v24 == 0);
        continue_b50:
            v11 = v11 + 1;
        } while (v11 != 16);
        v9 = v9 + 5392;
    } while ((uint64_t)v9 != v8);
    if (((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1); return;
    }
    return;
}

void sub_141ff9f00(void)
{
    uint64_t v1;

    if (*(uint32_u *)&g_14a951cec != 0) {
        v1 = 0;
        do {
            sub_140470d50(*(uint64_u *)(*(uint64_u *)&g_14a951cf0 + (v1 << 3)));
            v1 = v1 + 1;
        } while (v1 < *(uint32_u *)&g_14a951cec);
    }
    *(uint32_u *)&g_14a951cec = 0;
    return;
}
