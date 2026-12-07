#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145444d70.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f6fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7ec0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_14054e680.h"
#include "americas/src/sub_story/game/script/script_14080e0b0.h"
#include "americas/src/sub_story/game/physics/physics_1409e9e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1409e9ea0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/physics/physics_145445330.h"

void sub_145444d70(struct s_145444d70_0 *a1)
{
    uint32_t v1, v2, v4, v5, v6, v8, v10, v13, v14, v15, v16, v17, v20, v21, v24, v25, v26, v27, v28,
        v29, v30, v36, v37, v38, v41, v42, v43, v44, v49, v50, v52, v53, v54, v55, v56, v57, v58, v61,
        v62, v65, v66, v67, v68, v69, v70, v71, v77, v78, v79, v82, v83, v84, v85, v90, v91, v93, v94;
    struct s_145444d70_32 *v3;
    uint64_t v7, v9, v11, v31, v32, v33, v39, v40, v45, v46, v51, v72, v73, v74, v80, v81, v86, v87, v92;
    bool v12;
    void *v18, *v22, *v34, *v47, *v59, *v63, *v75, *v88;
    uint128_t v19, v23, v35, v48, v60, v64, v76, v89;

    if (*(uint8_t *)&g_1498d79b8 == 0) {
        if ((uint8_t)sub_144f862f0() == 0) {
            if (*(uint8_t *)(sub_144f91750(a1->f0x8_32) + 29) != 17) goto L_b53;
        }
        sub_145445330(a1, 2500);
    L_b53:
        sub_1409e9e90(a1->f0x728_64, 4);
    }
    v1 = a1->f0x644_32;
    v2 = a1->f0x648_32;
    sub_1409e9ea0(a1);
    v3 = *(ptr_u *)&g_1498f1478;
    v4 = ((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v9 = v6 & 0x1ffff;
    v10 = v6 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | v10;
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v9) + 0x100000000);
        v12 = v7 == v11;
        if (v7 != v11) {
            v7 = v12 ? v7 : v11;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, a1);
    }
    v13 = *(uint32_u *)&g_14a4a14a8;
    if (v13 != 0) {
        v14 = v13 - 1;
        v15 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
        v17 = (v16 >> 16) ^ v16;
        v18 = *(ptr_u *)&g_14a4a14b0;
        v19 = (uint8_t)v17 & 0x7f;
        v20 = v17 >> 7;
        for (;;) {
            v21 = v20 & v14;
            v22 = v18 + (uint64_t)v21 * 144;
            v23 = *(uint128_t *)v22;
            v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v24 != 0) {
                v25 = (uint16_t)v24;
                do {
                    v26 = ctz32(v25);
                    if (*(uint32_u *)(v22 + ((uint64_t)v26 << 3) + 16) != v1) goto continue_145444f62;
                    v27 = (v21 << 4) | v26;
                    if (v27 == -1) goto break_b27;
                    v28 = v27 >> 4;
                    v29 = v28;
                    v30 = v26 & 0xf;
                    v31 = v13;
                    for (;;) {
                        v32 = v28;
                        v33 = v32 * 144;
                        v34 = v18 + v33;
                        v35 = *(uint128_t *)v34;
                        v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                        v37 = v36 == 0 ? 16 : ctz32(v36);
                        if (v28 != v29) {
                            if (v37 == 0) break;
                            v38 = v31 - 1;
                            v39 = 0;
                            for (;;) {
                                v40 = (uint64_t)v34 + (v39 << 3) + 16;
                                v41 = *(uint32_u *)v40;
                                v42 = ((v41 >> 16) ^ v41) * 0x85ebca6b;
                                v43 = ((v42 >> 13) ^ v42) * 0xc2b2ae35;
                                v44 = ((v43 >> 7) ^ (v43 >> 23)) & v38;
                                if ((v29 < v44 ? (uint32_t)v31 : 0) + (v29 - v44) <= (v28 < v44 ? (uint32_t)v31 : 0) + (v28 - v44)) break;
                                v39 = v39 + 1;
                                if (v37 == v39) {
                                    v45 = v37;
                                    goto L_b15;
                                }
                            }
                            v46 = v30;
                            v47 = v18 + (uint64_t)v29 * 144;
                            *(uint8_t *)(v47 + v46) = *(uint8_t *)(v34 + v39);
                            *(uint64_u *)(v47 + (v46 << 3) + 16) = *(uint64_u *)v40;
                            v18 = *(ptr_u *)&g_14a4a14b0;
                            v34 = v18 + v33;
                            v48 = *(uint128_t *)v34;
                            v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                            v45 = v49 != 0 ? ctz32(v49) : 16;
                        } else {
                            v45 = v37;
                            v39 = v30;
                        }
                        v50 = v45 - 1;
                        if (v50 != (uint32_t)v39) {
                            v51 = (uint32_t)v39;
                            *(uint8_t *)(v34 + v51) = *(uint8_t *)(v34 + v50);
                            *(uint64_u *)(v34 + (v51 << 3) + 16) = *(uint64_u *)(v34 + ((uint64_t)v50 << 3) + 16);
                            v18 = *(ptr_u *)&g_14a4a14b0;
                            v29 = v32;
                            v30 = v50;
                        } else {
                            v29 = v32;
                            v30 = v39;
                        }
                    L_b15:
                        if ((uint32_t)v45 != 16) break;
                        v52 = *(uint32_u *)&g_14a4a14a8;
                        v28 = (v28 + 1) & (v52 - 1);
                        v31 = v52;
                    }
                    *(uint8_t *)(v18 + (uint64_t)v29 * 144 + v30) = 128;
                    *(uint32_u *)&g_14a4a14ac = *(uint32_u *)&g_14a4a14ac - 1;
                    goto break_b27;
                continue_145444f62:
                    v53 = (v25 - 1) & v25;
                    v25 = v53;
                } while (v25 != 0);
            }
            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
            v20 = v21 + 1;
        }
    }
break_b27:
    v54 = *(uint32_u *)&g_14a4a14b8;
    if (v54 == 0) {
        return;
    }
    v55 = v54 - 1;
    v56 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v57 = ((v56 >> 13) ^ v56) * 0xc2b2ae35;
    v58 = (v57 >> 16) ^ v57;
    v59 = *(ptr_u *)&g_14a4a14c0;
    v60 = (uint8_t)v58 & 0x7f;
    v61 = v58 >> 7;
    for (;;) {
        v62 = v61 & v55;
        v63 = v59 + (uint64_t)v62 * 144;
        v64 = *(uint128_t *)v63;
        v65 = movemask8x16(v_eq8x16(v64, v_shuffle8x16(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v65 != 0) {
            v66 = (uint16_t)v65;
            do {
                v67 = ctz32(v66);
                if (*(uint32_u *)(v63 + ((uint64_t)v67 << 3) + 16) != v2) goto continue_145445142;
                v68 = (v62 << 4) | v67;
                if (v68 == -1) {
                    return;
                }
                v69 = v68 >> 4;
                v70 = v69;
                v71 = v67 & 0xf;
                v72 = v54;
                for (;;) {
                    v73 = v69;
                    v74 = v73 * 144;
                    v75 = v59 + v74;
                    v76 = *(uint128_t *)v75;
                    v77 = movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0));
                    v78 = v77 == 0 ? 16 : ctz32(v77);
                    if (v69 != v70) {
                        if (v78 == 0) break;
                        v79 = v72 - 1;
                        v80 = 0;
                        for (;;) {
                            v81 = (uint64_t)v75 + (v80 << 3) + 16;
                            v82 = *(uint32_u *)v81;
                            v83 = ((v82 >> 16) ^ v82) * 0x85ebca6b;
                            v84 = ((v83 >> 13) ^ v83) * 0xc2b2ae35;
                            v85 = ((v84 >> 7) ^ (v84 >> 23)) & v79;
                            if (v70 - v85 + (v70 < v85 ? (uint32_t)v72 : 0) <= (v69 < v85 ? (uint32_t)v72 : 0) + (v69 - v85)) break;
                            v80 = v80 + 1;
                            if (v78 == v80) {
                                v86 = v78;
                                goto L_b38;
                            }
                        }
                        v87 = v71;
                        v88 = v59 + (uint64_t)v70 * 144;
                        *(uint8_t *)(v88 + v87) = *(uint8_t *)(v75 + v80);
                        *(uint64_u *)(v88 + (v87 << 3) + 16) = *(uint64_u *)v81;
                        v59 = *(ptr_u *)&g_14a4a14c0;
                        v75 = v59 + v74;
                        v89 = *(uint128_t *)v75;
                        v90 = movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0));
                        v86 = v90 != 0 ? ctz32(v90) : 16;
                    } else {
                        v86 = v78;
                        v80 = v71;
                    }
                    v91 = v86 - 1;
                    if (v91 != (uint32_t)v80) {
                        v92 = (uint32_t)v80;
                        *(uint8_t *)(v75 + v92) = *(uint8_t *)(v75 + v91);
                        *(uint64_u *)(v75 + (v92 << 3) + 16) = *(uint64_u *)(v75 + ((uint64_t)v91 << 3) + 16);
                        v59 = *(ptr_u *)&g_14a4a14c0;
                        v70 = v73;
                        v71 = v91;
                    } else {
                        v70 = v73;
                        v71 = v80;
                    }
                L_b38:
                    if ((uint32_t)v86 != 16) break;
                    v93 = *(uint32_u *)&g_14a4a14b8;
                    v69 = (v69 + 1) & (v93 - 1);
                    v72 = v93;
                }
                *(uint8_t *)(v59 + (uint64_t)v70 * 144 + v71) = 128;
                *(uint32_u *)&g_14a4a14bc = *(uint32_u *)&g_14a4a14bc - 1;
                return;
            continue_145445142:
                v94 = (v66 - 1) & v66;
                v66 = v94;
            } while (v66 != 0);
        }
        if (movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0)) != 0) break;
        v61 = v62 + 1;
    }
    return;
}
