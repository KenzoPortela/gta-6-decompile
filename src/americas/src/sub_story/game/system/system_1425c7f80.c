#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425c7f80.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cda80.h"
#include "americas/src/sub_story/game/system/system_140b99630.h"
#include "americas/src/sub_story/game/system/system_1410a3130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_1425c7f80(struct s_1425c7f80_0 *a1, void *a2)
{
    uint64_t v1, v6, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v43, v62, v77, v78;
    void *v2, *v9, *v12, *v38, *v41, *v42, *v44, *v45, *v46, *v47, *v48, *v49, *v51, *v53, *v54, *v55,
        *v56, *v57, *v59, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75,
        *v79, *v80;
    bool v3;
    uint32_t v4, v5, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v50, v58, v61;
    uint8_t v7, v52;
    uint128_t v10, v60;
    int32_t v76;
    v256_t v81, v82;
    uint32_t local_fc;

    v1 = *(uint32_u *)&g_147661188;
    v2 = *(ptr_u *)&g_147661190;
    for (;;) {
        v3 = (uint32_t)v1 == 0;
        if (v3) {
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint64_u *)a2;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = ((uint32_t)v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 8464;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(v12 + (uint64_t)v14 * 528) != v6) goto continue_1425c8037;
                        v15 = (uint32_t)v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 8464 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b33;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b33:
                        a1->f0x8_32 = v15;
                        a1->f0xc_32 = v17;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1425c8037:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = *(uint32_u *)&g_14766118c;
            if (v22 != (uint32_t)v1 * 1392 / 100) {
                v23 = ctz32(v21);
                v24 = (uint32_t)v1 << 4;
                *(uint8_t *)(v9 + v23) = v7;
                v25 = (v8 << 4) | v23;
                *(uint32_u *)&g_14766118c = v22 + 1;
                if (v25 == v24) {
                    v26 = v24;
                } else {
                    v27 = v25;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v27 >> 4) * 8464 + (v27 & 0xf)))) {
                            v26 = v27;
                            goto L_b41;
                        }
                        v28 = v27 + 1;
                        v27 = v28;
                    } while (v24 != v27);
                    v26 = v24;
                }
            L_b41:
                a1->f0x0_64 = (uint64_t)v2;
                a1->f0x8_32 = v24;
                a1->f0xc_32 = v26;
                a1->f0x10_8 = 1;
                break;
            }
            v4 = v22;
        }
        v29 = v4 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = v35 >> 4;
        v37 = v36 * 8464;
        v38 = (void *)sub_144d9c140(16, v37);
        *(ptr_u *)&g_147661190 = v38;
        *(uint32_u *)&g_147661188 = (uint32_t)(v35 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)(v38 + v39 + 8) = 0x8080808080808080;
            v39 = v39 + 8464;
        } while (v37 != v39);
        if (!v3) {
            v40 = (uint64_t)(uint32_t)v1 * 8464 + (uint64_t)v2;
            v41 = v2;
            do {
                v42 = v41 + 16;
                v43 = 0;
                v44 = v41;
                do {
                    v45 = v41 + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b23;
                    v46 = v42 + v43 * 528;
                    v47 = v46 + 416;
                    v48 = v46 + 8;
                    v49 = v46 + 288;
                    v50 = *(uint64_u *)v46;
                    v51 = v46 + 160;
                    v52 = (uint8_t)v50 & 0x7f;
                    v53 = v46 + 420;
                    v54 = v46 + 292;
                    v55 = v46 + 164;
                    v56 = v46 + 36;
                    v57 = v46 + 32;
                    v58 = (uint32_t)(v36 - 1) & (v50 >> 7);
                    do {
                        v59 = v38 + (uint64_t)v58 * 8464;
                        v60 = *(uint128_t *)v59;
                        v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                        if (v61 == 0) goto continue_b22;
                        v62 = ctz32(v61);
                        local_fc = v61;
                        *(uint8_t *)(v59 + v62) = v52;
                        v63 = v59 + v62 * 528;
                        v64 = v63 + 48;
                        *(uint64_u *)(v63 + 16) = *(uint64_u *)v46;
                        *(uint64_u *)v64 = 0x800000000fffffff;
                        *(uint64_u *)(v63 + 24) = 0;
                        *(v256_u *)(v63 + 80) = v256(0, 0, 0, 0);
                        v65 = v63 + 135;
                        *(uint8_t *)v65 = *(uint8_t *)v65 & 0x7f;
                        *(uint128_u *)(v63 + 64) = 0;
                        *(uint32_u *)(v63 + 130) = 0xffff;
                        *(uint32_u *)(v63 + 112) = 0x80000000;
                        *(uint8_t *)(v63 + 137) = 0;
                        *(uint32_u *)(v63 + 32) = 0;
                        v66 = v63 + 134;
                        *(uint8_t *)v66 = *(uint8_t *)v66 & 0xc8;
                        *(uint64_u *)(v63 + 40) = 0;
                        *(uint64_u *)(v63 + 56) = 0;
                        sub_144e3af50(v63 + 52);
                        sub_144fefc30(v64);
                        *(uint16_u *)(v63 + 138) = 0xffff;
                        *(uint32_u *)(v63 + 140) = 0;
                        *(uint8_t *)v66 = *(uint8_t *)v66 & 0x3f;
                        *(uint16_u *)(v63 + 144) = 0xffff;
                        *(uint8_t *)v65 = (*(uint8_t *)v65 & 0x80) + 1;
                        *(uint64_u *)(v63 + 120) = 0;
                        v67 = v63 + 176;
                        *(uint64_u *)v67 = 0x800000000fffffff;
                        *(uint64_u *)(v63 + 152) = 0;
                        *(v256_u *)(v63 + 208) = v256(0, 0, 0, 0);
                        v68 = v63 + 263;
                        *(uint8_t *)v68 = *(uint8_t *)v68 & 0x7f;
                        *(uint128_u *)(v63 + 192) = 0;
                        *(uint32_u *)(v63 + 258) = 0xffff;
                        *(uint32_u *)(v63 + 240) = 0x80000000;
                        *(uint8_t *)(v63 + 265) = 0;
                        *(uint32_u *)(v63 + 160) = 0;
                        v69 = v63 + 262;
                        *(uint8_t *)v69 = *(uint8_t *)v69 & 0xc8;
                        *(uint64_u *)(v63 + 168) = 0;
                        *(uint64_u *)(v63 + 184) = 0;
                        sub_144e3af50(v63 + 180);
                        sub_144fefc30(v67);
                        *(uint16_u *)(v63 + 266) = 0xffff;
                        *(uint32_u *)(v63 + 268) = 0;
                        *(uint8_t *)v69 = *(uint8_t *)v69 & 0x3f;
                        *(uint16_u *)(v63 + 272) = 0xffff;
                        v70 = v63 + 304;
                        *(uint8_t *)v68 = (*(uint8_t *)v68 & 0x80) + 1;
                        *(uint64_u *)(v63 + 248) = 0;
                        *(uint64_u *)v70 = 0x800000000fffffff;
                        *(uint64_u *)(v63 + 280) = 0;
                        *(v256_u *)(v63 + 336) = v256(0, 0, 0, 0);
                        v71 = v63 + 391;
                        *(uint8_t *)v71 = *(uint8_t *)v71 & 0x7f;
                        *(uint128_u *)(v63 + 320) = 0;
                        *(uint32_u *)(v63 + 386) = 0xffff;
                        *(uint32_u *)(v63 + 368) = 0x80000000;
                        *(uint8_t *)(v63 + 393) = 0;
                        *(uint32_u *)(v63 + 288) = 0;
                        v72 = v63 + 390;
                        *(uint8_t *)v72 = *(uint8_t *)v72 & 0xc8;
                        *(uint64_u *)(v63 + 296) = 0;
                        *(uint64_u *)(v63 + 312) = 0;
                        sub_144e3af50(v63 + 308);
                        sub_144fefc30(v70);
                        *(uint16_u *)(v63 + 394) = 0xffff;
                        *(uint32_u *)(v63 + 396) = 0;
                        *(uint8_t *)v72 = *(uint8_t *)v72 & 0x3f;
                        *(uint16_u *)(v63 + 400) = 0xffff;
                        *(uint8_t *)v71 = (*(uint8_t *)v71 & 0x80) + 1;
                        *(uint64_u *)(v63 + 376) = 0;
                        v73 = v63 + 432;
                        *(uint64_u *)v73 = 0x800000000fffffff;
                        *(uint64_u *)(v63 + 408) = 0;
                        *(v256_u *)(v63 + 464) = v256(0, 0, 0, 0);
                        v74 = v63 + 519;
                        *(uint8_t *)v74 = *(uint8_t *)v74 & 0x7f;
                        *(uint128_u *)(v63 + 448) = 0;
                        *(uint32_u *)(v63 + 514) = 0xffff;
                        *(uint32_u *)(v63 + 496) = 0x80000000;
                        *(uint8_t *)(v63 + 521) = 0;
                        *(uint32_u *)(v63 + 416) = 0;
                        v75 = v63 + 518;
                        *(uint8_t *)v75 = *(uint8_t *)v75 & 0xc8;
                        *(uint64_u *)(v63 + 424) = 0;
                        *(uint64_u *)(v63 + 440) = 0;
                        sub_144e3af50(v63 + 436);
                        sub_144fefc30(v73);
                        *(uint16_u *)(v63 + 522) = 0xffff;
                        *(uint32_u *)(v63 + 524) = 0;
                        *(uint8_t *)v75 = *(uint8_t *)v75 & 0x3f;
                        *(uint16_u *)(v63 + 528) = 0xffff;
                        *(uint8_t *)v74 = (*(uint8_t *)v74 & 0x80) + 1;
                        *(uint64_u *)(v63 + 504) = 0;
                        v76 = *(uint32_u *)(v46 + 520);
                        *(uint32_u *)(v63 + 536) = v76;
                        if (v76 != 0) {
                            v77 = ((int64_t)v76 << 7) + (uint64_t)v48;
                            v78 = 0;
                            do {
                                v79 = v44 + v78;
                                v80 = v63 + v78;
                                *(uint64_u *)(v80 + 40) = *(uint64_u *)(v79 + 40);
                                *(uint128_u *)(v80 + 24) = *(uint128_u *)(v79 + 24);
                                sub_1410a35f0(v80 + 48, v79 + 48);
                                sub_144e9e0a0(v80 + 52, v79 + 52);
                                v81 = *(v256_u *)(v79 + 56);
                                v82 = *(v256_u *)(v79 + 114);
                                *(v256_u *)(v80 + 88) = *(v256_u *)(v79 + 88);
                                *(v256_u *)(v80 + 56) = v81;
                                *(v256_u *)(v80 + 114) = v82;
                                v78 = v78 + 128;
                            } while ((uint64_t)v79 + 152 != v77);
                        }
                        *(uint8_t *)v45 = 128;
                        sub_144e3af50(v53);
                        sub_144fefc30(v47);
                        sub_144e3af50(v54);
                        sub_144fefc30(v49);
                        sub_144e3af50(v55);
                        sub_144fefc30(v51);
                        sub_144e3af50(v56);
                        sub_144fefc30(v57);
                        v36 = *(uint32_u *)&g_147661188;
                        v38 = *(ptr_u *)&g_147661190;
                    continue_b22:
                        v58 = (uint32_t)(v36 - 1) & (v58 + 1);
                    } while ((uint16_t)v61 == 0);
                continue_b23:
                    v43 = v43 + 1;
                    v44 = v44 + 528;
                } while (v43 != 16);
                v41 = v41 + 8464;
            } while ((uint64_t)v41 != v40);
        }
        if (v2 == NULL) {
            v1 = (uint32_t)v36;
            v2 = v38;
        } else {
            sub_144d9c130(v2);
            v1 = *(uint32_u *)&g_147661188;
            v2 = *(ptr_u *)&g_147661190;
        }
    }
    return;
}
