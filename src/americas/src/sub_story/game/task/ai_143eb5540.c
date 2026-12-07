#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143eb5540.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/system/system_141e81850.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/physics/physics_145434ae0.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145996700.h"
#include "americas/src/sub_story/game/task/ai_145c5b480.h"
#include "americas/src/sub_story/game/network/network_145dc3a60.h"

void sub_143eb5540(void *a1)
{
    uint64_t v1, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v44, v45, v52, v58, v61, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v98, v99, v105, v107, v113, v115, v117, v125, v129, v132, v140, v141;
    uint32_t v2, v3, v7, v43, v47, v49, v50, v51, v53, v54, v55, v56, v59, v63, v97, v101, v103, v104,
        v106, v114, v118, v119, v120, v121, v123, v130, v133, v134, v135, v136, v138;
    uint8_t v4, v60;
    void *v46, *v57, *v100, *v108, *v109, *v111, *v112, *v116, *v127, *v128, *v131;
    uint16_t v48, v102, v110, v126;
    int32_t v122, v137;
    struct s_143eb5540_32 *v124;
    struct s_143eb5540_34 *v139;
    uint8_t local_88[32];
    uint32_t local_5c;

    v1 = 0;
    for (;;) {
        v2 = *(uint32_u *)&g_1498f7818;
        if (v2 != 0) {
            v3 = *(uint32_u *)a1;
            *(v256_u *)local_88 = v256(0, 0, 0, 0);
            local_5c = (uint16_t)v3;
            sub_145434ae0(local_88, &local_5c, 4);
            v4 = *(uint8_t *)&local_88[16];
            v5 = *(uint64_u *)local_88;
            v6 = *(uint64_u *)&local_88[8];
            v7 = (uint32_t)v4 & 0xf;
            if (v7 != 12) {
                switch ((uint64_t)v7) {
                case 0:
                    goto L_b15;
                case 1:
                    v8 = 0;
                    v9 = *(uint8_t *)&local_88[17] ^ v8;
                    v5 = v5 ^ ((((v9 * 0x87c37b91114253d5) >> 33) | (v9 * 0x88a129ea80000000)) * 0x4cf5ad432745937f);
                    goto L_b15;
                case 2:
                    v10 = 0;
                    v11 = v10 ^ ((uint32_t)*(uint8_t *)&local_88[18] << 8);
                    goto L_b14;
                case 3:
                    v12 = 0;
                    v13 = v12 ^ ((uint32_t)*(uint8_t *)&local_88[19] << 16);
                    goto L_b13;
                case 4:
                    v14 = 0;
                    v15 = v14 ^ (*(uint32_u *)&local_88[20] << 24);
                    goto L_b12;
                case 5:
                    v16 = 0;
                    v17 = v16 ^ ((uint64_t)*(uint8_t *)&local_88[21] << 32);
                    goto L_b11;
                case 6:
                    v18 = 0;
                    v19 = v18 ^ ((uint64_t)*(uint8_t *)&local_88[22] << 40);
                    goto L_b10;
                case 7:
                    v20 = 0;
                    v21 = v20 | ((uint64_t)*(uint8_t *)&local_88[23] << 48);
                    goto L_b9;
                case 8:
                    v22 = (uint64_t)*(uint32_u *)&local_88[24] << 56;
                    goto L_b8;
                case 9:
                    v23 = 0;
                    v24 = *(uint8_t *)&local_88[25] ^ v23;
                    v6 = v6 ^ ((((v24 * 0x4cf5ad432745937f) >> 31) | (v24 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5);
                    goto L_b7;
                case 10:
                    v25 = 0;
                    v26 = v25 ^ ((uint32_t)*(uint8_t *)&local_88[26] << 8);
                    goto L_b6;
                case 11:
                    v27 = 0;
                    v28 = v27 ^ ((uint32_t)*(uint8_t *)&local_88[27] << 16);
                    goto L_b5;
                case 12:
                    __trap("bp");
                case 13:
                    v29 = 0;
                    goto L_b69;
                case 14:
                    v30 = 0;
                    break;
                case 15:
                    v30 = (uint64_t)*(uint8_t *)&local_88[31] << 48;
                    break;
                default:
                    __unreachable();
                }
                v29 = v30 | ((uint64_t)*(uint8_t *)&local_88[30] << 40);
            L_b69:
                v31 = v29 ^ ((uint64_t)*(uint8_t *)&local_88[29] << 32);
                v32 = v31 ^ (*(uint32_u *)&local_88[28] << 24);
            } else {
                v33 = 0;
                v32 = v33 ^ (*(uint32_u *)&local_88[28] << 24);
            }
            v28 = v32 ^ ((uint32_t)*(uint8_t *)&local_88[27] << 16);
        L_b5:
            v26 = v28 ^ ((uint32_t)*(uint8_t *)&local_88[26] << 8);
        L_b6:
            v34 = *(uint8_t *)&local_88[25] ^ v26;
            v6 = v6 ^ ((((v34 * 0x4cf5ad432745937f) >> 31) | (v34 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5);
        L_b7:
            v22 = (uint64_t)*(uint32_u *)&local_88[24] << 56;
        L_b8:
            v21 = v22 | ((uint64_t)*(uint8_t *)&local_88[23] << 48);
        L_b9:
            v19 = v21 ^ ((uint64_t)*(uint8_t *)&local_88[22] << 40);
        L_b10:
            v17 = v19 ^ ((uint64_t)*(uint8_t *)&local_88[21] << 32);
        L_b11:
            v15 = v17 ^ (*(uint32_u *)&local_88[20] << 24);
        L_b12:
            v13 = v15 ^ ((uint32_t)*(uint8_t *)&local_88[19] << 16);
        L_b13:
            v11 = v13 ^ ((uint32_t)*(uint8_t *)&local_88[18] << 8);
        L_b14:
            v35 = *(uint8_t *)&local_88[17] ^ v11;
            v5 = v5 ^ ((((v35 * 0x87c37b91114253d5) >> 33) | (v35 * 0x88a129ea80000000)) * 0x4cf5ad432745937f);
        L_b15:
            v36 = v6 ^ v4;
            v37 = (v5 ^ v4) + v36;
            v38 = v36 + v37;
            v39 = ((v37 >> 33) ^ v37) * 0xff51afd7ed558ccd;
            v40 = ((v38 >> 33) ^ v38) * 0xff51afd7ed558ccd;
            v41 = ((v39 >> 33) ^ v39) * 0xc4ceb9fe1a85ec53;
            v42 = ((v40 >> 33) ^ v40) * 0xc4ceb9fe1a85ec53;
            v43 = v2 - 1;
            v44 = *(uint64_u *)&g_1498f7820;
            v45 = (((uint32_t)(v42 >> 33) ^ (uint32_t)v42) + ((uint32_t)(v41 >> 33) ^ (uint32_t)v41)) & v43;
            v46 = (void *)(v44 + v45 * 24);
            v47 = *(uint32_u *)v46;
            if (v47 != v3) {
                v48 = v47;
                for (;;) {
                    if (v48 == 0xffff) {
                        v49 = *(uint32_u *)&g_1498f781c;
                        if (v49 == v2 * 75 / 100) {
                            v50 = v2;
                            goto L_b65;
                        }
                        *(uint32_u *)v46 = v3;
                        *(uint32_u *)&g_1498f781c = v49 + 1;
                        v51 = (uint32_t)(((uint64_t)v46 - v44) >> 3) * 0xaaaaaaab;
                        if (v2 == v51) {
                            v52 = v2;
                            *(uint128_u *)(v44 + (uint64_t)(uint32_t)v52 * 24 + 8) = 0;
                            goto L_b32;
                        }
                        v53 = v51;
                        for (;;) {
                            v52 = v53;
                            if (*(uint16_u *)(v44 + v52 * 24) != 0xffff) break;
                            v54 = v53 + 1;
                            if (v2 == v54) {
                                v52 = v2;
                                *(uint128_u *)(v44 + (uint64_t)(uint32_t)v52 * 24 + 8) = 0;
                                goto L_b32;
                            }
                            v53 = v54;
                        }
                        *(uint128_u *)(v44 + (uint64_t)(uint32_t)v52 * 24 + 8) = 0;
                        goto L_b32;
                    }
                    v45 = ((uint32_t)(((uint64_t)v46 - v44 + 24) >> 3) * 0xaaaaaaab) & v43;
                    v46 = (void *)(v44 + v45 * 24);
                    v55 = *(uint32_u *)v46;
                    if (v55 == v3) break;
                    v48 = v55;
                }
            }
            if (v2 == (uint32_t)v45) {
                v52 = v2;
            } else {
                for (;;) {
                    v52 = (uint32_t)v45;
                    if (*(uint16_u *)(v44 + v52 * 24) != 0xffff) break;
                    v56 = (uint32_t)v45 + 1;
                    if (v2 == v56) {
                        v52 = v2;
                        goto L_b32;
                    }
                    v45 = v56;
                }
            }
        L_b32:
            if (v1 >= *(uint32_u *)(v44 + (uint64_t)(uint32_t)v52 * 24 + 12)) {
                v57 = (void *)sub_145dc3a60(*(uint32_u *)a1);
                if (v57 != NULL) {
                    sub_145996700(v57); return;
                }
                return;
            }
            v58 = v2;
            for (;;) {
                if ((uint32_t)v58 == 0) goto continue_b53;
                v59 = *(uint32_u *)a1;
                *(v256_u *)local_88 = v256(0, 0, 0, 0);
                local_5c = (uint16_t)v59;
                sub_145434ae0(local_88, &local_5c, 4);
                v60 = *(uint8_t *)&local_88[16];
                v61 = *(uint64_u *)local_88;
                v62 = *(uint64_u *)&local_88[8];
                v63 = (uint32_t)v60 & 0xf;
                if (v63 != 12) {
                    switch ((uint64_t)v63) {
                    case 0:
                        goto L_b47;
                    case 1:
                        v64 = 0;
                        goto L_b46;
                    case 2:
                        v65 = 0;
                        goto L_b45;
                    case 3:
                        v66 = 0;
                        v65 = v66 ^ ((uint32_t)*(uint8_t *)&local_88[19] << 16);
                        goto L_b45;
                    case 4:
                        v67 = 0;
                        v68 = v67 ^ (*(uint32_u *)&local_88[20] << 24);
                        goto L_b44;
                    case 5:
                        v69 = 0;
                        v70 = v69 ^ ((uint64_t)*(uint8_t *)&local_88[21] << 32);
                        goto L_b43;
                    case 6:
                        v71 = 0;
                        v72 = v71 ^ ((uint64_t)*(uint8_t *)&local_88[22] << 40);
                        goto L_b42;
                    case 7:
                        v73 = 0;
                        v74 = v73 | ((uint64_t)*(uint8_t *)&local_88[23] << 48);
                        goto L_b41;
                    case 8:
                        v75 = (uint64_t)*(uint32_u *)&local_88[24] << 56;
                        goto L_b40;
                    case 9:
                        v76 = 0;
                        v77 = *(uint8_t *)&local_88[25] ^ v76;
                        v62 = v62 ^ ((((v77 * 0x4cf5ad432745937f) >> 31) | (v77 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5);
                        goto L_b39;
                    case 10:
                        v78 = 0;
                        v79 = v78 ^ ((uint32_t)*(uint8_t *)&local_88[26] << 8);
                        goto L_b38;
                    case 11:
                        v80 = 0;
                        v81 = v80 ^ ((uint32_t)*(uint8_t *)&local_88[27] << 16);
                        goto L_b37;
                    case 12:
                        __trap("bp");
                    case 13:
                        v82 = 0;
                        break;
                    case 14:
                        v83 = 0;
                        v82 = v83 | ((uint64_t)*(uint8_t *)&local_88[30] << 40);
                        break;
                    case 15:
                        v84 = (uint64_t)*(uint8_t *)&local_88[31] << 48;
                        v82 = v84 | ((uint64_t)*(uint8_t *)&local_88[30] << 40);
                        break;
                    default:
                        __unreachable();
                    }
                    v85 = v82 ^ ((uint64_t)*(uint8_t *)&local_88[29] << 32);
                    v86 = v85 ^ (*(uint32_u *)&local_88[28] << 24);
                } else {
                    v87 = 0;
                    v86 = v87 ^ (*(uint32_u *)&local_88[28] << 24);
                }
                v81 = v86 ^ ((uint32_t)*(uint8_t *)&local_88[27] << 16);
            L_b37:
                v79 = v81 ^ ((uint32_t)*(uint8_t *)&local_88[26] << 8);
            L_b38:
                v88 = *(uint8_t *)&local_88[25] ^ v79;
                v62 = v62 ^ ((((v88 * 0x4cf5ad432745937f) >> 31) | (v88 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5);
            L_b39:
                v75 = (uint64_t)*(uint32_u *)&local_88[24] << 56;
            L_b40:
                v74 = v75 | ((uint64_t)*(uint8_t *)&local_88[23] << 48);
            L_b41:
                v72 = v74 ^ ((uint64_t)*(uint8_t *)&local_88[22] << 40);
            L_b42:
                v70 = v72 ^ ((uint64_t)*(uint8_t *)&local_88[21] << 32);
            L_b43:
                v68 = v70 ^ (*(uint32_u *)&local_88[20] << 24);
            L_b44:
                v65 = v68 ^ ((uint32_t)*(uint8_t *)&local_88[19] << 16);
            L_b45:
                v64 = v65 ^ ((uint32_t)*(uint8_t *)&local_88[18] << 8);
            L_b46:
                v89 = *(uint8_t *)&local_88[17] ^ v64;
                v61 = v61 ^ ((((v89 * 0x87c37b91114253d5) >> 33) | (v89 * 0x88a129ea80000000)) * 0x4cf5ad432745937f);
            L_b47:
                v90 = v62 ^ v60;
                v91 = (v61 ^ v60) + v90;
                v92 = v90 + v91;
                v93 = ((v91 >> 33) ^ v91) * 0xff51afd7ed558ccd;
                v94 = ((v92 >> 33) ^ v92) * 0xff51afd7ed558ccd;
                v95 = ((v93 >> 33) ^ v93) * 0xc4ceb9fe1a85ec53;
                v96 = ((v94 >> 33) ^ v94) * 0xc4ceb9fe1a85ec53;
                v97 = v58 - 1;
                v98 = *(uint64_u *)&g_1498f7820;
                v99 = (((uint32_t)(v96 >> 33) ^ (uint32_t)v96) + ((uint32_t)(v95 >> 33) ^ (uint32_t)v95)) & v97;
                v100 = (void *)(v98 + v99 * 24);
                v101 = *(uint32_u *)v100;
                if (v101 != v59) {
                    v102 = v101;
                    for (;;) {
                        if (v102 == 0xffff) {
                            v103 = *(uint32_u *)&g_1498f781c;
                            if (v103 == (uint32_t)v58 * 75 / 100) goto continue_b53;
                            *(uint32_u *)v100 = v59;
                            *(uint32_u *)&g_1498f781c = v103 + 1;
                            v104 = (uint32_t)(((uint64_t)v100 - v98) >> 3) * 0xaaaaaaab;
                            for (;;) {
                                if ((uint32_t)v58 == v104) break;
                                v105 = v104;
                                if (*(uint16_u *)(v98 + v105 * 24) != 0xffff) {
                                    v58 = v105;
                                    break;
                                }
                                v104 = v104 + 1;
                            }
                            *(uint128_u *)(v98 + (uint64_t)(uint32_t)v58 * 24 + 8) = 0;
                            goto break_b74;
                        }
                        v99 = ((uint32_t)(((uint64_t)v100 - v98 + 24) >> 3) * 0xaaaaaaab) & v97;
                        v100 = (void *)(v98 + v99 * 24);
                        v106 = *(uint32_u *)v100;
                        if (v106 == v59) break;
                        v102 = v106;
                    }
                }
                for (;;) {
                    if ((uint32_t)v58 == (uint32_t)v99) goto break_b74;
                    v107 = (uint32_t)v99;
                    if (*(uint16_u *)(v98 + v107 * 24) != 0xffff) {
                        v58 = v107;
                        goto break_b74;
                    }
                    v99 = (uint32_t)v99 + 1;
                }
            continue_b53:
                sub_145c5b480((uint32_t)v58 << 1);
                v58 = *(uint32_u *)&g_1498f7818;
            }
        break_b74:
            v108 = (void *)(*(uint64_u *)(v98 + (uint64_t)(uint32_t)v58 * 24 + 16) + (v1 << 5));
            if (*(uint8_t *)(v108 + 8) == 0) {
                v109 = v108 + 24;
                v110 = *(uint16_u *)v109;
                if (v110 != 0) {
                    v111 = v108 + 16;
                    v112 = *(ptr_u *)v111;
                    v113 = 0;
                    for (;;) {
                        v114 = *(uint32_u *)(v112 + (v113 << 2));
                        if (v114 != 0) break;
                        v113 = v113 + 1;
                        if (v110 == v113) goto L_b87;
                    }
                    v115 = ((uint32_t)(uint16_t)v113 << 5) | ctz32(v114);
                    do {
                        if (*(int16_u *)(*(uint64_u *)&g_14aad4518 + ((uint64_t)(uint32_t)v115 << 1)) < 0) goto L_b114;
                        v116 = *(ptr_u *)v111;
                        v117 = (uint32_t)((int32_t)((int32_t)v115 > -1 ? (uint32_t)v115 : (uint32_t)(v115 + 31)) >> 5);
                        v118 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v115 & 0x1f) + 1)) & *(uint32_u *)(v116 + (v117 << 2));
                        if (v118 != 0) {
                            v119 = v118;
                            goto continue_b86;
                        }
                        v120 = (uint32_t)*(uint16_u *)v109 - 1;
                        do {
                            if (v120 == (uint32_t)v117) goto L_b87;
                            v117 = (uint32_t)v117 + 1;
                            v121 = *(uint32_u *)(v116 + (v117 << 2));
                        } while (v121 == 0);
                        v119 = v121;
                    continue_b86:
                        v122 = ((uint32_t)v117 << 5) | ctz32(v119);
                        v115 = (uint32_t)v122;
                    } while (((v122 == -1) | (v122 >= *(uint16_u *)(v108 + 26))) == 0);
                }
            L_b87:
                sub_1454bfed0(local_88, *(uint32_u *)v108);
                v123 = *(uint32_u *)local_88;
                if (v123 == 0) {
                    v115 = __clobbered_rdx;
                } else {
                    v124 = (struct s_143eb5540_32 *)sub_144f61f30(v123);
                    if (v124 == NULL) {
                        v115 = __clobbered_rdx;
                    } else if (v124->f0x344_8 == 7) {
                        v115 = __clobbered_rdx;
                    } else {
                        v125 = sub_144f61f30(*(uint32_u *)local_88) + 836;
                        if (*(uint8_t *)v125 == 4 || *(uint8_t *)v125 == 5) {
                            v115 = __clobbered_rdx;
                        } else if (*(uint8_t *)v125 == 6) {
                            v115 = __clobbered_rdx;
                        } else {
                            v126 = *(uint16_u *)v109;
                            if (v126 != 0) {
                                v127 = v108 + 16;
                                v128 = *(ptr_u *)v127;
                                v129 = 0;
                                for (;;) {
                                    v130 = *(uint32_u *)(v128 + (v129 << 2));
                                    if (v130 != 0) break;
                                    v129 = v129 + 1;
                                    if (v126 == v129) goto L_b105;
                                }
                                v115 = ((uint32_t)(uint16_t)v129 << 5) | ctz32(v130);
                                do {
                                    if (*(int16_u *)(*(uint64_u *)&g_14aad4518 + ((uint64_t)(uint32_t)v115 << 1)) < 0) goto L_b114;
                                    v131 = *(ptr_u *)v127;
                                    v132 = (uint32_t)((int32_t)((int32_t)v115 > -1 ? (uint32_t)v115 : (uint32_t)(v115 + 31)) >> 5);
                                    v133 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v115 & 0x1f) + 1)) & *(uint32_u *)(v131 + (v132 << 2));
                                    if (v133 != 0) {
                                        v134 = v133;
                                        goto continue_b104;
                                    }
                                    v135 = (uint32_t)*(uint16_u *)v109 - 1;
                                    do {
                                        if (v135 == (uint32_t)v132) goto L_b105;
                                        v132 = (uint32_t)v132 + 1;
                                        v136 = *(uint32_u *)(v131 + (v132 << 2));
                                    } while (v136 == 0);
                                    v134 = v136;
                                continue_b104:
                                    v137 = ((uint32_t)v132 << 5) | ctz32(v134);
                                    v115 = (uint32_t)v137;
                                } while (((v137 == -1) | (v137 >= *(uint16_u *)(v108 + 26))) == 0);
                            }
                        L_b105:
                            sub_1454bfed0(local_88, *(uint32_u *)v108);
                            v138 = *(uint32_u *)local_88;
                            if (v138 == 0) {
                                v115 = __clobbered_rdx;
                            } else {
                                v139 = (struct s_143eb5540_34 *)sub_144f61f30(v138);
                                if (v139 == NULL || v139->f0x344_8 == 7) {
                                    v115 = __clobbered_rdx;
                                } else {
                                    v140 = sub_144f61f30(*(uint32_u *)local_88) + 836;
                                    if (*(uint8_t *)v140 != 4 && *(uint8_t *)v140 != 5 && *(uint8_t *)v140 != 6) {
                                        v141 = (__clobbered_rdx & 0xffffffffffffff00) | 7;
                                        goto L_b112;
                                    }
                                    v115 = __clobbered_rdx;
                                }
                            }
                        }
                    }
                }
            L_b114:
                v141 = (v115 & 0xffffffffffffff00) | 6;
            L_b112:
                sub_1413a52c0(v108, v141);
            }
            v1 = v1 + 1;
            continue;
        }
        v50 = 0;
    L_b65:
        sub_145c5b480(v50 << 1);
    }
}
