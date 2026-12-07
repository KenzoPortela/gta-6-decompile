#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1454868d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cda80.h"
#include "americas/src/sub_story/game/system/system_140b99630.h"
#include "americas/src/sub_story/game/camera/camera_140b998a0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void *sub_1454868d0(struct s_1454868d0_0 *a1, uint32_t a2)
{
    uint8_t v1, v20;
    struct s_1454868d0_32 *v2;
    uint32_t v3, v4, v7, v8, v9, v10, v12, v13, v14, v18, v19, v21, v23, v24, v27, v29, v30, v33, v34,
        v35, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v69,
        v73, v75, v77, v78, v81, v83, v84, v86, v87;
    struct s_1454868d0_33 *v5;
    uint64_t v6, v15, v16, v17, v31, v56, v72, v85;
    void *v11, *v25, *v28, *v32, *v36, *v39, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66,
        *v67, *v68, *v74, *v79, *v82;
    uint128_t v22, v26, v37, v76, v80;
    struct s_1454868d0_34 *v70;
    bool v71;
    uint64_t local_78;
    uint8_t local_70[16];

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    if (v3 == 0x1ffff) {
        return NULL;
    }
    v4 = (uint32_t)v1 & 0x1f;
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
    if (v5 == NULL) {
        return NULL;
    }
    v6 = (uint64_t)v3 << 2;
    v7 = *(uint32_u *)(v5->f0x28_64 + v6);
    v8 = *(uint32_u *)(v2->f0x28_64 + v6) << 5;
    if (((v7 >> 17) & 0x3ff) != v8 >> 22 || (v9 = v5->f0x30_32, (v7 & v9) != v9) || v5->f0x0_64 == 0) {
        return NULL;
    }
    v10 = *(uint32_u *)&g_147661198;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1476611a0;
        v12 = (v4 << 17) | (v8 & 0xffc00000) | v3;
        v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
        v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
        v15 = (v14 >> 16) ^ v14;
        v16 = v15 * 0xff51afd7ed558ccd;
        v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
        v18 = (v17 >> 33) ^ v17;
        v19 = v10 - 1;
        v20 = (uint8_t)v18 & 0x7f;
        v21 = v18 >> 7;
        v22 = v_shuffle8x16((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v23 = v21;
        for (;;) {
            v24 = v23 & v19;
            v25 = v11 + (uint64_t)v24 * 8464;
            v26 = *(uint128_t *)v25;
            v27 = movemask8x16(v_eq8x16(v26, v22));
            if (v27 != 0) {
                v28 = v25 + 16;
                v29 = (uint16_t)v27;
                for (;;) {
                    v30 = ctz32(v29);
                    if (*(uint64_u *)(v28 + (uint64_t)v30 * 528) == v15) {
                        if ((v30 | (v24 << 4)) == -1) goto break_b13;
                        v31 = v10;
                        for (;;) {
                            if ((uint32_t)v31 != 0) {
                                v32 = *(ptr_u *)&g_1476611a0;
                                v33 = v31 - 1;
                                v34 = v21;
                                for (;;) {
                                    v35 = v34 & v33;
                                    v36 = v32 + (uint64_t)v35 * 8464;
                                    v37 = *(uint128_t *)v36;
                                    v38 = movemask8x16(v_eq8x16(v37, v22));
                                    if (v38 != 0) {
                                        v39 = v36 + 16;
                                        v40 = (uint16_t)v38;
                                        do {
                                            v41 = ctz32(v40);
                                            if (*(uint64_u *)(v39 + (uint64_t)v41 * 528) != v15) goto continue_145486c60;
                                            v42 = (uint32_t)v31 << 4;
                                            v43 = v41 | (v35 << 4);
                                            if (v43 == v42) {
                                                v44 = v42;
                                                return v32 + (uint64_t)(v44 >> 4) * 8464 + (uint64_t)(v44 & 0xf) * 528 + ((uint64_t)a2 << 7) + 24;
                                            }
                                            v45 = v43;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v45 >> 4) * 8464 + (v45 & 0xf)))) {
                                                    v44 = v45;
                                                    return v32 + (uint64_t)(v44 >> 4) * 8464 + (uint64_t)(v44 & 0xf) * 528 + ((uint64_t)a2 << 7) + 24;
                                                }
                                                v46 = v45 + 1;
                                                v45 = v46;
                                            } while (v42 != v45);
                                            v44 = v42;
                                            return v32 + (uint64_t)(v44 >> 4) * 8464 + (uint64_t)(v44 & 0xf) * 528 + ((uint64_t)a2 << 7) + 24;
                                        continue_145486c60:
                                            v47 = (v40 - 1) & v40;
                                            v40 = v47;
                                        } while (v40 != 0);
                                    }
                                    v48 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                                    if (v48 != 0) break;
                                    v34 = v35 + 1;
                                }
                                v49 = *(uint32_u *)&g_14766119c;
                                if (v49 == (uint32_t)v31 * 1392 / 100) {
                                    v50 = v49;
                                    goto continue_b52;
                                }
                                v51 = ctz32(v48);
                                v52 = (uint32_t)v31 << 4;
                                v53 = (v35 << 4) | v51;
                                *(uint8_t *)(v36 + v51) = v20;
                                *(uint32_u *)&g_14766119c = v49 + 1;
                                if (v53 == v52) {
                                    v44 = v52;
                                } else {
                                    v54 = v53;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v54 >> 4) * 8464 + (v54 & 0xf)))) {
                                            v44 = v54;
                                            goto L_b50;
                                        }
                                        v55 = v54 + 1;
                                        v54 = v55;
                                    } while (v52 != v54);
                                    v44 = v52;
                                }
                            L_b50:
                                v56 = (uint64_t)(v44 & 0xf) * 528 + ((uint64_t)(v44 >> 4) * 8464 + (uint64_t)v32);
                                v57 = (void *)(v56 + 48);
                                *(uint64_u *)(v56 + 16) = v15;
                                *(uint64_u *)v57 = 0x800000000fffffff;
                                *(uint64_u *)(v56 + 24) = 0;
                                *(v256_u *)(v56 + 80) = v256(0, 0, 0, 0);
                                v58 = (void *)(v56 + 135);
                                *(uint8_t *)v58 = *(uint8_t *)v58 & 0x7f;
                                *(uint128_u *)(v56 + 64) = 0;
                                *(uint32_u *)(v56 + 130) = 0xffff;
                                *(uint32_u *)(v56 + 112) = 0x80000000;
                                *(uint8_t *)(v56 + 137) = 0;
                                *(uint32_u *)(v56 + 32) = 0;
                                v59 = (void *)(v56 + 134);
                                *(uint8_t *)v59 = *(uint8_t *)v59 & 0xc8;
                                *(uint64_u *)(v56 + 40) = 0;
                                *(uint64_u *)(v56 + 56) = 0;
                                sub_144e3af50(v56 + 52);
                                sub_144fefc30(v57);
                                *(uint16_u *)(v56 + 138) = 0xffff;
                                *(uint32_u *)(v56 + 140) = 0;
                                *(uint8_t *)v59 = *(uint8_t *)v59 & 0x3f;
                                *(uint16_u *)(v56 + 144) = 0xffff;
                                *(uint8_t *)v58 = (*(uint8_t *)v58 & 0x80) + 1;
                                *(uint64_u *)(v56 + 120) = 0;
                                v60 = (void *)(v56 + 176);
                                *(uint64_u *)v60 = 0x800000000fffffff;
                                *(uint64_u *)(v56 + 152) = 0;
                                *(v256_u *)(v56 + 208) = v256(0, 0, 0, 0);
                                v61 = (void *)(v56 + 263);
                                *(uint8_t *)v61 = *(uint8_t *)v61 & 0x7f;
                                *(uint128_u *)(v56 + 192) = 0;
                                *(uint32_u *)(v56 + 258) = 0xffff;
                                *(uint32_u *)(v56 + 240) = 0x80000000;
                                *(uint8_t *)(v56 + 265) = 0;
                                *(uint32_u *)(v56 + 160) = 0;
                                v62 = (void *)(v56 + 262);
                                *(uint8_t *)v62 = *(uint8_t *)v62 & 0xc8;
                                *(uint64_u *)(v56 + 168) = 0;
                                *(uint64_u *)(v56 + 184) = 0;
                                sub_144e3af50(v56 + 180);
                                sub_144fefc30(v60);
                                v63 = (void *)(v56 + 304);
                                *(uint16_u *)(v56 + 266) = 0xffff;
                                *(uint32_u *)(v56 + 268) = 0;
                                *(uint8_t *)v62 = *(uint8_t *)v62 & 0x3f;
                                *(uint16_u *)(v56 + 272) = 0xffff;
                                *(uint8_t *)v61 = (*(uint8_t *)v61 & 0x80) + 1;
                                *(uint64_u *)(v56 + 248) = 0;
                                *(uint64_u *)v63 = 0x800000000fffffff;
                                *(uint64_u *)(v56 + 280) = 0;
                                *(v256_u *)(v56 + 336) = v256(0, 0, 0, 0);
                                v64 = (void *)(v56 + 391);
                                *(uint8_t *)v64 = *(uint8_t *)v64 & 0x7f;
                                *(uint128_u *)(v56 + 320) = 0;
                                *(uint32_u *)(v56 + 386) = 0xffff;
                                *(uint32_u *)(v56 + 368) = 0x80000000;
                                *(uint8_t *)(v56 + 393) = 0;
                                *(uint32_u *)(v56 + 288) = 0;
                                v65 = (void *)(v56 + 390);
                                *(uint8_t *)v65 = *(uint8_t *)v65 & 0xc8;
                                *(uint64_u *)(v56 + 296) = 0;
                                *(uint64_u *)(v56 + 312) = 0;
                                sub_144e3af50(v56 + 308);
                                sub_144fefc30(v63);
                                *(uint16_u *)(v56 + 394) = 0xffff;
                                *(uint32_u *)(v56 + 396) = 0;
                                *(uint8_t *)v65 = *(uint8_t *)v65 & 0x3f;
                                *(uint16_u *)(v56 + 400) = 0xffff;
                                *(uint8_t *)v64 = (*(uint8_t *)v64 & 0x80) + 1;
                                *(uint64_u *)(v56 + 376) = 0;
                                v66 = (void *)(v56 + 432);
                                *(uint64_u *)v66 = 0x800000000fffffff;
                                *(uint64_u *)(v56 + 408) = 0;
                                *(v256_u *)(v56 + 464) = v256(0, 0, 0, 0);
                                v67 = (void *)(v56 + 519);
                                *(uint8_t *)v67 = *(uint8_t *)v67 & 0x7f;
                                *(uint128_u *)(v56 + 448) = 0;
                                *(uint32_u *)(v56 + 514) = 0xffff;
                                *(uint32_u *)(v56 + 496) = 0x80000000;
                                *(uint8_t *)(v56 + 521) = 0;
                                *(uint32_u *)(v56 + 416) = 0;
                                v68 = (void *)(v56 + 518);
                                *(uint8_t *)v68 = *(uint8_t *)v68 & 0xc8;
                                *(uint64_u *)(v56 + 424) = 0;
                                *(uint64_u *)(v56 + 440) = 0;
                                sub_144e3af50(v56 + 436);
                                sub_144fefc30(v66);
                                *(uint16_u *)(v56 + 522) = 0xffff;
                                *(uint32_u *)(v56 + 524) = 0;
                                *(uint8_t *)v68 = *(uint8_t *)v68 & 0x3f;
                                *(uint16_u *)(v56 + 528) = 0xffff;
                                *(uint8_t *)v67 = (*(uint8_t *)v67 & 0x80) + 1;
                                *(uint64_u *)(v56 + 504) = 0;
                                *(uint32_u *)(v56 + 536) = 0;
                                break;
                            }
                            v50 = 0;
                        continue_b52:
                            sub_140b998a0(v50 << 1);
                            v31 = *(uint32_u *)&g_147661198;
                        }
                        return v32 + (uint64_t)(v44 >> 4) * 8464 + (uint64_t)(v44 & 0xf) * 528 + ((uint64_t)a2 << 7) + 24;
                    }
                    v69 = (v29 - 1) & v29;
                    if (v69 == 0) break;
                    v29 = v69;
                }
            }
            if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
            v23 = v24 + 1;
        }
    }
break_b13:
    v70 = (struct s_1454868d0_34 *)a1->f0x20_64;
    v71 = v70 == NULL;
    if (v71) {
        v72 = 0;
    } else {
        v72 = v70->f0x60_64;
    }
    v73 = *(uint32_u *)&g_147661188;
    if (v73 == 0) {
        return NULL;
    }
    v74 = *(ptr_u *)&g_147661190;
    v75 = v73 - 1;
    v76 = (uint8_t)v72 & 0x7f;
    v77 = (uint32_t)v72 >> 7;
    for (;;) {
        v78 = v77 & v75;
        v79 = v74 + (uint64_t)v78 * 8464;
        v80 = *(uint128_t *)v79;
        v81 = movemask8x16(v_eq8x16(v80, v_shuffle8x16(v76, v76, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v81 != 0) {
            v82 = v79 + 16;
            v83 = (uint16_t)v81;
            do {
                v84 = ctz32(v83);
                if (*(uint64_u *)(v82 + (uint64_t)v84 * 528) != v72) goto continue_145486af5;
                if ((v84 | (v78 << 4)) == -1) {
                    return NULL;
                }
                if (v71) {
                    v85 = 0;
                } else {
                    v85 = v70->f0x60_64;
                }
                local_78 = v85;
                ((void (*)(FD_ANYARGS))sub_140b99630)(local_70, &local_78, 0);
                v86 = *(uint32_u *)&local_70[12];
                return (void *)(((uint64_t)a2 << 7) + ((uint64_t)(v86 >> 4) * 8464 + *(uint64_u *)local_70 + (uint64_t)(v86 & 0xf) * 528) + 24);
            continue_145486af5:
                v87 = (v83 - 1) & v83;
                v83 = v87;
            } while (v83 != 0);
        }
        if (movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0)) != 0) {
            return NULL;
        }
        v77 = v78 + 1;
    }
}
