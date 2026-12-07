#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca0340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b2460.h"
#include "americas/src/sub_story/game/renderer/renderer_141a66110.h"
#include "americas/src/sub_story/game/renderer/renderer_142031e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/physics/physics_14554bf80.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed8e60.h"

int32_t class_1463e7e20::vf9()
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v23;
    uint32_t v2, v29;
    uint64_t v3, v4, v21, v24, v25, v27, v28, v30;
    bool v22;
    struct class_14651c7e0 *v26;
    uint8_t local_68[16];
    uint8_t local_50[17];

    *(uint128_t *)local_68 = 0;
    sub_141ca07b0(((struct s_1400155c0_1 *)(local_50)), ((char *)((void *)this)) + 8, ((struct s_140003fc0_0 *)(local_68)));
    v1 = *(ptr_u *)&local_68[8];
    v2 = *(uint32_u *)local_68;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
            if (v3 == v4) break;
        }
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    v21 = sub_141ca0570(this->f0x8_32);
    v22 = (uint32_t)v21 == -1;
    v23 = (void *)(v22 ? 0 : (v22 ? 0 : (uint64_t)((uint32_t)v21 >> 4) * 400 + *(uint64_u *)&g_148564780 + (uint64_t)((uint32_t)v21 & 0xf) * 24 + 16) + 8);
    if (this->f0x14_32 == 0) {
        return v21;
    }
    v24 = 0;
    v25 = 0;
    do {
        v26 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        v27 = this->f0x18_64 + v24;
        v28 = *(uint64_u *)v27;
        *(uint64_u *)local_68 = v26->vt->vf6(v26, *(int8_t *)(v27 + 15) < 0 ? v27 : (v28 == 0 ? (uint64_t)&g_14678d1bb : v28), v27);
        sub_14554bf80(((struct s_140005570_0 *)(v23)), ((struct s_1400155c0_1 *)(local_50)), local_68);
        if (*(uint8_t *)&local_50[16] == 1) {
            v29 = *(uint32_u *)&local_50[12];
            v30 = ((v29 & 0xf) << 4) + ((uint64_t)(v29 >> 4) * 272 + *(uint64_u *)local_50);
            *(uint64_u *)(v30 + 16) = *(uint64_u *)local_68;
            *(uint32_u *)(v30 + 24) = v25;
        }
        v21 = this->f0x14_32;
        v25 = v25 + 1;
        v24 = v24 + 40;
    } while (v25 < v21);
    return v21;
}

int32_t sub_141ca0570(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_148564778;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_148564780;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 24) == a1) {
                    return v12 | (v6 << 4);
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v14 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    return v14;
}

void sub_141ca0600(struct s_141ca0600_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20;
    uint32_t v2, v3, v15, v18, v22, v24, v25, v26;
    uint64_t v4, v5, v6, v7, v10, v14, v16, v17, v19;
    uint128_t v21, v23;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b10;
            v12 = (void *)a1->f0x8_64;
            v13 = ((char *)(v9)) + (v10 << 4);
            v14 = *(uint64_u *)v13;
            v15 = a1->f0x0_32 - 1;
            v16 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
            v18 = (v17 >> 33) ^ v17;
            v19 = (v18 >> 7) & v15;
            v20 = ((char *)(v12)) + v19 * 272;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v15;
                    v20 = ((char *)(v12)) + v19 * 272;
                    v23 = *(uint128_t *)v20;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                }
            } else {
                v25 = v22;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v20)) + v26) = (uint8_t)v18 & 0x7f;
            *(uint128_u *)(((char *)(v20)) + (v26 << 4) + 16) = *(uint128_u *)v13;
            *(uint8_t *)v11 = 128;
        continue_b10:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 272;
    } while ((uint64_t)v8 != v7);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

void sub_141ca07b0(struct s_141ca07b0_0 *a1, void *a2, struct s_145ed8e60_1 *a3)
{
    uint64_t v1, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v50, v53, v60, v62,
        v63, v64, v65, v66, v67, v68, v69, v71, v75, v77, v81, v83, v84, v86, v93, v94;
    void *v2, *v9, *v12, *v42, *v43, *v45, *v46, *v54, *v55, *v56, *v58, *v70, *v74, *v76, *v78, *v79,
        *v80, *v87, *v91, *v92, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v105,
        *v106, *v107, *v108, *v109, *v110, *v111;
    bool v3;
    uint32_t v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v30, v47, v49, v52, v57, v59, v61, v72, v73, v82, v85, v89, v90;
    uint8_t v7, v48;
    uint128_t v10, v51, v88;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;

    v1 = *(uint32_u *)&g_148564778;
    for (;;) {
        v2 = *(ptr_u *)&g_148564780;
        v3 = (uint32_t)v1 == 0;
        if (__builtin_expect(!!(v3), 1)) {
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a2;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 24) != v6) goto continue_141ca0864;
                        v15 = (uint32_t)v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (__builtin_expect(!!(v16 == v15), 0)) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b91;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b91:
                        a1->f0x8_32 = v15;
                        a1->f0xc_32 = v17;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_141ca0864:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = *(uint32_u *)&g_14856477c;
            if (v22 != (uint32_t)v1 * 1392 / 100) {
                v23 = ctz32(v21);
                v24 = (uint32_t)v1 << 4;
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                v25 = (v8 << 4) | v23;
                *(uint32_u *)&g_14856477c = v22 + 1;
                if (v25 == v24) {
                    v26 = v24;
                } else {
                    v27 = v25;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) {
                            v26 = v27;
                            goto L_b98;
                        }
                        v28 = v27 + 1;
                        v27 = v28;
                    } while (v24 != v27);
                    v26 = v24;
                }
            L_b98:
                a1->f0x0_64 = (uint64_t)v2;
                a1->f0x8_32 = v24;
                a1->f0xc_32 = v26;
                a1->f0x10_8 = 1;
                v29 = (uint64_t)(v26 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v26 & 0xf) * 24;
                *(uint32_u *)(v29 + 16) = *(uint32_u *)a2;
                sub_145ed8e60(((struct s_14003e7a0_42 *)(v29 + 24)), a3); return;
            }
            v4 = v22;
        }
        v30 = v4 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = v36 >> 4;
        v38 = v37 * 400;
        v39 = sub_144d9c140(16, v38);
        *(uint64_u *)&g_148564780 = v39;
        *(uint32_u *)&g_148564778 = (uint32_t)(v36 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v39 + v40))) + 8) = 0x8080808080808080;
            v40 = v40 + 400;
        } while (v38 != v40);
        if (!v3) {
            v41 = (uint64_t)(uint32_t)v1 * 400 + (uint64_t)v2;
            v42 = v2;
            do {
                v43 = ((char *)(v42)) + 16;
                v44 = 0;
                do {
                    v45 = ((char *)(v42)) + v44;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b16;
                    v46 = ((char *)(v43)) + v44 * 24;
                    v47 = *(uint32_u *)v46;
                    v48 = (uint8_t)v47 & 0x7f;
                    v49 = (uint32_t)(v37 - 1) & (v47 >> 7);
                    do {
                        v50 = *(uint64_u *)&g_148564780 + (uint64_t)v49 * 400;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v52 == 0) goto continue_b23;
                        v53 = ctz32(v52);
                        *(uint8_t *)(v50 + v53) = v48;
                        v54 = (void *)(v50 + v53 * 24);
                        *(uint32_u *)(((char *)(v54)) + 16) = *(uint32_u *)v46;
                        v55 = ((char *)(v54)) + 24;
                        *(uint128_u *)v55 = 0;
                        v56 = ((char *)(v46)) + 8;
                        v57 = *(uint32_u *)v56;
                        v58 = ((char *)(v46)) + 12;
                        v59 = *(uint32_u *)v58;
                        if (__builtin_expect(!!(v59 != 0 && (v57 & 0xfffffff) == 0), 0)) {
                            local_98 = (uint64_t)v43;
                            local_a8 = (uint64_t)v42;
                            local_90 = v41;
                            if (__builtin_expect(!!(v59 < 14), 0)) {
                                local_b0 = 1;
                                v60 = 1;
                                v61 = 1;
                            } else {
                                v62 = mulhi_u64((uint64_t)v59 * 100 + 86, 0x2f149902f149903) - 1;
                                v63 = (v62 >> 1) | v62;
                                v64 = (v63 >> 2) | v63;
                                v65 = (v64 >> 4) | v64;
                                v66 = (v65 >> 8) | v65;
                                v67 = (v66 >> 16) | v66;
                                v60 = (((v67 >> 32) | v67) + 1) >> 4;
                                local_b0 = v60;
                                v61 = v60;
                            }
                            v68 = v60 * 272;
                            local_a0 = v68;
                            v69 = sub_144d9c140(16, v68);
                            v70 = ((char *)(v54)) + 32;
                            *(uint64_u *)v70 = v69;
                            if (__builtin_expect(!!(v69 == 0), 1)) {
                                __trap("bp");
                            }
                            *(uint32_u *)v55 = v61;
                            v71 = 0;
                            do {
                                *(uint64_u *)(v69 + v71) = 0x8080808080808080;
                                *(uint64_u *)(((char *)((void *)(v69 + v71))) + 8) = 0x8080808080808080;
                                v71 = v71 + 272;
                            } while (v68 != v71);
                            v72 = *(uint32_u *)v56;
                            if (__builtin_expect(!!(v72 == 0), 1)) {
                                v73 = 0;
                            } else {
                                v74 = *(ptr_u *)(((char *)(v46)) + 16);
                                v75 = (uint64_t)v72 * 272 + (uint64_t)v74;
                                local_b0 = v75;
                                do {
                                    v76 = ((char *)(v74)) + 16;
                                    local_a0 = (uint64_t)v76;
                                    v77 = 0;
                                    do {
                                        v78 = ((char *)(v74)) + v77;
                                        if (sub_overflow_s8(0, *(uint8_t *)v78)) goto continue_b40;
                                        v79 = *(ptr_u *)v70;
                                        v80 = ((char *)(v76)) + (v77 << 4);
                                        v81 = *(uint64_u *)v80;
                                        v82 = *(uint32_u *)v55 - 1;
                                        v83 = ((v81 >> 33) ^ v81) * 0xff51afd7ed558ccd;
                                        v84 = ((v83 >> 33) ^ v83) * 0xc4ceb9fe1a85ec53;
                                        v85 = (v84 >> 33) ^ v84;
                                        v86 = (v85 >> 7) & v82;
                                        for (;;) {
                                            v87 = ((char *)(v79)) + v86 * 272;
                                            v88 = *(uint128_t *)v87;
                                            v89 = movemask8x16(v_select8x16(v88, v_neg8x16(v88), v88) & v_ne8x16(v88, 0));
                                            if (v89 != 0) break;
                                            v86 = ((uint32_t)v86 + 1) & v82;
                                        }
                                        v90 = ctz32(v89);
                                        *(uint8_t *)(((char *)(v87)) + v90) = (uint8_t)v85 & 0x7f;
                                        *(uint128_u *)(((char *)(v87)) + (v90 << 4) + 16) = *(uint128_u *)v80;
                                        *(uint8_t *)v78 = 128;
                                    continue_b40:
                                        v77 = v77 + 1;
                                    } while (v77 != 16);
                                    v74 = ((char *)(v74)) + 272;
                                } while ((uint64_t)v74 != v75);
                                v73 = *(uint32_u *)v56;
                            }
                            *(uint32_u *)(((char *)(v54)) + 28) = *(uint32_u *)v58;
                            *(uint32_u *)v58 = 0;
                            *(uint8_t *)v45 = 128;
                            v91 = ((char *)(v46)) + 16;
                            v92 = *(ptr_u *)v91;
                            if (v73 != 0) {
                                v93 = (uint64_t)v73 * 272;
                                v94 = 0;
                                do {
                                    v95 = ((char *)(v92)) + v94;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                                        *(uint8_t *)v95 = 128;
                                    }
                                    v96 = ((char *)(v95)) + 1;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                                        *(uint8_t *)v96 = 128;
                                    }
                                    v97 = ((char *)(v95)) + 2;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                                        *(uint8_t *)v97 = 128;
                                    }
                                    v98 = ((char *)(v95)) + 3;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                                        *(uint8_t *)v98 = 128;
                                    }
                                    v99 = ((char *)(v95)) + 4;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                                        *(uint8_t *)v99 = 128;
                                    }
                                    v100 = ((char *)(v95)) + 5;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                                        *(uint8_t *)v100 = 128;
                                    }
                                    v101 = ((char *)(v95)) + 6;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                                        *(uint8_t *)v101 = 128;
                                    }
                                    v102 = ((char *)(v95)) + 7;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                                        *(uint8_t *)v102 = 128;
                                    }
                                    v103 = ((char *)(v95)) + 8;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                                        *(uint8_t *)v103 = 128;
                                    }
                                    v104 = ((char *)(v95)) + 9;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                                        *(uint8_t *)v104 = 128;
                                    }
                                    v105 = ((char *)(v95)) + 10;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                                        *(uint8_t *)v105 = 128;
                                    }
                                    v106 = ((char *)(v95)) + 11;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                                        *(uint8_t *)v106 = 128;
                                    }
                                    v107 = ((char *)(v95)) + 12;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                                        *(uint8_t *)v107 = 128;
                                    }
                                    v108 = ((char *)(v95)) + 13;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                                        *(uint8_t *)v108 = 128;
                                    }
                                    v109 = ((char *)(v95)) + 14;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                                        *(uint8_t *)v109 = 128;
                                    }
                                    v110 = ((char *)(v95)) + 15;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                                        *(uint8_t *)v110 = 128;
                                    }
                                    v94 = v94 + 272;
                                } while (v93 != v94);
                                v92 = *(ptr_u *)v91;
                            }
                            *(uint32_u *)v58 = 0;
                            if (v92 != NULL) {
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v92, 0);
                            }
                        } else {
                            *(uint32_u *)v55 = v57;
                            *(uint32_u *)(((char *)(v54)) + 28) = v59;
                            v111 = ((char *)(v54)) + 32;
                            *(uint64_u *)v111 = 0;
                            *(uint64_u *)v111 = *(uint64_u *)(((char *)(v46)) + 16);
                            *(uint8_t *)v45 = 128;
                            *(uint32_u *)v58 = 0;
                        }
                        *(uint32_u *)v56 = 0;
                        *(uint64_u *)(((char *)(v46)) + 16) = 0;
                        v37 = *(uint32_u *)&g_148564778;
                    continue_b23:
                        v49 = (v49 + 1) & (uint32_t)(v37 - 1);
                    } while ((uint16_t)v52 == 0);
                continue_b16:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v42 = ((char *)(v42)) + 400;
            } while ((uint64_t)v42 != v41);
        }
        if (v2 == NULL) {
            v1 = (uint32_t)v37;
        } else {
            sub_144d9c130(((uint64_t)(v2)));
            v1 = *(uint32_u *)&g_148564778;
        }
    }
}
