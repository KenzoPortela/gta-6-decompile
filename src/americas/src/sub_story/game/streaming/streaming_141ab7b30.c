#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ab7b30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/camera/camera_1404dacd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f4860.h"
#include "americas/src/sub_story/game/streaming/streaming_142b26690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141ab7b30(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v16, v17, v19, v21, v22, v25, v27, v28, v29, v30, v31,
        v32, v33, v34, v36, v38, v40, v41, v44, v45, v46, v47, v48, v49, v50, v56, v57, v60, v61, v66,
        v67, v69, v70, v71, v73, v74, v75, v81, v92, v96, v98, v99, v100, v102, v105, v106, v108, v109;
    void *v2, *v7, *v10, *v18, *v23, *v26, *v37, *v42, *v54, *v64, *v72, *v80, *v82, *v84, *v88, *v90;
    uint128_t v4, v8, v20, v24, v39, v43, v55, v65;
    struct s_141ab7b30_32 *v14;
    uint8_t v15;
    uint64_t v35, v51, v52, v53, v58, v59, v62, v63, v68, v76, v77, v78, v79, v83, v86, v87, v89, v91,
        v94, v97, v101, v103, v107;
    bool v85, v93, v104;
    struct s_141ab7b30_33 *v95;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_14a922c08;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a922c10;
        v3 = v1 - 1;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = (uint32_t)a1 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = v2 + (uint64_t)v6 * 272;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = v7 + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(v10 + (v12 << 4)) != a1) goto continue_141ab7ba9;
                    v13 = (v6 << 4) | v12;
                    if (v13 == -1) goto break_b11;
                    v14 = *(ptr_u *)(v2 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
                    if (v14 == NULL) goto break_b11;
                    v15 = v14->f0x20_8;
                    local_58 = *(uint128_u *)v14;
                    sub_142b29480(&local_58, v15);
                    return;
                continue_141ab7ba9:
                    v16 = (v11 - 1) & v11;
                    v11 = v16;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b11:
    v17 = *(uint32_u *)&g_14a922d90;
    if (v17 == 0) {
        v18 = *(ptr_u *)&g_14a922d98;
    } else {
        v18 = *(ptr_u *)&g_14a922d98;
        v19 = v17 - 1;
        v20 = (uint8_t)a1 & 0x7f;
        v21 = (uint32_t)a1 >> 7;
        for (;;) {
            v22 = v21 & v19;
            v23 = v18 + (uint64_t)v22 * 272;
            v24 = *(uint128_t *)v23;
            v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v25 != 0) {
                v26 = v23 + 16;
                v27 = (uint16_t)v25;
                do {
                    v28 = ctz32(v27);
                    if (*(uint64_u *)(v26 + (v28 << 4)) != a1) goto continue_141ab7c70;
                    v29 = v28 | (v22 << 4);
                    if (v29 == -1) goto break_b27;
                    v30 = v17 << 4;
                    if (v29 == v30) {
                        v31 = v29;
                        v32 = v29;
                        goto L_b29;
                    }
                    v31 = v29;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v31 >> 4) * 272 + (v31 & 0xf)))) {
                            v32 = v30;
                            goto L_b29;
                        }
                        v33 = v31 + 1;
                        if (v30 == v33) {
                            v32 = v30;
                            goto L_b28;
                        }
                        v31 = v33;
                    }
                continue_141ab7c70:
                    v34 = (v27 - 1) & v27;
                    v27 = v34;
                } while (v27 != 0);
            }
            if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
            v21 = v22 + 1;
        }
    }
break_b27:
    v32 = v17 << 4;
L_b28:
    v31 = v32;
L_b29:
    v35 = (uint64_t)(v31 >> 4) * 272 + (uint8_t)(v31 << 4);
    if (v35 == (uint64_t)(v17 & 0xfffffff) * 272) {
        return;
    }
    v36 = *(uint32_u *)&g_14a922e20;
    local_68 = v32;
    local_64 = v31;
    if (v36 != 0) {
        v37 = *(ptr_u *)&g_14a922e28;
        v38 = v36 - 1;
        v39 = (uint8_t)a1 & 0x7f;
        v40 = (uint32_t)a1 >> 7;
        for (;;) {
            v41 = v40 & v38;
            v42 = v37 + (uint64_t)v41 * 144;
            v43 = *(uint128_t *)v42;
            v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v44 != 0) {
                v45 = (uint16_t)v44;
                do {
                    v46 = ctz32(v45);
                    if (*(uint64_u *)(v42 + ((uint64_t)v46 << 3) + 16) != a1) goto continue_141ab8031;
                    v47 = (v41 << 4) | v46;
                    if (v47 == -1) goto break_b32;
                    v48 = v47 >> 4;
                    v49 = v48;
                    v50 = v46 & 0xf;
                    v51 = v36;
                    for (;;) {
                        v52 = v48;
                        v53 = v52 * 144;
                        v54 = v37 + v53;
                        v55 = *(uint128_t *)v54;
                        v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                        v57 = v56 == 0 ? 16 : ctz32(v56);
                        if (v48 != v49) {
                            if (v57 == 0) break;
                            *(uint32_u *)local_80 = v51 - 1;
                            local_60 = v57;
                            v58 = 0;
                            for (;;) {
                                v59 = (uint64_t)v54 + (v58 << 3) + 16;
                                v60 = (*(uint32_u *)v59 >> 7) & *(uint32_u *)local_80;
                                local_6c = v60;
                                *(uint64_u *)local_78 = v49 - v60;
                                *(uint32_u *)local_78 = (v49 < v60 ? (uint32_t)v51 : 0) + (uint32_t)*(uint64_u *)local_78;
                                v61 = local_6c;
                                if (*(uint32_u *)local_78 <= v48 - v61 + (v48 < v61 ? (uint32_t)v51 : 0)) break;
                                v58 = v58 + 1;
                                if (local_60 == v58) {
                                    v62 = v57;
                                    goto L_b89;
                                }
                            }
                            v63 = v50;
                            v64 = v37 + (uint64_t)v49 * 144;
                            *(uint8_t *)(v64 + v63) = *(uint8_t *)(v54 + v58);
                            *(uint64_u *)(v64 + (v63 << 3) + 16) = *(uint64_u *)v59;
                            v37 = *(ptr_u *)&g_14a922e28;
                            v54 = v37 + v53;
                            v65 = *(uint128_t *)v54;
                            v66 = movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0));
                            v62 = v66 == 0 ? 16 : ctz32(v66);
                        } else {
                            v62 = v57;
                            v58 = v50;
                        }
                        v67 = v62 - 1;
                        if (v67 != (uint32_t)v58) {
                            v68 = (uint32_t)v58;
                            *(uint8_t *)(v54 + v68) = *(uint8_t *)(v54 + v67);
                            *(uint64_u *)(v54 + (v68 << 3) + 16) = *(uint64_u *)(v54 + ((uint64_t)v67 << 3) + 16);
                            v37 = *(ptr_u *)&g_14a922e28;
                            v49 = v52;
                            v50 = v67;
                        } else {
                            v49 = v52;
                            v50 = v58;
                        }
                    L_b89:
                        if ((uint32_t)v62 != 16) break;
                        v69 = *(uint32_u *)&g_14a922e20;
                        v48 = (v48 + 1) & (v69 - 1);
                        v51 = v69;
                    }
                    *(uint8_t *)(v37 + (uint64_t)v49 * 144 + v50) = 128;
                    *(uint32_u *)&g_14a922e24 = *(uint32_u *)&g_14a922e24 - 1;
                    goto break_b32;
                continue_141ab8031:
                    v70 = (v45 - 1) & v45;
                    v45 = v70;
                } while (v45 != 0);
            }
            if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) break;
            v40 = v41 + 1;
        }
    }
break_b32:
    v71 = *(uint32_u *)&g_14a922da8;
    v72 = *(ptr_u *)&g_14a922db0;
    v73 = v71 << 4;
    if (v73 == 0) {
        v74 = 0;
    } else {
        v74 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v72 + (uint64_t)(v74 >> 4) * 400 + (v74 & 0xf)))) break;
            v75 = v74 + 1;
            if (v73 == v75) {
                v74 = v73;
                break;
            }
            v74 = v75;
        }
    }
    v76 = v35 + 16;
    v77 = (uint64_t)(v71 & 0xfffffff) * 400;
    *(uint64_u *)local_80 = v77;
    v78 = (uint64_t)(v74 >> 4) * 400 + (v74 & 0xf) * 24;
    if (v78 != v77) {
        *(uint64_u *)local_80 = *(uint64_u *)local_80 + 16;
        v79 = v78 + 16;
        do {
            v80 = v72 + v79;
            v81 = *(uint32_u *)(v80 + 12);
            if (v81 != 0) {
                v82 = *(ptr_u *)(v80 + 16);
                v83 = (uint64_t)v81 << 3;
                v84 = (void *)sub_144d9c140(8, v83);
                v85 = v84 == NULL;
                if (v85) {
                    __trap("bp");
                }
                memcpy(v84, v82, v83);
                v86 = (uint64_t)v18 + v76 + 8;
                v87 = *(uint64_u *)v86;
                v88 = v84;
                for (;;) {
                    if (*(uint64_u *)v88 != v87) goto continue_141ab7f10;
                    v89 = 8;
                    v90 = v88;
                    while (v83 != v89) {
                        v91 = *(uint64_u *)(v88 + v89);
                        if (v91 != *(uint64_u *)v86) {
                            *(uint64_u *)v90 = v91;
                            v90 = v90 + 8;
                        }
                        v89 = v89 + 8;
                    }
                L_b61:
                    if (v85) break;
                    sub_144d9c130(v84);
                    break;
                continue_141ab7f10:
                    if (v83 == 8) goto L_b61;
                    v88 = v88 + 8;
                    v83 = v83 - 8;
                }
            }
            if (v74 == v73) {
                v92 = v73;
                goto continue_b71;
            }
            v92 = v74 + 1;
            for (;;) {
                v93 = v92 == v73;
                if (v92 >= v73) {
                    if (v93) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v72 + (uint64_t)(v92 >> 4) * 400 + (v92 & 0xf)))) goto continue_b71;
                v92 = v92 + 1;
            }
            v92 = v73;
        continue_b71:
            v79 = (uint64_t)(v92 >> 4) * 400 + (v92 & 0xf) * 24 + 16;
            v74 = v92;
        } while (v79 != *(uint64_u *)local_80);
    }
    v94 = *(uint64_u *)(v18 + v76 + 8);
    if (v94 != 0) {
        v95 = *(ptr_u *)&g_147bd6028;
        v96 = (v94 - v95->f0x0_64) / v95->f0x8_32;
        v97 = v95->f0x20_64;
        v98 = ((*(uint32_u *)(v95->f0x28_64 + ((uint64_t)v96 << 2)) & 0x7f000000) | v96) + 0x1000000;
        v99 = (v98 & 0x7f000000) != 0 ? v98 : (v96 & 0xffffff) | 0x1000000;
        v100 = atomic_add32((uint64_t)&v95->f0x10_32, 0xffffffff);
        v101 = v99 & 0xffffff;
        v102 = v99 & 0x7f000000;
        for (;;) {
            *(uint32_u *)(v95->f0x28_64 + (v101 << 2)) = ((uint32_t)v97 & 0xffffff) | v102;
            v103 = atomic_cas64((uint64_t)&v95->f0x20_64, v97, ((v97 & 0xffffffff00000000) | v101) + 0x100000000);
            v104 = v97 == v103;
            if (v97 != v103) {
                v97 = v104 ? v97 : v103;
            } else {
                break;
            }
        }
        if (v95->f0x18_64 != 0) {
            sub_140189080(v95, v94);
        }
    }
    v105 = local_64;
    v106 = local_68;
    if (v105 == v106) {
        v107 = v106;
        sub_142b29a30(v107); return;
    }
    v108 = v105;
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v108 >> 4) * 272 + (v108 & 0xf)))) {
            v107 = v108;
            sub_142b29a30(v107); return;
        }
        v109 = v108 + 1;
        v108 = v109;
    } while (v106 != v108);
    v107 = v106;
    sub_142b29a30(v107); return;
}
