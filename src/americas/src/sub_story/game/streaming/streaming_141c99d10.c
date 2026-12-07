#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99d10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/animation/animation_1431a6710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"

void sub_141c99d10(void)
{
    uint16_t v1;
    struct s_141c99d10_32 *v2;
    uint32_t v3, v9, v11, v12;
    uint64_t v4;
    int32_t v5;
    void *v6, *v8, *v10;
    struct s_141c99e00_0 *v7;
    uint8_t local_48[36];

    v1 = *(uint16_u *)&g_148008a58;
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_48[32] = 19;
    if (v1 != 0) {
        v2 = (struct s_141c99d10_32 *)&g_148008a48;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(v2->f0x8_64 + ((uint64_t)v3 << 4) + 8);
            if (v4 != 0) {
                *(uint64_u *)local_48 = v4;
                sub_141c99df0(local_48);
            }
            v5 = v3 + 1;
            if (v5 < v2->f0x10_16) {
                v3 = v5;
            } else {
                v3 = 0;
                v2 = NULL;
            }
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    v6 = *(ptr_u *)&g_14ab73b78;
    if (v6 != NULL) {
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            sub_141c99e00(v7);
        }
    }
    v8 = *(ptr_u *)&local_48[24];
    v9 = *(uint32_u *)&local_48[20];
    if (v9 != 0) {
        v10 = v8;
        v11 = v9;
        for (;;) {
            if (*(uint32_u *)v10 != 0) {
                v12 = v11 - 1;
                *(uint32_u *)v10 = 0;
                *(uint32_u *)&local_48[20] = v12;
                v11 = v12;
            }
            v10 = v10 + 8;
            if (v11 == 0) break;
        }
    }
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    return;
}

void sub_141c99df0(void *a1)
{
    sub_1431a6710(a1, *(uint64_u *)a1); return;
}

void sub_141c99e00(struct s_141c99e00_0 *a1)
{
    struct s_144d9f880_0 *v1;
    void *v2, *v4, *v10, *v16, *v30, *v47, *v49, *v52, *v57, *v65, *v71, *v98, *v100, *v103, *v108, *v113;
    struct s_144d9f880_0 *v3;
    struct s_144d9f880_0 *v5;
    uint32_t v6, v8, v9, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29,
        v31, v32, v33, v34, v35, v36, v51, v53, v54, v59, v61, v63, v64, v66, v67, v68, v69, v70, v73,
        v74, v75, v76, v77, v78, v80, v81, v82, v83, v84, v85, v86, v87, v102, v104, v105, v110;
    uint8_t v7, v62;
    uint128_t v17, v58, v72, v109;
    uint64_t v24, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v50, v55, v56, v60, v79, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v99, v101, v106, v107, v111, v114, v115;
    uint16_t v112;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144d9f880_0 *)VCALL(a1, 10)(a1);
    v2 = *(ptr_u *)&g_146cee3e8;
    if ((uint8_t)sub_144d9f880(v1, v2) == 0) {
        v3 = (struct s_144d9f880_0 *)VCALL(a1, 10)(a1, v2);
        v4 = *(ptr_u *)&g_146d10570;
        if ((uint8_t)sub_144d9f880(v3, v4) == 0) {
            v5 = (struct s_144d9f880_0 *)VCALL(a1, 10)(a1, v4);
            if ((uint8_t)sub_144d9f880(v5, *(uint64_u *)&g_146d105f8) == 0) {
                return;
            }
            v6 = a1->f0x14_32;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = v6 >> 7;
            for (;;) {
                v9 = *(uint32_u *)&g_14ab73ba8;
                v10 = *(ptr_u *)&g_14ab73bb0;
                if (v9 == 0) {
                    v11 = 0;
                    v12 = 0;
                } else {
                    v13 = v9 - 1;
                    v14 = v8;
                    for (;;) {
                        v15 = v14 & v13;
                        v16 = v10 + (uint64_t)v15 * 80;
                        v17 = *(uint128_t *)v16;
                        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v18 != 0) {
                            v19 = (uint16_t)v18;
                            do {
                                v20 = ctz32(v19);
                                if (*(uint32_u *)(v16 + ((uint64_t)v20 << 2) + 16) != v6) goto continue_141c9a13d;
                                v21 = v9 << 4;
                                v22 = v20 | (v15 << 4);
                                if (v22 == v21) {
                                    return;
                                }
                                v23 = v21 - 1;
                                v24 = v22;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)((uint32_t)v24 >> 4) * 80 + ((uint32_t)v24 & 0xf)))) {
                                        return;
                                    }
                                    if (v23 != (uint32_t)v24) {
                                        v24 = (uint32_t)(v24 + 1);
                                    } else {
                                        break;
                                    }
                                }
                                return;
                            continue_141c9a13d:
                                v25 = (v19 - 1) & v19;
                                v19 = v25;
                            } while (v19 != 0);
                        }
                        v26 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
                        if (v26 != 0) break;
                        v14 = v15 + 1;
                    }
                    v27 = *(uint32_u *)&g_14ab73bac;
                    if (v27 != v9 * 1392 / 100) {
                        v28 = ctz32(v26);
                        *(uint8_t *)(v16 + v28) = v7;
                        *(uint32_u *)&g_14ab73bac = *(uint32_u *)&g_14ab73bac + 1;
                        v29 = (v15 << 4) | v28;
                        v30 = *(ptr_u *)&g_14ab73bb0;
                        v31 = *(uint32_u *)&g_14ab73ba8 << 4;
                        if (v29 == v31) {
                            v32 = v29;
                            v33 = v6;
                            *(uint32_u *)(v30 + (uint64_t)(v32 >> 4) * 80 + ((uint64_t)(v32 & 0xf) << 2) + 16) = v33;
                            return;
                        }
                        v32 = v29;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v30 + (uint64_t)(v32 >> 4) * 80 + (v32 & 0xf)))) {
                                v33 = v6;
                                *(uint32_u *)(v30 + (uint64_t)(v32 >> 4) * 80 + ((uint64_t)(v32 & 0xf) << 2) + 16) = v33;
                                return;
                            }
                            v34 = v32 + 1;
                            if (v31 == v34) {
                                v35 = v31;
                                v33 = v6;
                                v32 = v35;
                                *(uint32_u *)(v30 + (uint64_t)(v32 >> 4) * 80 + ((uint64_t)(v32 & 0xf) << 2) + 16) = v33;
                                return;
                            }
                            v32 = v34;
                        }
                    } else {
                        v11 = v27;
                        v12 = v9;
                    }
                }
                v36 = v11 << 1;
                v37 = mulhi_u64((uint64_t)(v36 < 17 ? 16 : v36) * 100 + 86, 0x2f149902f149903) - 1;
                v38 = (v37 >> 1) | v37;
                v39 = (v38 >> 2) | v38;
                v40 = (v39 >> 4) | v39;
                v41 = (v40 >> 8) | v40;
                v42 = ((v41 >> 16) | v41) + 1;
                v43 = (v42 & 0xfffffffffffffff0) * 5;
                v44 = sub_144d9c140(16, v43);
                *(uint64_u *)&g_14ab73bb0 = v44;
                *(uint32_u *)&g_14ab73ba8 = (uint32_t)(v42 >> 4);
                v45 = 0;
                do {
                    *(uint64_u *)(v44 + v45) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v44 + v45) + 8) = 0x8080808080808080;
                    v45 = v45 + 80;
                } while (v43 != v45);
                if (v12 != 0) {
                    v46 = (uint64_t)v12 * 80 + (uint64_t)v10;
                    v47 = v10;
                    do {
                        v48 = 0;
                        do {
                            v49 = v47 + v48;
                            if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b52;
                            v50 = (uint64_t)v47 + (v48 << 2) + 16;
                            v51 = *(uint32_u *)v50;
                            v52 = *(ptr_u *)&g_14ab73bb0;
                            v53 = *(uint32_u *)&g_14ab73ba8 - 1;
                            v54 = (v51 >> 7) & v53;
                            v55 = v54 * 80;
                            v56 = v54;
                            for (;;) {
                                v57 = v52 + v55;
                                v58 = *(uint128_t *)v57;
                                v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                                if (v59 != 0) break;
                                v56 = ((uint32_t)v56 + 1) & v53;
                                v55 = v56 * 80;
                            }
                            v60 = ctz32(v59);
                            *(uint8_t *)(v57 + v60) = (uint8_t)v51 & 0x7f;
                            *(uint32_u *)(v57 + (v60 << 2) + 16) = *(uint32_u *)v50;
                            *(uint8_t *)v49 = 128;
                        continue_b52:
                            v48 = v48 + 1;
                        } while (v48 != 16);
                        v47 = v47 + 80;
                    } while ((uint64_t)v47 != v46);
                }
                if (v10 != NULL) {
                    sub_144d9c130(v10);
                }
            }
        }
        v61 = a1->f0x14_32;
        v62 = (uint8_t)v61 & 0x7f;
        v63 = v61 >> 7;
        for (;;) {
            v64 = *(uint32_u *)&g_14ab73b98;
            v65 = *(ptr_u *)&g_14ab73ba0;
            if (v64 == 0) {
                v66 = 0;
                v67 = 0;
            } else {
                v68 = v64 - 1;
                v69 = v63;
                for (;;) {
                    v70 = v69 & v68;
                    v71 = v65 + (uint64_t)v70 * 80;
                    v72 = *(uint128_t *)v71;
                    v73 = movemask8x16(v_eq8x16(v72, v_shuffle8x16((uint128_t)v62, (uint128_t)v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v73 != 0) {
                        v74 = (uint16_t)v73;
                        do {
                            v75 = ctz32(v74);
                            if (*(uint32_u *)(v71 + ((uint64_t)v75 << 2) + 16) != v61) goto continue_141c99f0f;
                            v76 = v64 << 4;
                            v77 = v75 | (v70 << 4);
                            if (v77 == v76) {
                                return;
                            }
                            v78 = v76 - 1;
                            v79 = v77;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v65 + (uint64_t)((uint32_t)v79 >> 4) * 80 + ((uint32_t)v79 & 0xf)))) {
                                    return;
                                }
                                if (v78 != (uint32_t)v79) {
                                    v79 = (uint32_t)(v79 + 1);
                                } else {
                                    break;
                                }
                            }
                            return;
                        continue_141c99f0f:
                            v80 = (v74 - 1) & v74;
                            v74 = v80;
                        } while (v74 != 0);
                    }
                    v81 = movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0));
                    if (v81 != 0) break;
                    v69 = v70 + 1;
                }
                v82 = *(uint32_u *)&g_14ab73b9c;
                if (v82 != v64 * 1392 / 100) {
                    v83 = ctz32(v81);
                    *(uint8_t *)(v71 + v83) = v62;
                    *(uint32_u *)&g_14ab73b9c = *(uint32_u *)&g_14ab73b9c + 1;
                    v84 = (v70 << 4) | v83;
                    v30 = *(ptr_u *)&g_14ab73ba0;
                    v85 = *(uint32_u *)&g_14ab73b98 << 4;
                    if (v84 == v85) {
                        v32 = v84;
                        v33 = v61;
                        *(uint32_u *)(v30 + (uint64_t)(v32 >> 4) * 80 + ((uint64_t)(v32 & 0xf) << 2) + 16) = v33;
                        return;
                    }
                    v32 = v84;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v30 + (uint64_t)(v32 >> 4) * 80 + (v32 & 0xf)))) {
                            v33 = v61;
                            *(uint32_u *)(v30 + (uint64_t)(v32 >> 4) * 80 + ((uint64_t)(v32 & 0xf) << 2) + 16) = v33;
                            return;
                        }
                        v86 = v32 + 1;
                        v32 = v86;
                    } while (v85 != v32);
                    v35 = v85;
                    v33 = v61;
                    break;
                }
                v66 = v82;
                v67 = v64;
            }
            v87 = v66 << 1;
            v88 = mulhi_u64((uint64_t)(v87 < 17 ? 16 : v87) * 100 + 86, 0x2f149902f149903) - 1;
            v89 = (v88 >> 1) | v88;
            v90 = (v89 >> 2) | v89;
            v91 = (v90 >> 4) | v90;
            v92 = (v91 >> 8) | v91;
            v93 = ((v92 >> 16) | v92) + 1;
            v94 = (v93 & 0xfffffffffffffff0) * 5;
            v95 = sub_144d9c140(16, v94);
            *(uint64_u *)&g_14ab73ba0 = v95;
            *(uint32_u *)&g_14ab73b98 = (uint32_t)(v93 >> 4);
            v96 = 0;
            do {
                *(uint64_u *)(v95 + v96) = 0x8080808080808080;
                *(uint64_u *)((void *)(v95 + v96) + 8) = 0x8080808080808080;
                v96 = v96 + 80;
            } while (v94 != v96);
            if (v67 != 0) {
                v97 = (uint64_t)v67 * 80 + (uint64_t)v65;
                v98 = v65;
                do {
                    v99 = 0;
                    do {
                        v100 = v98 + v99;
                        if (sub_overflow_s8(0, *(uint8_t *)v100)) goto continue_b27;
                        v101 = (uint64_t)v98 + (v99 << 2) + 16;
                        v102 = *(uint32_u *)v101;
                        v103 = *(ptr_u *)&g_14ab73ba0;
                        v104 = *(uint32_u *)&g_14ab73b98 - 1;
                        v105 = (v102 >> 7) & v104;
                        v106 = v105 * 80;
                        v107 = v105;
                        for (;;) {
                            v108 = v103 + v106;
                            v109 = *(uint128_t *)v108;
                            v110 = movemask8x16(v_select8x16(v109, v_neg8x16(v109), v109) & v_ne8x16(v109, 0));
                            if (v110 != 0) break;
                            v107 = ((uint32_t)v107 + 1) & v104;
                            v106 = v107 * 80;
                        }
                        v111 = ctz32(v110);
                        *(uint8_t *)(v108 + v111) = (uint8_t)v102 & 0x7f;
                        *(uint32_u *)(v108 + (v111 << 2) + 16) = *(uint32_u *)v101;
                        *(uint8_t *)v100 = 128;
                    continue_b27:
                        v99 = v99 + 1;
                    } while (v99 != 16);
                    v98 = v98 + 80;
                } while ((uint64_t)v98 != v97);
            }
            if (v65 != NULL) {
                sub_144d9c130(v65);
            }
        }
        v32 = v35;
        *(uint32_u *)(v30 + (uint64_t)(v32 >> 4) * 80 + ((uint64_t)(v32 & 0xf) << 2) + 16) = v33;
        return;
    }
    v112 = a1->f0x18_16;
    if (v112 != 0) {
        v113 = (void *)a1->f0x10_64;
        v114 = (uint32_t)v112 << 3;
        v115 = 0;
        do {
            sub_141c99e00(*(uint64_u *)(v113 + v115));
            v115 = v115 + 8;
        } while (v114 != v115);
    }
    return;
}
