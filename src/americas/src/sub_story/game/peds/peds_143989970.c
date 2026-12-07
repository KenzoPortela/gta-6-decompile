#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143989970.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1403004d0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1431a2cc0.h"
#include "americas/src/sub_story/game/animation/animation_1431a6810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1437e1730.h"
#include "americas/src/sub_story/game/renderer/renderer_143c3d8a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1451c3a20.h"

void sub_143989970(struct s_143989970_0 *a1, struct s_143989970_1 *a2)
{
    void *v1, *v7, *v12, *v15, *v24, *v31, *v34, *v64, *v65, *v67, *v68, *v69, *v73, *v77;
    uint32_t v2, v5, v6, v8, v10, v11, v14, v16, v17, v18, v20, v23, v25, v26, v27, v28, v30, v33, v35,
        v36, v37, v38, v39, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v53, v70, v71, v75;
    uint64_t v3, v19, v21, v40, v41, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v66, v72,
        v76;
    uint8_t v4, v29;
    uint128_t v9, v13, v32, v74;
    struct s_143989970_32 *v22;
    uint32_t local_5c;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    sub_1431a69e0(a2->f0x8_64, &local_5c);
    v2 = local_5c;
    if (v2 == 0) {
        return;
    }
    sub_1451c3a70();
    if (sub_1403004d0(v2) == 0) {
        return;
    }
    sub_1451c3a70();
    v3 = sub_1431a2ce0(v2, 7);
    sub_1451c3a70();
    v4 = (uint8_t)sub_1431a2ce0(v2, 13);
    v5 = a1->f0x1f0_32;
    v6 = (uint8_t)v3 == 0 ? (v4 == 0 ? (uint32_t)0 : 0xc9147ee3) : (v4 != 0 ? (uint32_t)0x8e6050f8 : 0x91b2d1ef);
    if (v5 != 0) {
        v7 = (void *)a1->f0x1f8_64;
        v8 = v5 - 1;
        v9 = (uint8_t)v2 & 0x7f;
        v10 = v2 >> 7;
        for (;;) {
            v11 = v10 & v8;
            v12 = v7 + (uint64_t)v11 * 208;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v15 + (uint64_t)v17 * 12) != v2) goto continue_143989a68;
                    v18 = (v11 << 4) | v17;
                    if (v18 == -1) goto break_b14;
                    v19 = (uint64_t)v7 + (uint64_t)(v18 >> 4) * 208 + (uint64_t)(v17 & 0xf) * 12;
                    *(uint8_t *)(v19 + 20) = 1;
                    if (v6 == 0) {
                        return;
                    }
                    *(uint32_u *)(v19 + 24) = v6;
                    return;
                continue_143989a68:
                    v20 = (v16 - 1) & v16;
                    v16 = v20;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b14:
    if (v6 == 0) {
        v21 = 1;
    } else {
        v22 = *(ptr_u *)&g_149fd6828;
        sub_143c3de30(v22->f0x0_32, v22->f0x8_64, v6, v1, 0);
        v21 = ((uint64_t)v6 << 32) + 1;
    }
    for (;;) {
        v23 = a1->f0x1f0_32;
        v24 = (void *)a1->f0x1f8_64;
        if (v23 == 0) {
            v25 = 0;
            v26 = 0;
        } else {
            v27 = local_5c;
            v28 = v23 - 1;
            v29 = (uint8_t)v27 & 0x7f;
            v30 = (v27 >> 7) & v28;
            for (;;) {
                v31 = v24 + (uint64_t)v30 * 208;
                v32 = *(uint128_t *)v31;
                v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v33 != 0) {
                    v34 = v31 + 16;
                    v35 = (uint16_t)v33;
                    do {
                        v36 = ctz32(v35);
                        if (*(uint32_u *)(v34 + (uint64_t)v36 * 12) != v27) goto continue_143989b72;
                        v37 = v23 << 4;
                        v38 = v36 | (v30 << 4);
                        if (v38 == v37) {
                            v39 = v37;
                            v40 = v39 >> 4;
                            v41 = v39 & 0xf;
                            *(uint64_u *)(v24 + v40 * 208 + v41 * 12 + 20) = v21;
                            return;
                        }
                        v42 = v38;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v42 >> 4) * 208 + (v42 & 0xf)))) {
                                v39 = v42;
                                v40 = v39 >> 4;
                                v41 = v39 & 0xf;
                                *(uint64_u *)(v24 + v40 * 208 + v41 * 12 + 20) = v21;
                                return;
                            }
                            v43 = v42 + 1;
                            v42 = v43;
                        } while (v37 != v42);
                        v39 = v37;
                        v40 = v39 >> 4;
                        v41 = v39 & 0xf;
                        *(uint64_u *)(v24 + v40 * 208 + v41 * 12 + 20) = v21;
                        return;
                    continue_143989b72:
                        v44 = (v35 - 1) & v35;
                        v35 = v44;
                    } while (v35 != 0);
                }
                v45 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                if (v45 != 0) break;
                v30 = (v30 + 1) & v28;
            }
            v46 = a1->f0x1f4_32;
            if (v46 != v23 * 1392 / 100) {
                v47 = ctz32(v45);
                *(uint8_t *)(v31 + v47) = v29;
                a1->f0x1f4_32 = a1->f0x1f4_32 + 1;
                v48 = (v30 << 4) | v47;
                v24 = (void *)a1->f0x1f8_64;
                v49 = a1->f0x1f0_32 << 4;
                if (v48 == v49) {
                    v50 = v48;
                } else {
                    v50 = v48;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v50 >> 4) * 208 + (v50 & 0xf)))) break;
                        v51 = v50 + 1;
                        if (v49 == v51) {
                            v50 = v49;
                            break;
                        }
                        v50 = v51;
                    }
                }
                v41 = v50 & 0xf;
                v40 = v50 >> 4;
                v52 = v40 * 208 + (uint64_t)v24 + v41 * 12;
                *(uint32_u *)(v52 + 16) = v27;
                *(uint8_t *)(v52 + 20) = 0;
                *(uint32_u *)(v52 + 24) = 0;
                break;
            }
            v25 = v46;
            v26 = v23;
        }
        v53 = v25 << 1;
        v54 = mulhi_u64((uint64_t)(v53 < 17 ? 16 : v53) * 100 + 86, 0x2f149902f149903) - 1;
        v55 = (v54 >> 1) | v54;
        v56 = (v55 >> 2) | v55;
        v57 = (v56 >> 4) | v56;
        v58 = (v57 >> 8) | v57;
        v59 = ((v58 >> 16) | v58) + 1;
        v60 = (v59 >> 4) * 208;
        v61 = sub_144d9c140(16, v60);
        a1->f0x1f8_64 = v61;
        a1->f0x1f0_32 = (uint32_t)(v59 >> 4);
        v62 = 0;
        do {
            *(uint64_u *)(v61 + v62) = 0x8080808080808080;
            *(uint64_u *)((void *)(v61 + v62) + 8) = 0x8080808080808080;
            v62 = v62 + 208;
        } while (v60 != v62);
        if (v26 != 0) {
            v63 = (uint64_t)v26 * 208 + (uint64_t)v24;
            v64 = v24;
            do {
                v65 = v64 + 16;
                v66 = 0;
                do {
                    v67 = v64 + v66;
                    if (sub_overflow_s8(0, *(uint8_t *)v67)) goto continue_b37;
                    v68 = (void *)a1->f0x1f8_64;
                    v69 = v65 + v66 * 12;
                    v70 = *(uint32_u *)v69;
                    v71 = a1->f0x1f0_32 - 1;
                    v72 = (v70 >> 7) & v71;
                    for (;;) {
                        v73 = v68 + v72 * 208;
                        v74 = *(uint128_t *)v73;
                        v75 = movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0));
                        if (v75 != 0) break;
                        v72 = ((uint32_t)v72 + 1) & v71;
                    }
                    v76 = ctz32(v75);
                    *(uint8_t *)(v73 + v76) = (uint8_t)v70 & 0x7f;
                    v77 = v73 + v76 * 12;
                    *(uint32_u *)(v77 + 24) = *(uint32_u *)(v69 + 8);
                    *(uint64_u *)(v77 + 16) = *(uint64_u *)v69;
                    *(uint8_t *)v67 = 128;
                continue_b37:
                    v66 = v66 + 1;
                } while (v66 != 16);
                v64 = v64 + 208;
            } while ((uint64_t)v64 != v63);
        }
        if (v24 != NULL) {
            sub_144d9c130(v24);
        }
    }
    *(uint64_u *)(v24 + v40 * 208 + v41 * 12 + 20) = v21;
    return;
}
