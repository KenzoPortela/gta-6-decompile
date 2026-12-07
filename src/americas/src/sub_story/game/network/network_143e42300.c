#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e42300.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018760.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4b840.h"
#include "americas/src/sub_story/game/streaming/KitMetaDataStore.h"
#include "americas/src/sub_story/game/network/network_143bdcf50.h"
#include "americas/src/sub_story/game/network/network_143e22230.h"
#include "americas/src/sub_story/game/network/network_143e32830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dab690.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/network/network_145074370.h"
#include "americas/src/sub_story/game/network/network_14513fe10.h"

void *sub_143e42300(uint64_t a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14, v16, v18, v20, v21, v24, v26, v27, v28, v29, v30,
        v32, v35, v36, v37, v38, v41, v43, v44, v45, v46, v49, v50, v51, v53, v60, v63, v64, v65, v66,
        v69, v71, v72, v73, v74, v75, v76, v77, v80, v84, v85, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v97, v108, v115, v116, v117, v120, v121;
    void *v2, *v7, *v10, *v17, *v22, *v25, *v39, *v42, *v56, *v57, *v61, *v67, *v70, *v106, *v110, *v111,
        *v113, *v114, *v118;
    uint128_t v4, v8, v19, v23, v40, v68, v119;
    uint64_t v15, v31, v48, v54, v58, v81, v83, v96, v98, v99, v100, v101, v102, v103, v104, v105, v107,
        v109, v112;
    struct s_14513fe10_1 *v33;
    bool v34, v52, v62, v86;
    struct s_143e42300_32 *v47;
    uint8_t v55, v59, v82;
    struct s_143e42300_33 *v78;
    uint16_t v79;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = *(uint32_u *)&g_1498d26c0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1498d26c8;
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
                    if (*(uint64_u *)(v10 + (v12 << 4)) != a1) goto continue_143e42387;
                    v13 = (v6 << 4) | v12;
                    if (v13 == -1) goto break_b10;
                    return *(ptr_u *)(v2 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
                continue_143e42387:
                    v14 = (v11 - 1) & v11;
                    v11 = v14;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b10:
    v15 = sub_143bdcf50(a1);
    if (v15 != a1) {
        v16 = *(uint32_u *)&g_1498d26c0;
        if (v16 != 0) {
            v17 = *(ptr_u *)&g_1498d26c8;
            v18 = v16 - 1;
            v19 = (uint8_t)v15 & 0x7f;
            v20 = (uint32_t)v15 >> 7;
            for (;;) {
                v21 = v20 & v18;
                v22 = v17 + (uint64_t)v21 * 272;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v24 != 0) {
                    v25 = v22 + 16;
                    v26 = (uint16_t)v24;
                    do {
                        v27 = ctz32(v26);
                        if (*(uint64_u *)(v25 + (v27 << 4)) == v15) {
                            v28 = (v21 << 4) | v27;
                            if (v28 == -1) goto break_b20;
                            v29 = v28;
                            v30 = v27;
                            v31 = ((v30 & 0xf) << 4) + ((uint64_t)v17 + (uint64_t)(v29 >> 4) * 272) + 24;
                            return *(ptr_u *)v31;
                        }
                        v32 = (v26 - 1) & v26;
                        v26 = v32;
                    } while (v26 != 0);
                }
                if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                v20 = v21 + 1;
            }
        }
    }
break_b20:
    v33 = (struct s_14513fe10_1 *)sub_143e429b0(v15);
    v34 = v33 == NULL;
    if (v34) {
        v35 = *(uint32_u *)&g_1498d26c0;
        if (v35 != 0) {
            v17 = *(ptr_u *)&g_1498d26c8;
            v36 = v35 - 1;
            v37 = 0x5e19ac;
            for (;;) {
                v38 = v37 & v36;
                v39 = v17 + (uint64_t)v38 * 272;
                v40 = *(uint128_t *)v39;
                v41 = movemask8x16(v_eq8x16(v40, u128(0x2a2a2a2a2a2a2a2a, 0x2a2a2a2a2a2a2a2a)));
                if (v41 != 0) {
                    v42 = v39 + 16;
                    v43 = (uint16_t)v41;
                    do {
                        v44 = ctz32(v43);
                        if (*(uint64_u *)(v42 + (v44 << 4)) == 0xf98c39ca2f0cd62a) {
                            v45 = (v38 << 4) | v44;
                            if (v45 == -1) goto break_b32;
                            v29 = v45;
                            v30 = v44;
                            v31 = ((v30 & 0xf) << 4) + ((uint64_t)v17 + (uint64_t)(v29 >> 4) * 272) + 24;
                            return *(ptr_u *)v31;
                        }
                        v46 = (v43 - 1) & v43;
                        v43 = v46;
                    } while (v43 != 0);
                }
                if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) break;
                v37 = v38 + 1;
            }
        }
    break_b32:
        v33 = (struct s_14513fe10_1 *)sub_143e429b0(0xf98c39ca2f0cd62a);
        if (v33 == NULL) {
            __trap("bp");
        }
        v15 = 0xf98c39ca2f0cd62a;
    }
    v47 = *(ptr_u *)&g_1498d26a0;
    v48 = v47->f0x20_32;
    for (;;) {
        if ((uint16_t)v48 == 0xfffe) break;
        v49 = (uint16_t)v48;
        v50 = ((uint64_t)(uint32_t)v48 & 0xffffffffffff0000) | *(uint16_u *)(v47->f0x0_64 + v47->f0x8_32 * v49);
        v51 = atomic_cas32((uint64_t)&v47->f0x20_32, (uint32_t)v48, v50);
        v52 = (uint32_t)v48 == v51;
        if ((uint32_t)v48 != v51) {
            v48 = v52 ? v48 : (uint64_t)v51;
        } else {
            v53 = atomic_add32((uint64_t)&v47->f0x10_32, 1);
            v54 = v47->f0x28_64 + (v49 >> 3);
            v55 = atomic_or8(v54, (uint8_t)((uint32_t)1 << ((uint8_t)v48 & 7)));
            v56 = (void *)v47->f0x0_64;
            if (v56 == NULL) break;
            v57 = v56 + v49 * v47->f0x8_32;
            if (v47->f0x18_64 != 0) {
                sub_14004c030(v47, v57);
            }
            local_78 = (uint64_t)v57;
            sub_14513fe10(v57, v33, a2, v34);
            v58 = *(uint32_u *)&g_1498d26c0;
            v59 = (uint8_t)v15 & 0x7f;
            v60 = (uint32_t)v15 >> 7;
            local_70 = ((uint64_t)(uint32_t)v15 & 0xffffffffffffff00) | v59;
            v61 = *(ptr_u *)&g_1498d26c8;
            local_6c = v60;
            for (;;) {
                v62 = (uint32_t)v58 == 0;
                if (v62) {
                    v63 = 0;
                } else {
                    v64 = v58 - 1;
                    v65 = v60;
                    for (;;) {
                        v66 = v65 & v64;
                        v67 = v61 + (uint64_t)v66 * 272;
                        v68 = *(uint128_t *)v67;
                        v69 = movemask8x16(v_eq8x16(v68, v_shuffle8x16((uint128_t)v59, (uint128_t)v59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v69 != 0) {
                            v70 = v67 + 16;
                            v71 = (uint16_t)v69;
                            do {
                                v72 = ctz32(v71);
                                if (*(uint64_u *)(v70 + (v72 << 4)) != v15) goto continue_143e4266e;
                                v73 = (uint32_t)v58 << 4;
                                v74 = v72 | (v66 << 4);
                                if (v74 != v73) {
                                    v75 = v74;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v61 + (uint64_t)(v75 >> 4) * 272 + (v75 & 0xf)))) {
                                            v76 = v75;
                                            goto L_b73;
                                        }
                                        v77 = v75 + 1;
                                        v75 = v77;
                                    } while (v73 != v75);
                                    v76 = v73;
                                } else {
                                    v76 = v73;
                                }
                            L_b73:
                                if (v57 == NULL) {
                                    v31 = ((v76 & 0xf) << 4) + ((uint64_t)v61 + (uint64_t)(v76 >> 4) * 272) + 24;
                                    return *(ptr_u *)v31;
                                }
                                sub_145074370(v57);
                                v78 = *(ptr_u *)&g_1498d26a0;
                                v79 = ((uint64_t)v57 - v78->f0x0_64) / v78->f0x8_32;
                                v80 = v79;
                                v81 = v78->f0x28_64 + (v80 >> 3);
                                v82 = atomic_and8(v81, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v79 & 7)));
                                v83 = v78->f0x20_32;
                                v84 = atomic_add32((uint64_t)&v78->f0x10_32, 0xffffffff);
                                for (;;) {
                                    *(uint16_u *)(v78->f0x0_64 + v78->f0x8_32 * v80) = v83;
                                    v85 = atomic_cas32((uint64_t)&v78->f0x20_32, (uint32_t)v83, (uint32_t)(((uint32_t)v83 & 0xffff0000) + (uint64_t)v79 + 0x10000));
                                    v86 = (uint32_t)v83 == v85;
                                    if ((uint32_t)v83 != v85) {
                                        v83 = v86 ? v83 : (uint64_t)v85;
                                    } else {
                                        break;
                                    }
                                }
                                if (v78->f0x18_64 != 0) {
                                    sub_140189080(v78, v57);
                                }
                                v31 = ((v76 & 0xf) << 4) + ((uint64_t)v61 + (uint64_t)(v76 >> 4) * 272) + 24;
                                return *(ptr_u *)v31;
                            continue_143e4266e:
                                v87 = (v71 - 1) & v71;
                                v71 = v87;
                            } while (v71 != 0);
                        }
                        v88 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                        if (v88 != 0) break;
                        v65 = v66 + 1;
                    }
                    v89 = *(uint32_u *)&g_1498d26c4;
                    if (v89 != (uint32_t)v58 * 1392 / 100) {
                        v90 = ctz32(v88);
                        v91 = (uint32_t)v58 << 4;
                        v92 = (v66 << 4) | v90;
                        *(uint8_t *)(v67 + v90) = v59;
                        *(uint32_u *)&g_1498d26c4 = v89 + 1;
                        if (v92 != v91) {
                            v93 = v92;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v61 + (uint64_t)(v93 >> 4) * 272 + (v93 & 0xf)))) {
                                    v94 = v93;
                                    goto L_b88;
                                }
                                v95 = v93 + 1;
                                v93 = v95;
                            } while (v91 != v93);
                            v94 = v91;
                        } else {
                            v94 = v91;
                        }
                    L_b88:
                        v96 = ((v94 & 0xf) << 4) + ((uint64_t)v61 + (uint64_t)(v94 >> 4) * 272);
                        *(uint64_u *)(v96 + 16) = v15;
                        *(ptr_u *)(v96 + 24) = v57;
                        return v57;
                    }
                    v63 = v89;
                }
                v97 = v63 << 1;
                v98 = mulhi_u64((uint64_t)(v97 < 17 ? 16 : v97) * 100 + 86, 0x2f149902f149903) - 1;
                v99 = (v98 >> 1) | v98;
                v100 = (v99 >> 2) | v99;
                v101 = (v100 >> 4) | v100;
                v102 = (v101 >> 8) | v101;
                v103 = ((v102 >> 16) | v102) + 1;
                v104 = v103 >> 4;
                v105 = v104 * 272;
                v106 = (void *)sub_144d9c140(16, v105);
                *(ptr_u *)&g_1498d26c8 = v106;
                *(uint32_u *)&g_1498d26c0 = (uint32_t)(v103 >> 4);
                v107 = 0;
                do {
                    *(uint64_u *)(v106 + v107) = 0x8080808080808080;
                    *(uint64_u *)(v106 + v107 + 8) = 0x8080808080808080;
                    v107 = v107 + 272;
                } while (v105 != v107);
                if (!v62) {
                    v108 = v104 - 1;
                    v109 = (uint64_t)(uint32_t)v58 * 272 + (uint64_t)v61;
                    v110 = v61;
                    do {
                        v111 = v110 + 16;
                        v112 = 0;
                        do {
                            v113 = v110 + v112;
                            if (sub_overflow_s8(0, *(uint8_t *)v113)) goto continue_b62;
                            v114 = v111 + (v112 << 4);
                            v115 = *(uint64_u *)v114;
                            v116 = v115 >> 7;
                            for (;;) {
                                v117 = v116 & v108;
                                v118 = v106 + (uint64_t)v117 * 272;
                                v119 = *(uint128_t *)v118;
                                v120 = movemask8x16(v_select8x16(v119, v_neg8x16(v119), v119) & v_ne8x16(v119, 0));
                                if (v120 != 0) break;
                                v116 = v117 + 1;
                            }
                            v121 = ctz32(v120);
                            *(uint8_t *)(v118 + v121) = (uint8_t)v115 & 0x7f;
                            *(uint128_u *)(v118 + (v121 << 4) + 16) = *(uint128_u *)v114;
                            *(uint8_t *)v113 = 128;
                        continue_b62:
                            v112 = v112 + 1;
                        } while (v112 != 16);
                        v110 = v110 + 272;
                    } while ((uint64_t)v110 != v109);
                }
                if (v61 == NULL) {
                    v61 = v106;
                    v58 = (uint32_t)(v103 >> 4);
                } else {
                    sub_144d9c130(v61);
                    v61 = *(ptr_u *)&g_1498d26c8;
                    v58 = *(uint32_u *)&g_1498d26c0;
                }
            }
        }
    }
    __trap("bp");
}

void sub_143e42980(struct s_144dabe00_0 *a1)
{
    if ((uint8_t)sub_144dabe00(a1) == 0) {
        sub_144dabe80(a1, 0); return;
    }
    return;
}

uint64_t sub_143e429b0(uint64_t a1)
{
    return sub_144f66960(a1);
}
