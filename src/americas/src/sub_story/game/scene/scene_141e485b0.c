#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141e485b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_141e485b0(struct s_141e485b0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v10, *v12, *v13, *v15, *v16, *v25, *v26, *v27, *v28, *v30, *v44, *v46, *v54,
        *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80;
    uint32_t v2, v3, v14, v17, v18, v19, v23, v29, v31, v42, v48, v49, v50, v51, v52, v53, v56, v59, v60,
        v62;
    uint64_t v4, v5, v6, v7, v11, v20, v21, v24, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43,
        v45, v47, v57, v61, v63, v64;
    uint128_t v22, v55, v58;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 0x2a10;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 0x2a10;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = (uint64_t)v2 * 0x2a10 + (uint64_t)v1;
    v8 = v1;
    v9 = v1 + 63;
    do {
        v10 = v8 + 16;
        v11 = 0;
        v12 = v9;
        do {
            v13 = v8 + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v13)) goto continue_b47;
            v14 = a1->f0x0_32;
            v15 = v10 + v11 * 672;
            v16 = v15 + 32;
            v17 = *(uint32_u *)v15 & 0x3fffff;
            v18 = v17 == 0x3fffff ? 0xffffffff : v17;
            v19 = (v14 - 1) & (v18 >> 7);
            v20 = v14;
            do {
                v21 = a1->f0x8_64 + (uint64_t)v19 * 0x2a10;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v23 == 0) goto continue_b46;
                v24 = ctz32(v23);
                *(uint8_t *)(v21 + v24) = (uint8_t)v18 & 0x7f;
                v25 = (void *)(v21 + v24 * 672);
                *(uint32_u *)(v25 + 16) = *(uint32_u *)v15;
                v26 = v25 + 32;
                *(uint64_u *)v26 = 8;
                v27 = v25 + 48;
                *(uint64_u *)v27 = 0x8080808080808080;
                *(uint64_u *)(v27 + 8) = 0x8080808080808080;
                *(uint64_u *)(v25 + 128) = 0x8080808080808080;
                *(uint64_u *)(v25 + 136) = 0x8080808080808080;
                *(uint64_u *)(v25 + 208) = 0x8080808080808080;
                *(uint64_u *)(v25 + 216) = 0x8080808080808080;
                *(uint64_u *)(v25 + 288) = 0x8080808080808080;
                *(uint64_u *)(v25 + 296) = 0x8080808080808080;
                *(uint64_u *)(v25 + 368) = 0x8080808080808080;
                *(uint64_u *)(v25 + 376) = 0x8080808080808080;
                *(uint64_u *)(v25 + 448) = 0x8080808080808080;
                *(uint64_u *)(v25 + 456) = 0x8080808080808080;
                *(uint64_u *)(v25 + 528) = 0x8080808080808080;
                *(uint64_u *)(v25 + 536) = 0x8080808080808080;
                *(uint64_u *)(v25 + 608) = 0x8080808080808080;
                *(uint64_u *)(v25 + 616) = 0x8080808080808080;
                v28 = v15 + 16;
                v29 = *(uint32_u *)v28;
                v30 = v15 + 20;
                v31 = *(uint32_u *)v30;
                if (v31 == 0 || (v29 & 0xfffffff) != 8) {
                    *(uint32_u *)v26 = v29;
                    *(uint32_u *)(v25 + 36) = v31;
                    *(uint64_u *)v28 = 8;
                    *(uint64_u *)v16 = 0x8080808080808080;
                    *(uint64_u *)(v16 + 8) = 0x8080808080808080;
                    *(uint64_u *)(v15 + 112) = 0x8080808080808080;
                    *(uint64_u *)(v15 + 120) = 0x8080808080808080;
                    *(uint64_u *)(v15 + 192) = 0x8080808080808080;
                    *(uint64_u *)(v15 + 200) = 0x8080808080808080;
                    *(uint64_u *)(v15 + 272) = 0x8080808080808080;
                    *(uint64_u *)(v15 + 280) = 0x8080808080808080;
                    *(uint64_u *)(v15 + 352) = 0x8080808080808080;
                    *(uint64_u *)(v15 + 360) = 0x8080808080808080;
                    *(uint64_u *)(v15 + 432) = 0x8080808080808080;
                    *(uint64_u *)(v15 + 440) = 0x8080808080808080;
                    *(uint64_u *)(v15 + 512) = 0x8080808080808080;
                    *(uint64_u *)(v15 + 520) = 0x8080808080808080;
                    *(uint64_u *)(v15 + 592) = 0x8080808080808080;
                    *(uint64_u *)(v15 + 600) = 0x8080808080808080;
                } else {
                    if (v31 < 14) {
                        v32 = 640;
                    } else {
                        v33 = mulhi_u64((uint64_t)v31 * 100 + 86, 0x2f149902f149903) - 1;
                        v34 = (v33 >> 1) | v33;
                        v35 = (v34 >> 2) | v34;
                        v36 = (v35 >> 4) | v35;
                        v37 = (v36 >> 8) | v36;
                        v38 = (v37 >> 16) | v37;
                        v39 = (v38 >> 32) | v38;
                        if (v39 > 142) {
                            v40 = v39 + 1;
                            *(uint32_u *)v26 = (uint32_t)(v40 >> 4);
                            v32 = (v40 & 0xffffffff0) * 5;
                        } else {
                            v32 = 640;
                        }
                    }
                    v41 = 0;
                    do {
                        *(uint64_u *)(v27 + v41) = 0x8080808080808080;
                        *(uint64_u *)(v27 + v41 + 8) = 0x8080808080808080;
                        v41 = v41 + 80;
                    } while (v32 != v41);
                    v42 = *(uint32_u *)v28;
                    if (v42 != 0) {
                        v43 = (uint64_t)v15 + (uint64_t)v42 * 80 + 32;
                        v44 = v16;
                        do {
                            v45 = 0;
                            do {
                                v46 = v44 + v45;
                                if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b19;
                                v47 = (uint64_t)v44 + (v45 << 2) + 16;
                                v48 = *(uint32_u *)v47;
                                v49 = *(uint32_u *)v26 - 1;
                                v50 = ((v48 >> 16) ^ v48) * 0x85ebca6b;
                                v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
                                v52 = (v51 >> 16) ^ v51;
                                v53 = (v52 >> 7) & v49;
                                v54 = v27 + v53 * 80;
                                v55 = *(uint128_t *)v54;
                                v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                                if (v56 == 0) {
                                    v57 = v53;
                                    for (;;) {
                                        v57 = ((uint32_t)v57 + 1) & v49;
                                        v54 = v27 + v57 * 80;
                                        v58 = *(uint128_t *)v54;
                                        v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                                        if (v59 != 0) {
                                            v60 = v59;
                                            break;
                                        }
                                    }
                                } else {
                                    v60 = v56;
                                }
                                v61 = ctz32(v60);
                                *(uint8_t *)(v54 + v61) = (uint8_t)v52 & 0x7f;
                                *(uint32_u *)(v54 + (v61 << 2) + 16) = *(uint32_u *)v47;
                                *(uint8_t *)v46 = 128;
                            continue_b19:
                                v45 = v45 + 1;
                            } while (v45 != 16);
                            v44 = v44 + 80;
                        } while ((uint64_t)v44 != v43);
                    }
                    *(uint32_u *)(v25 + 36) = *(uint32_u *)v30;
                    *(uint32_u *)v30 = 0;
                }
                *(uint8_t *)v13 = 128;
                v62 = *(uint32_u *)v28;
                if (v62 != 0) {
                    v63 = ((uint64_t)v62 << 4) + ((uint64_t)v62 << 6);
                    v64 = 0;
                    do {
                        v65 = v12 + v64;
                        v66 = v65 - 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                            *(uint8_t *)v66 = 128;
                        }
                        v67 = v65 - 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                            *(uint8_t *)v67 = 128;
                        }
                        v68 = v65 - 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                            *(uint8_t *)v68 = 128;
                        }
                        v69 = v65 - 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                            *(uint8_t *)v69 = 128;
                        }
                        v70 = v65 - 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                            *(uint8_t *)v70 = 128;
                        }
                        v71 = v65 - 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                            *(uint8_t *)v71 = 128;
                        }
                        v72 = v65 - 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                            *(uint8_t *)v72 = 128;
                        }
                        v73 = v65 - 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                            *(uint8_t *)v73 = 128;
                        }
                        v74 = v65 - 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                            *(uint8_t *)v74 = 128;
                        }
                        v75 = v65 - 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                            *(uint8_t *)v75 = 128;
                        }
                        v76 = v65 - 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                            *(uint8_t *)v76 = 128;
                        }
                        v77 = v65 - 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                            *(uint8_t *)v77 = 128;
                        }
                        v78 = v65 - 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                            *(uint8_t *)v78 = 128;
                        }
                        v79 = v65 - 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                            *(uint8_t *)v79 = 128;
                        }
                        v80 = v65 - 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                            *(uint8_t *)v80 = 128;
                        }
                        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                            *(uint8_t *)v65 = 128;
                        }
                        v64 = v64 + 80;
                    } while (v63 != v64);
                }
                *(uint64_u *)v28 = 8;
                v20 = a1->f0x0_32;
            continue_b46:
                v19 = (v19 + 1) & (uint32_t)(v20 - 1);
            } while ((uint16_t)v23 == 0);
        continue_b47:
            v11 = v11 + 1;
            v12 = v12 + 672;
        } while (v11 != 16);
        v8 = v8 + 0x2a10;
        v9 = v9 + 0x2a10;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
