#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141e44fb0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/camera/camera_1404da710.h"
#include "americas/src/sub_story/game/camera/camera_1404dacd0.h"
#include "americas/src/sub_story/game/scene/scene_140a7a9a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea5ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f4860.h"
#include "americas/src/sub_story/game/streaming/streaming_142b26690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/animation/animation_145bddd90.h"

void sub_141e44fb0(uint64_t a1, uint8_t a2)
{
    uint64_t v1, v4, v24, v25, v26, v27, v34, v38, v39, v45, v50, v54, v58, v61, v62, v65, v72, v73, v74,
        v78, v83, v101;
    uint32_t v2, v5, v6, v7, v8, v9, v10, v13, v14, v17, v19, v20, v21, v22, v23, v30, v31, v32, v35,
        v36, v37, v47, v48, v52, v53, v60, v66, v67, v69, v70, v71, v76, v81, v85, v87, v88, v91, v93,
        v94, v95, v96, v99, v104;
    uint8_t v3, v97;
    void *v11, *v15, *v18, *v28, *v40, *v41, *v42, *v43, *v44, *v46, *v49, *v55, *v56, *v57, *v59, *v63,
        *v64, *v68, *v77, *v79, *v84, *v89, *v92, *v103;
    uint128_t v12, v16, v29, v51, v80, v86, v90;
    struct s_141e44fb0_32 *v33;
    struct s_141e44fb0_33 *v75;
    struct s_141e44fb0_34 *v82;
    struct s_141e44fb0_35 *v98;
    struct s_145791040_0 *v100;
    struct s_141e44fb0_36 *v102;
    bool v105;
    uint8_t local_c2;
    uint8_t local_c1[17];
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_70[16];

    local_c2 = a2;
    *(uint8_t *)local_c1 = a1;
    if ((uint8_t)a1 < 2) {
        return;
    }
    v1 = sub_1404da930(a1);
    if ((uint8_t)v1 == local_c2) {
        return;
    }
    v2 = (uint8_t)a1;
    v3 = local_c2;
    v4 = ((uint64_t)(v2 >> 5) << 2) + (uint64_t)g_147bd6178;
    *(uint32_u *)v4 = (*(uint32_u *)v4 & ~((uint32_t)1 << ((uint32_t)a1 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a1 & 0x1f)) & -(uint32_t)v3);
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_145bddd90)(local_70, local_c1, 120);
        v5 = *(uint32_u *)&local_70[12];
        *(uint64_u *)&local_c1[1] = (uint64_t)(v5 >> 4) * 400 + *(uint64_u *)local_70 + (uint64_t)(v5 & 0xf) * 24 + 24;
    } else {
        v6 = *(uint32_u *)&g_14a922da8;
        if (v6 == 0) {
            *(uint64_u *)&local_c1[1] = 0;
        } else {
            v7 = v2 * 0x85ebca6b;
            *(uint64_u *)&local_c1[1] = 0;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = v6 - 1;
            v10 = (v8 >> 16) ^ v8;
            v11 = *(ptr_u *)&g_14a922db0;
            v12 = (uint8_t)v10 & 0x7f;
            v13 = v10 >> 7;
            for (;;) {
                v14 = v13 & v9;
                v15 = v11 + (uint64_t)v14 * 400;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = v15 + 16;
                    v19 = (uint16_t)v17;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint8_t *)(v18 + (uint64_t)v20 * 24) != (uint8_t)a1) goto continue_141e450b9;
                        *(uint64_u *)&local_c1[1] = 0;
                        v21 = (v14 << 4) | v20;
                        if (v21 == -1) goto break_b42;
                        v22 = v21 >> 4;
                        v23 = v22;
                        v24 = v20 & 0xf;
                        v25 = v6;
                        for (;;) {
                            v26 = v22;
                            v27 = v26 * 400;
                            v28 = v11 + v27;
                            v29 = *(uint128_t *)v28;
                            v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                            v31 = v30 == 0 ? 16 : ctz32(v30);
                            if (v22 != v23) {
                                if (v31 == 0) break;
                                *(uint64_u *)&local_c1[1] = v24;
                                v32 = v25 - 1;
                                v33 = v28 + 16;
                                v34 = 0;
                                while ((v35 = (uint32_t)v33->f0x0_8 * 0x85ebca6b, v36 = ((v35 >> 13) ^ v35) * 0xc2b2ae35, v37 = ((v36 >> 7) ^ (v36 >> 23)) & v32, v23 - v37 + (v23 < v37 ? (uint32_t)v25 : 0) > (v22 < v37 ? (uint32_t)v25 : 0) + (v22 - v37))) {
                                    v34 = v34 + 1;
                                    if (v31 == v34) {
                                        v38 = v31;
                                        v24 = *(uint64_u *)&local_c1[1];
                                        goto L_b35;
                                    }
                                    v33 = (void *)v33 + 24;
                                }
                                v39 = *(uint32_u *)&local_c1[1];
                                v40 = v11 + (uint64_t)v23 * 400;
                                *(uint8_t *)(v40 + v39) = *(uint8_t *)(v28 + v34);
                                v41 = v40 + v39 * 24;
                                v42 = v41 + 16;
                                *(uint8_t *)v42 = v33->f0x0_8;
                                if (v33 != v42) {
                                    v43 = v41 + 28;
                                    *(uint32_u *)v43 = 0;
                                    v44 = v41 + 32;
                                    v45 = *(uint64_u *)v44;
                                    if (v45 != 0) {
                                        sub_144d9c130(v45);
                                    }
                                    *(uint64_u *)v44 = 0;
                                    v46 = v41 + 24;
                                    *(uint32_u *)v46 = 0;
                                    v47 = v33->f0xc_32;
                                    v48 = v33->f0x8_32;
                                    if (((v48 != 0) | (v47 == 0)) != 1) {
                                        v49 = (void *)sub_144d9c140(8, (uint64_t)v47 << 3);
                                        *(ptr_u *)v44 = v49;
                                        if (v49 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v46 = v47;
                                        memcpy(v49, v33->f0x10_64, (uint64_t)v33->f0xc_32 << 3);
                                        v50 = *(uint64_u *)v44;
                                        *(uint64_u *)v46 = v33->f0x8_64;
                                        v33->f0x8_64 = 0;
                                        if (v50 != 0) {
                                            sub_144d9c130(v50);
                                        }
                                    } else {
                                        *(uint32_u *)v46 = v48;
                                        *(uint32_u *)v43 = v47;
                                        v33->f0xc_32 = 0;
                                    }
                                    *(uint64_u *)v44 = 0;
                                    *(uint64_u *)v44 = v33->f0x10_64;
                                    v33->f0x10_64 = 0;
                                    v33->f0x8_32 = 0;
                                }
                                v11 = *(ptr_u *)&g_14a922db0;
                                v28 = v11 + v27;
                                v51 = *(uint128_t *)v28;
                                v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                                v38 = v52 == 0 ? 16 : ctz32(v52);
                            } else {
                                v38 = v31;
                                v34 = (uint32_t)v24;
                            }
                            v53 = v38 - 1;
                            if (v53 != (uint32_t)v34) {
                                v54 = (uint32_t)v34;
                                *(uint8_t *)(v28 + v54) = *(uint8_t *)(v28 + v53);
                                v55 = v28 + (uint64_t)v53 * 24;
                                v56 = v28 + v54 * 24;
                                *(uint8_t *)(v56 + 16) = *(uint8_t *)(v55 + 16);
                                *(uint32_u *)(v56 + 28) = 0;
                                v57 = v56 + 32;
                                v58 = *(uint64_u *)v57;
                                if (v58 != 0) {
                                    sub_144d9c130(v58);
                                }
                                v59 = v56 + 24;
                                *(uint64_u *)v57 = 0;
                                *(uint32_u *)v59 = 0;
                                sub_140ea5ec0(v59, v55 + 24);
                                v11 = *(ptr_u *)&g_14a922db0;
                                v23 = v26;
                                v24 = v53;
                            } else {
                                v23 = v26;
                                v24 = (uint32_t)v34;
                            }
                        L_b35:
                            if ((uint32_t)v38 != 16) break;
                            v60 = *(uint32_u *)&g_14a922da8;
                            v22 = (v22 + 1) & (v60 - 1);
                            v25 = v60;
                        }
                        v61 = (uint64_t)v23 * 400 + (uint64_t)v11;
                        v62 = (uint32_t)v24;
                        *(uint8_t *)(v62 + v61) = 128;
                        v63 = (void *)(v61 + v62 * 24);
                        *(uint32_u *)(v63 + 28) = 0;
                        v64 = v63 + 32;
                        v65 = *(uint64_u *)v64;
                        if (v65 != 0) {
                            sub_144d9c130(v65);
                        }
                        *(uint32_u *)(v63 + 24) = 0;
                        *(uint64_u *)v64 = 0;
                        *(uint32_u *)&g_14a922dac = *(uint32_u *)&g_14a922dac - 1;
                        *(uint64_u *)&local_c1[1] = 0;
                        goto break_b42;
                    continue_141e450b9:
                        v66 = (v19 - 1) & v19;
                        v19 = v66;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
        }
    }
break_b42:
    v67 = *(uint32_u *)&g_14a922bf8;
    v68 = *(ptr_u *)&g_14a922c00;
    v69 = v67 << 4;
    if (v69 == 0) {
        v70 = 0;
    } else {
        v70 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v68 + (uint64_t)(v70 >> 4) * 272 + (v70 & 0xf)))) break;
            v71 = v70 + 1;
            if (v69 == v71) {
                v70 = v69;
                break;
            }
            v70 = v71;
        }
    }
    v72 = (uint64_t)(v67 & 0xfffffff) * 272;
    *(uint64_u *)&local_c1[9] = v72;
    v73 = (uint64_t)(v70 >> 4) * 272 + (uint8_t)(v70 << 4);
    if (v73 == v72) {
        return;
    }
    *(uint64_u *)&local_c1[9] = *(uint64_u *)&local_c1[9] + 16;
    v74 = v73 + 16;
    do {
        v75 = *(ptr_u *)(v68 + v74 + 8);
        v76 = v75->f0x4_32;
        if (v76 != 0) {
            v77 = (void *)v75->f0x8_64;
            v78 = (uint64_t)v76 * 224 + (uint64_t)v77;
            do {
                v79 = v77 + 32;
                if (*(uint8_t *)v79 != (uint8_t)a1) goto continue_b73;
                v80 = *(uint128_u *)v77;
                local_88 = v80;
                sub_145258940(&local_88, &local_b0);
                v81 = *(uint32_u *)&g_14a922d90;
                if (v81 == 0) {
                    v82 = NULL;
                } else {
                    v83 = local_b0;
                    v84 = *(ptr_u *)&g_14a922d98;
                    v85 = v81 - 1;
                    v86 = (uint8_t)v83 & 0x7f;
                    v87 = (uint32_t)v83 >> 7;
                    for (;;) {
                        v88 = v87 & v85;
                        v89 = v84 + (uint64_t)v88 * 272;
                        v90 = *(uint128_t *)v89;
                        v91 = movemask8x16(v_eq8x16(v90, v_shuffle8x16(v86, v86, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v91 != 0) {
                            v92 = v89 + 16;
                            v93 = (uint16_t)v91;
                            do {
                                v94 = ctz32(v93);
                                if (*(uint64_u *)(v92 + (v94 << 4)) != v83) goto continue_141e454ff;
                                v95 = (v88 << 4) | v94;
                                if (v95 == -1) {
                                    v82 = NULL;
                                    goto L_b64;
                                }
                                v82 = *(ptr_u *)(v84 + (uint64_t)(v95 >> 4) * 272 + ((v94 & 0xf) << 4) + 24);
                                goto L_b64;
                            continue_141e454ff:
                                v96 = (v93 - 1) & v93;
                                v93 = v96;
                            } while (v93 != 0);
                        }
                        if (movemask8x16(v_select8x16(v90, v_neg8x16(v90), v90) & v_ne8x16(v90, 0)) != 0) break;
                        v87 = v88 + 1;
                    }
                    v82 = NULL;
                }
            L_b64:
                if (local_c2 == 0) {
                    if (v82 == NULL) goto continue_b73;
                    if ((uint8_t)sub_142b2ad60(v82->f0x0_64) == 0) {
                        v97 = *(uint8_t *)v79;
                        local_98 = *(uint128_u *)v77;
                        sub_142b29480(&local_98, v97);
                    }
                } else if (v82 == NULL) {
                    local_a8 = v80;
                    sub_1404dacd0(local_70, &local_a8);
                } else {
                    if ((v82->f0x10_8 & 1) == 0) goto continue_b73;
                    v98 = *(ptr_u *)&local_c1[1];
                    v99 = v98->f0x4_32;
                    if (v99 == v98->f0x0_32) {
                        v100 = *(ptr_u *)&local_c1[1];
                        *(ptr_u *)&local_c1[1] = v100;
                        sub_145791040(v100, (v99 < 2 ? 1 : v99 >> 1) + v99);
                        v101 = *(uint32_u *)(*(uint64_u *)&local_c1[1] + 4);
                    } else {
                        v101 = v99;
                    }
                    v102 = *(ptr_u *)&local_c1[1];
                    v103 = (void *)v102->f0x8_64;
                    v102->f0x4_32 = v101 + 1;
                    *(ptr_u *)(v103 + ((uint64_t)(uint32_t)v101 << 3)) = v82;
                }
            continue_b73:
                v77 = v77 + 224;
            } while ((uint64_t)v77 != v78);
        }
        if (v70 == v69) {
            v104 = v69;
            goto continue_b84;
        }
        v104 = v70 + 1;
        for (;;) {
            v105 = v104 == v69;
            if (v104 >= v69) {
                if (v105) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v68 + (uint64_t)(v104 >> 4) * 272 + (v104 & 0xf)))) goto continue_b84;
            v104 = v104 + 1;
        }
        v104 = v69;
    continue_b84:
        v74 = (uint64_t)(v104 >> 4) * 272 + (uint8_t)(v104 << 4) + 16;
        v70 = v104;
    } while (v74 != *(uint64_u *)&local_c1[9]);
    return;
}
