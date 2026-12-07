#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e5f30.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/system/system_14101b470.h"
#include "americas/src/sub_story/game/scene/scene_141670470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1457294c0.h"

void sub_1454e5f30(struct s_1454e5f30_0 *a1, struct s_1454e5f30_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25,
        v26, v27, v29, v45, v46, v50, v55, v57, v66, v69, v70, v74, v77;
    void *v2, *v9, *v12, *v39, *v40, *v42, *v43, *v44, *v48, *v52, *v53, *v54, *v56, *v58, *v59, *v61,
        *v64, *v65, *v68, *v71, *v73, *v75, *v76, *v78;
    uint8_t v7;
    uint128_t v10, v49;
    uint64_t v20, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v41, v47, v51, v60, v62, v63, v67,
        v72;
    uint64_t local_90;
    uint8_t local_88[32];

    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0x3f800000;
    *(uint8_t *)&local_88[12] = 0;
    *(ptr_u *)&local_88[16] = a2;
    for (;;) {
        v1 = a1->f0x110_32;
        v2 = (void *)a1->f0x118_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = a2->f0x0_32;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v12 + (uint64_t)v14 * 24) != v5) goto continue_1454e5ff9;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 != v15) {
                            v17 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) {
                                    v18 = v17;
                                    goto L_b30;
                                }
                                v19 = v17 + 1;
                                v17 = v19;
                            } while (v15 != v17);
                            v18 = v15;
                        } else {
                            v18 = v15;
                        }
                    L_b30:
                        v20 = (uint64_t)(v18 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v18 & 0xf) * 24;
                        if ((uint32_t)sub_14101a440(*(uint32_u *)(v20 + 28), *(uint64_u *)(v20 + 32), a2->f0x0_64) == -1) goto break_b31;
                        return;
                    continue_1454e5ff9:
                        v21 = (v13 - 1) & v13;
                        v13 = v21;
                    } while (v13 != 0);
                }
                v22 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v22 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v23 = a1->f0x114_32;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(v9 + v24) = v7;
                a1->f0x114_32 = a1->f0x114_32 + 1;
                v25 = (v8 << 4) | v24;
                v2 = (void *)a1->f0x118_64;
                v26 = a1->f0x110_32 << 4;
                if (v25 != v26) {
                    v18 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) break;
                        v27 = v18 + 1;
                        if (v26 == v27) {
                            v18 = v26;
                            break;
                        }
                        v18 = v27;
                    }
                } else {
                    v18 = v25;
                }
                v28 = (uint64_t)(v18 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v18 & 0xf) * 24;
                *(uint32_u *)(v28 + 16) = a2->f0x0_32;
                *(uint128_u *)(v28 + 24) = 0;
                break;
            }
            v3 = v23;
            v4 = v1;
        }
        v29 = v3 << 1;
        local_90 = (uint64_t)v2;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 400;
        v37 = sub_144d9c140(16, v36);
        a1->f0x118_64 = v37;
        a1->f0x110_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)((void *)(v37 + v38) + 8) = 0x8080808080808080;
            v38 = v38 + 400;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (void *)local_90;
            *(ptr_u *)&local_88[24] = v39 + (uint64_t)v4 * 400;
            do {
                v40 = v39 + 16;
                v41 = 0;
                do {
                    v42 = v39 + v41;
                    if (sub_overflow_s8(0, *(uint8_t *)v42)) goto continue_b21;
                    v43 = (void *)a1->f0x118_64;
                    v44 = v40 + v41 * 24;
                    v45 = *(uint32_u *)v44;
                    v46 = a1->f0x110_32 - 1;
                    v47 = (v45 >> 7) & v46;
                    for (;;) {
                        v48 = v43 + v47 * 400;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                        if (v50 != 0) break;
                        v47 = ((uint32_t)v47 + 1) & v46;
                    }
                    v51 = ctz32(v50);
                    *(uint8_t *)(v48 + v51) = (uint8_t)v45 & 0x7f;
                    v52 = v48 + v51 * 24;
                    *(uint32_u *)(v52 + 16) = *(uint32_u *)v44;
                    v53 = v52 + 24;
                    *(uint128_u *)v53 = 0;
                    v54 = v44 + 12;
                    v55 = *(uint32_u *)v54;
                    v56 = v44 + 8;
                    v57 = *(uint32_u *)v56;
                    if (((v57 != 0) | (v55 == 0)) != 1) {
                        v58 = (void *)sub_144d9c140(4, (uint64_t)v55 << 4);
                        v59 = v52 + 32;
                        *(ptr_u *)v59 = v58;
                        if (v58 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v53 = v55;
                        memcpy(v58, *(uint64_u *)(v44 + 16), (uint64_t)*(uint32_u *)v54 << 4);
                        v60 = *(uint64_u *)v59;
                        *(uint64_u *)v53 = *(uint64_u *)v56;
                        *(uint64_u *)v56 = 0;
                        if (v60 != 0) {
                            sub_144d9c130(v60);
                        }
                    } else {
                        *(uint32_u *)v53 = v57;
                        *(uint32_u *)(v52 + 28) = v55;
                        *(uint32_u *)v54 = 0;
                    }
                    v61 = v52 + 32;
                    *(uint64_u *)v61 = 0;
                    *(uint64_u *)v61 = *(uint64_u *)(v44 + 16);
                    *(uint8_t *)v42 = 128;
                    *(uint128_u *)v56 = 0;
                continue_b21:
                    v41 = v41 + 1;
                } while (v41 != 16);
                v39 = v39 + 400;
            } while ((uint64_t)v39 != *(uint64_u *)&local_88[24]);
        }
        v62 = local_90;
        a2 = *(ptr_u *)&local_88[16];
        if (v62 != 0) {
            sub_144d9c130(v62);
        }
    }
break_b31:
    if ((uint8_t)sub_14101a480(a2, local_88) == 0) {
        return;
    }
    v63 = (uint64_t)v2 + (uint64_t)(v18 >> 4) * 400 + (uint64_t)(v18 & 0xf) * 24;
    v64 = (void *)(v63 + 24);
    v65 = (void *)(v63 + 28);
    v66 = *(uint32_u *)v65;
    if (v66 != *(uint32_u *)v64) {
        v67 = v66;
        v68 = *(ptr_u *)(v63 + 32);
    } else {
        v69 = (v66 > 1 ? v66 >> 1 : 1) + v66;
        v68 = (void *)sub_144d9c140(4, (uint64_t)v69 << 4);
        v70 = *(uint32_u *)v65;
        if (v70 != 0) {
            memcpy(v68, *(uint64_u *)(v63 + 32), (uint64_t)v70 << 4);
        }
        v71 = (void *)(v63 + 32);
        v72 = *(uint64_u *)v71;
        if (v72 != 0) {
            sub_144d9c130(v72);
        }
        *(ptr_u *)v71 = v68;
        *(uint32_u *)v64 = v69;
        v67 = *(uint32_u *)v65;
    }
    *(uint32_u *)v65 = v67 + 1;
    v73 = v68 + ((uint64_t)(uint32_t)v67 << 4);
    *(uint128_u *)v73 = *(uint128_u *)local_88;
    v74 = *(uint32_u *)v65;
    if (v74 == 1) {
        sub_14101a510(a1, *(uint32_u *)v73, *(uint32_u *)(v73 + 4));
        *(uint8_t *)(v73 + 12) = 1;
        return;
    }
    v75 = (void *)(v63 + 32);
    v76 = *(ptr_u *)v75;
    v77 = (uint32_t)sub_14101a4e0(v74, v76);
    if (v77 == -1) {
        return;
    }
    v78 = v76 + ((uint64_t)v77 << 4);
    if (!(*(float_u *)(v73 + 8) >= *(float_u *)(v78 + 8))) {
        return;
    }
    sub_14101b470(a1, *(uint32_u *)v78);
    *(uint8_t *)(v78 + 12) = 0;
    sub_14101a510(a1, *(uint32_u *)v73, *(uint32_u *)(v73 + 4));
    *(uint8_t *)(v73 + 12) = 1;
    sub_1457294c0(*(uint32_u *)v65, *(uint64_u *)v75); return;
}
