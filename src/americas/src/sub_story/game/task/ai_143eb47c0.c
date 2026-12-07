#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143eb47c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/system/system_141e81850.h"
#include "americas/src/sub_story/game/control/control_143e81730.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/physics/physics_145434ae0.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145996700.h"
#include "americas/src/sub_story/game/task/ai_145c5b480.h"
#include "americas/src/sub_story/game/network/network_145dc3a60.h"

uint64_t sub_143eb47c0(void *a1)
{
    uint64_t v1, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v31, v32, v39, v45, v48, v49, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74, v75, v81, v83,
        v89, v91, v93, v101, v105, v108, v116, v117;
    uint32_t v2, v3, v7, v30, v34, v36, v37, v38, v40, v41, v42, v43, v46, v50, v73, v77, v79, v80, v82,
        v90, v94, v95, v96, v97, v99, v106, v109, v110, v111, v112, v114;
    uint8_t v4, v47;
    void *v33, *v44, *v76, *v84, *v85, *v87, *v88, *v92, *v103, *v104, *v107;
    uint16_t v35, v78, v86, v102;
    int32_t v98, v113;
    struct s_143eb47c0_32 *v100;
    struct s_143eb47c0_34 *v115;
    uint8_t local_88[32];
    uint32_t local_5c;

    sub_140004b40(&g_1498f77a8);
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
                    goto L_b14;
                case 2:
                    v9 = 0;
                    goto L_b13;
                case 3:
                    v10 = 0;
                    goto L_b12;
                case 4:
                    v11 = 0;
                    goto L_b11;
                case 5:
                    v12 = 0;
                    goto L_b10;
                case 6:
                    v13 = 0;
                    goto L_b9;
                case 7:
                    v14 = 0;
                    goto L_b8;
                case 8:
                    goto L_b7;
                case 9:
                    v15 = 0;
                    goto L_b6;
                case 10:
                    v16 = 0;
                    goto L_b5;
                case 11:
                    v17 = 0;
                    goto L_b4;
                case 12:
                    __trap("bp");
                case 13:
                    v18 = 0;
                    goto L_b69;
                case 14:
                    v19 = 0;
                    break;
                case 15:
                    v19 = (uint64_t)*(uint8_t *)&local_88[31] << 48;
                    break;
                default:
                    __unreachable();
                }
                v18 = v19 | ((uint64_t)*(uint8_t *)&local_88[30] << 40);
            L_b69:
                v20 = v18 ^ ((uint64_t)*(uint8_t *)&local_88[29] << 32);
            } else {
                v20 = 0;
            }
            v17 = v20 ^ (*(uint32_u *)&local_88[28] << 24);
        L_b4:
            v16 = v17 ^ ((uint32_t)*(uint8_t *)&local_88[27] << 16);
        L_b5:
            v15 = v16 ^ ((uint32_t)*(uint8_t *)&local_88[26] << 8);
        L_b6:
            v21 = *(uint8_t *)&local_88[25] ^ v15;
            v6 = v6 ^ ((((v21 * 0x4cf5ad432745937f) >> 31) | (v21 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5);
        L_b7:
            v14 = (uint64_t)*(uint32_u *)&local_88[24] << 56;
        L_b8:
            v13 = v14 | ((uint64_t)*(uint8_t *)&local_88[23] << 48);
        L_b9:
            v12 = v13 ^ ((uint64_t)*(uint8_t *)&local_88[22] << 40);
        L_b10:
            v11 = v12 ^ ((uint64_t)*(uint8_t *)&local_88[21] << 32);
        L_b11:
            v10 = v11 ^ (*(uint32_u *)&local_88[20] << 24);
        L_b12:
            v9 = v10 ^ ((uint32_t)*(uint8_t *)&local_88[19] << 16);
        L_b13:
            v8 = v9 ^ ((uint32_t)*(uint8_t *)&local_88[18] << 8);
        L_b14:
            v22 = *(uint8_t *)&local_88[17] ^ v8;
            v5 = v5 ^ ((((v22 * 0x87c37b91114253d5) >> 33) | (v22 * 0x88a129ea80000000)) * 0x4cf5ad432745937f);
        L_b15:
            v23 = v6 ^ v4;
            v24 = (v5 ^ v4) + v23;
            v25 = v23 + v24;
            v26 = ((v24 >> 33) ^ v24) * 0xff51afd7ed558ccd;
            v27 = ((v25 >> 33) ^ v25) * 0xff51afd7ed558ccd;
            v28 = ((v26 >> 33) ^ v26) * 0xc4ceb9fe1a85ec53;
            v29 = ((v27 >> 33) ^ v27) * 0xc4ceb9fe1a85ec53;
            v30 = v2 - 1;
            v31 = *(uint64_u *)&g_1498f7820;
            v32 = (((uint32_t)(v29 >> 33) ^ (uint32_t)v29) + ((uint32_t)(v28 >> 33) ^ (uint32_t)v28)) & v30;
            v33 = (void *)(v31 + v32 * 24);
            v34 = *(uint32_u *)v33;
            if (v34 != v3) {
                v35 = v34;
                for (;;) {
                    if (v35 == 0xffff) {
                        v36 = *(uint32_u *)&g_1498f781c;
                        if (v36 == v2 * 75 / 100) {
                            v37 = v2;
                            goto L_b65;
                        }
                        *(uint32_u *)v33 = v3;
                        *(uint32_u *)&g_1498f781c = v36 + 1;
                        v38 = (uint32_t)(((uint64_t)v33 - v31) >> 3) * 0xaaaaaaab;
                        if (v2 == v38) {
                            v39 = v2;
                        } else {
                            v40 = v38;
                            for (;;) {
                                v39 = v40;
                                if (*(uint16_u *)(v31 + v39 * 24) != 0xffff) break;
                                v41 = v40 + 1;
                                if (v2 == v41) {
                                    v39 = v2;
                                    goto L_b31;
                                }
                                v40 = v41;
                            }
                        }
                    L_b31:
                        *(uint128_u *)(v31 + (uint64_t)(uint32_t)v39 * 24 + 8) = 0;
                        goto L_b32;
                    }
                    v32 = ((uint32_t)(((uint64_t)v33 - v31 + 24) >> 3) * 0xaaaaaaab) & v30;
                    v33 = (void *)(v31 + v32 * 24);
                    v42 = *(uint32_u *)v33;
                    if (v42 == v3) break;
                    v35 = v42;
                }
            }
            if (v2 == (uint32_t)v32) {
                v39 = v2;
            } else {
                for (;;) {
                    v39 = (uint32_t)v32;
                    if (*(uint16_u *)(v31 + v39 * 24) != 0xffff) break;
                    v43 = (uint32_t)v32 + 1;
                    if (v2 == v43) {
                        v39 = v2;
                        goto L_b32;
                    }
                    v32 = v43;
                }
            }
        L_b32:
            if (v1 >= *(uint32_u *)(v31 + (uint64_t)(uint32_t)v39 * 24 + 12)) {
                v44 = (void *)sub_145dc3a60(*(uint32_u *)a1);
                if (v44 != NULL) {
                    sub_145996700(v44);
                }
                return sub_144d9dab0(&g_1498f77a8);
            }
            v45 = v2;
            for (;;) {
                if ((uint32_t)v45 == 0) goto continue_b53;
                v46 = *(uint32_u *)a1;
                *(v256_u *)local_88 = v256(0, 0, 0, 0);
                local_5c = (uint16_t)v46;
                sub_145434ae0(local_88, &local_5c, 4);
                v47 = *(uint8_t *)&local_88[16];
                v48 = *(uint64_u *)local_88;
                v49 = *(uint64_u *)&local_88[8];
                v50 = (uint32_t)v47 & 0xf;
                if (v50 != 12) {
                    switch ((uint64_t)v50) {
                    case 0:
                        goto L_b47;
                    case 1:
                        v51 = 0;
                        goto L_b46;
                    case 2:
                        v52 = 0;
                        goto L_b45;
                    case 3:
                        v53 = 0;
                        goto L_b44;
                    case 4:
                        v54 = 0;
                        goto L_b43;
                    case 5:
                        v55 = 0;
                        goto L_b42;
                    case 6:
                        v56 = 0;
                        goto L_b41;
                    case 7:
                        v57 = 0;
                        goto L_b40;
                    case 8:
                        goto L_b39;
                    case 9:
                        v58 = 0;
                        goto L_b38;
                    case 10:
                        v59 = 0;
                        goto L_b37;
                    case 11:
                        v60 = 0;
                        goto L_b36;
                    case 12:
                        __trap("bp");
                    case 13:
                        v61 = 0;
                        goto L_b57;
                    case 14:
                        v62 = 0;
                        break;
                    case 15:
                        v62 = (uint64_t)*(uint8_t *)&local_88[31] << 48;
                        break;
                    default:
                        __unreachable();
                    }
                    v61 = v62 | ((uint64_t)*(uint8_t *)&local_88[30] << 40);
                L_b57:
                    v63 = v61 ^ ((uint64_t)*(uint8_t *)&local_88[29] << 32);
                } else {
                    v63 = 0;
                }
                v60 = v63 ^ (*(uint32_u *)&local_88[28] << 24);
            L_b36:
                v59 = v60 ^ ((uint32_t)*(uint8_t *)&local_88[27] << 16);
            L_b37:
                v58 = v59 ^ ((uint32_t)*(uint8_t *)&local_88[26] << 8);
            L_b38:
                v64 = *(uint8_t *)&local_88[25] ^ v58;
                v49 = v49 ^ ((((v64 * 0x4cf5ad432745937f) >> 31) | (v64 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5);
            L_b39:
                v57 = (uint64_t)*(uint32_u *)&local_88[24] << 56;
            L_b40:
                v56 = v57 | ((uint64_t)*(uint8_t *)&local_88[23] << 48);
            L_b41:
                v55 = v56 ^ ((uint64_t)*(uint8_t *)&local_88[22] << 40);
            L_b42:
                v54 = v55 ^ ((uint64_t)*(uint8_t *)&local_88[21] << 32);
            L_b43:
                v53 = v54 ^ (*(uint32_u *)&local_88[20] << 24);
            L_b44:
                v52 = v53 ^ ((uint32_t)*(uint8_t *)&local_88[19] << 16);
            L_b45:
                v51 = v52 ^ ((uint32_t)*(uint8_t *)&local_88[18] << 8);
            L_b46:
                v65 = *(uint8_t *)&local_88[17] ^ v51;
                v48 = v48 ^ ((((v65 * 0x87c37b91114253d5) >> 33) | (v65 * 0x88a129ea80000000)) * 0x4cf5ad432745937f);
            L_b47:
                v66 = v49 ^ v47;
                v67 = (v48 ^ v47) + v66;
                v68 = v66 + v67;
                v69 = ((v67 >> 33) ^ v67) * 0xff51afd7ed558ccd;
                v70 = ((v68 >> 33) ^ v68) * 0xff51afd7ed558ccd;
                v71 = ((v69 >> 33) ^ v69) * 0xc4ceb9fe1a85ec53;
                v72 = ((v70 >> 33) ^ v70) * 0xc4ceb9fe1a85ec53;
                v73 = v45 - 1;
                v74 = *(uint64_u *)&g_1498f7820;
                v75 = (((uint32_t)(v72 >> 33) ^ (uint32_t)v72) + ((uint32_t)(v71 >> 33) ^ (uint32_t)v71)) & v73;
                v76 = (void *)(v74 + v75 * 24);
                v77 = *(uint32_u *)v76;
                if (v77 != v46) {
                    v78 = v77;
                    for (;;) {
                        if (v78 == 0xffff) {
                            v79 = *(uint32_u *)&g_1498f781c;
                            if (v79 == (uint32_t)v45 * 75 / 100) goto continue_b53;
                            *(uint32_u *)v76 = v46;
                            *(uint32_u *)&g_1498f781c = v79 + 1;
                            v80 = (uint32_t)(((uint64_t)v76 - v74) >> 3) * 0xaaaaaaab;
                            for (;;) {
                                if ((uint32_t)v45 == v80) break;
                                v81 = v80;
                                if (*(uint16_u *)(v74 + v81 * 24) != 0xffff) {
                                    v45 = v81;
                                    break;
                                }
                                v80 = v80 + 1;
                            }
                            *(uint128_u *)(v74 + (uint64_t)(uint32_t)v45 * 24 + 8) = 0;
                            goto break_b74;
                        }
                        v75 = ((uint32_t)(((uint64_t)v76 - v74 + 24) >> 3) * 0xaaaaaaab) & v73;
                        v76 = (void *)(v74 + v75 * 24);
                        v82 = *(uint32_u *)v76;
                        if (v82 == v46) break;
                        v78 = v82;
                    }
                }
                for (;;) {
                    if ((uint32_t)v45 == (uint32_t)v75) goto break_b74;
                    v83 = (uint32_t)v75;
                    if (*(uint16_u *)(v74 + v83 * 24) != 0xffff) {
                        v45 = v83;
                        goto break_b74;
                    }
                    v75 = (uint32_t)v75 + 1;
                }
            continue_b53:
                sub_145c5b480((uint32_t)v45 << 1);
                v45 = *(uint32_u *)&g_1498f7818;
            }
        break_b74:
            v84 = (void *)(*(uint64_u *)(v74 + (uint64_t)(uint32_t)v45 * 24 + 16) + (v1 << 5));
            if (*(uint8_t *)(v84 + 8) == 0) {
                v85 = v84 + 24;
                v86 = *(uint16_u *)v85;
                if (v86 != 0) {
                    v87 = v84 + 16;
                    v88 = *(ptr_u *)v87;
                    v89 = 0;
                    for (;;) {
                        v90 = *(uint32_u *)(v88 + (v89 << 2));
                        if (v90 != 0) break;
                        v89 = v89 + 1;
                        if (v86 == v89) goto L_b87;
                    }
                    v91 = ((uint32_t)(uint16_t)v89 << 5) | ctz32(v90);
                    do {
                        if (*(int16_u *)(*(uint64_u *)&g_14aad4518 + ((uint64_t)(uint32_t)v91 << 1)) < 0) goto L_b114;
                        v92 = *(ptr_u *)v87;
                        v93 = (uint32_t)((int32_t)((int32_t)v91 > -1 ? (uint32_t)v91 : (uint32_t)(v91 + 31)) >> 5);
                        v94 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v91 & 0x1f) + 1)) & *(uint32_u *)(v92 + (v93 << 2));
                        if (v94 != 0) {
                            v95 = v94;
                            goto continue_b86;
                        }
                        v96 = (uint32_t)*(uint16_u *)v85 - 1;
                        do {
                            if (v96 == (uint32_t)v93) goto L_b87;
                            v93 = (uint32_t)v93 + 1;
                            v97 = *(uint32_u *)(v92 + (v93 << 2));
                        } while (v97 == 0);
                        v95 = v97;
                    continue_b86:
                        v98 = ((uint32_t)v93 << 5) | ctz32(v95);
                        v91 = (uint32_t)v98;
                    } while (((v98 == -1) | (v98 >= *(uint16_u *)(v84 + 26))) == 0);
                }
            L_b87:
                sub_1454bfed0(local_88, *(uint32_u *)v84);
                v99 = *(uint32_u *)local_88;
                if (v99 == 0) {
                    v91 = __clobbered_rdx;
                } else {
                    v100 = (struct s_143eb47c0_32 *)sub_144f61f30(v99);
                    if (v100 == NULL) {
                        v91 = __clobbered_rdx;
                    } else if (v100->f0x344_8 == 7) {
                        v91 = __clobbered_rdx;
                    } else {
                        v101 = sub_144f61f30(*(uint32_u *)local_88) + 836;
                        if (*(uint8_t *)v101 == 4 || *(uint8_t *)v101 == 5) {
                            v91 = __clobbered_rdx;
                        } else if (*(uint8_t *)v101 == 6) {
                            v91 = __clobbered_rdx;
                        } else {
                            v102 = *(uint16_u *)v85;
                            if (v102 != 0) {
                                v103 = v84 + 16;
                                v104 = *(ptr_u *)v103;
                                v105 = 0;
                                for (;;) {
                                    v106 = *(uint32_u *)(v104 + (v105 << 2));
                                    if (v106 != 0) break;
                                    v105 = v105 + 1;
                                    if (v102 == v105) goto L_b105;
                                }
                                v91 = ((uint32_t)(uint16_t)v105 << 5) | ctz32(v106);
                                do {
                                    if (*(int16_u *)(*(uint64_u *)&g_14aad4518 + ((uint64_t)(uint32_t)v91 << 1)) < 0) goto L_b114;
                                    v107 = *(ptr_u *)v103;
                                    v108 = (uint32_t)((int32_t)((int32_t)v91 > -1 ? (uint32_t)v91 : (uint32_t)(v91 + 31)) >> 5);
                                    v109 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v91 & 0x1f) + 1)) & *(uint32_u *)(v107 + (v108 << 2));
                                    if (v109 != 0) {
                                        v110 = v109;
                                        goto continue_b104;
                                    }
                                    v111 = (uint32_t)*(uint16_u *)v85 - 1;
                                    do {
                                        if (v111 == (uint32_t)v108) goto L_b105;
                                        v108 = (uint32_t)v108 + 1;
                                        v112 = *(uint32_u *)(v107 + (v108 << 2));
                                    } while (v112 == 0);
                                    v110 = v112;
                                continue_b104:
                                    v113 = ((uint32_t)v108 << 5) | ctz32(v110);
                                    v91 = (uint32_t)v113;
                                } while (((v113 == -1) | (v113 >= *(uint16_u *)(v84 + 26))) == 0);
                            }
                        L_b105:
                            sub_1454bfed0(local_88, *(uint32_u *)v84);
                            v114 = *(uint32_u *)local_88;
                            if (v114 == 0) {
                                v91 = __clobbered_rdx;
                            } else {
                                v115 = (struct s_143eb47c0_34 *)sub_144f61f30(v114);
                                if (v115 == NULL || v115->f0x344_8 == 7) {
                                    v91 = __clobbered_rdx;
                                } else {
                                    v116 = sub_144f61f30(*(uint32_u *)local_88) + 836;
                                    if (*(uint8_t *)v116 != 4 && *(uint8_t *)v116 != 5 && *(uint8_t *)v116 != 6) {
                                        v117 = (__clobbered_rdx & 0xffffffffffffff00) | 7;
                                        goto L_b112;
                                    }
                                    v91 = __clobbered_rdx;
                                }
                            }
                        }
                    }
                }
            L_b114:
                v117 = (v91 & 0xffffffffffffff00) | 6;
            L_b112:
                sub_1413a52c0(v84, v117);
            }
            v1 = v1 + 1;
            continue;
        }
        v37 = 0;
    L_b65:
        sub_145c5b480(v37 << 1);
    }
}
