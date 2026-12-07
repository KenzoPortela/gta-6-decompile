#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145400210.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cdae0.h"
#include "americas/src/sub_story/game/peds/peds_140423a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1406c0e90.h"
#include "americas/src/sub_story/game/scene/scene_140876210.h"
#include "americas/src/sub_story/game/scene/scene_140876250.h"
#include "americas/src/sub_story/game/scene/scene_1408762e0.h"
#include "americas/src/sub_story/game/scene/scene_1408764b0.h"
#include "americas/src/sub_story/game/scene/scene_1408766e0.h"
#include "americas/src/sub_story/game/system/system_1408768c0.h"
#include "americas/src/sub_story/game/vehicles/GenericVehicle.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/renderer/renderer_142617e10.h"
#include "americas/src/sub_story/game/peds/peds_144db65a0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dcf30.h"

void sub_145400210(void)
{
    uint64_t v1, v2, v3, v5, v7, v9, v10, v12, v13, v31, v34, v36, v37, v38, v54, v58, v61, v63, v65,
        v67, v68, v69, v71, v73, v75, v76, v78, v79, v97, v100, v102, v103, v104, v120, v124, v127, v129,
        v131, v135, v136;
    uint32_t v4, v14, v15, v17, v18, v19, v20, v22, v23, v26, v27, v28, v29, v32, v35, v39, v40, v42,
        v43, v46, v48, v49, v50, v51, v52, v53, v55, v59, v60, v66, v70, v80, v81, v83, v84, v85, v86,
        v88, v89, v92, v93, v94, v95, v98, v101, v105, v106, v108, v109, v112, v114, v115, v116, v117,
        v118, v119, v121, v125, v126, v132, v133;
    void *v6, *v16, *v24, *v33, *v44, *v47, *v56, *v62, *v72, *v82, *v90, *v99, *v110, *v113, *v122, *v128,
        *v134, *v137, *v138, *v139, *v140, *v141, *v142, *v143, *v144, *v145, *v146, *v147, *v148, *v149,
        *v150, *v151, *v152;
    int32_t v8, v74;
    uint8_t v11, v57, v64, v77, v123, v130;
    uint128_t v21, v25, v41, v45, v87, v91, v107, v111;
    bool v30, v96;
    uint8_t local_79;
    uint64_t local_78;
    uint8_t local_70[17];

    if (*(uint32_u *)&g_14765f9dc != 0) {
        v1 = 0;
        do {
            v2 = v1 * 144;
            v3 = v2 + (uint64_t)g_14765f9e0;
            v4 = *(uint32_u *)v3;
            if (v4 == 0) goto continue_b29;
            if ((uint8_t)sub_140876210(v4) != 0 || *(uint8_t *)(g_14765fa6c + v2) == 1) {
                v5 = v2 + (uint64_t)g_14765fa57;
                *(uint8_t *)v5 = *(uint8_t *)v5 | 0x40;
            }
            v6 = (void *)g_14765f9e8 + v2;
            if ((uint8_t)sub_140423a80(v4, v6, 1, 0) == 0) goto continue_b29;
            v7 = v2 + (uint64_t)g_14765fa55;
            if ((*(uint8_t *)v7 & 3) == 1 && *(uint32_u *)(g_14765f9f0 + v2) != 0) {
                if ((*(uint8_t *)(g_14765fa56 + v2) & 0x30) == 0) {
                    if (*(int8_t *)(g_14765fa57 + v2) >= 0) {
                        if ((uint8_t)sub_140876250(v6) == 0) goto L_b14;
                    }
                } else {
                    sub_1408762e0(v6);
                    if (*(uint64_u *)(g_14765fa28 + v2) == 0) goto L_b14;
                }
                *(uint8_t *)v7 = (*(uint8_t *)v7 & 0xf8) | 2;
                goto L_b17;
            }
        L_b14:
            if ((*(uint8_t *)v7 & 4) != 0) {
                v8 = *(uint32_u *)(g_14765fa40 + v2);
                if (v8 >= 0) {
                    if ((uint32_t)(((int32_t)((v8 - (uint32_t)sub_144db65a0()) << 1) >> 1) - 4) > 0xfffffffc) goto L_b15;
                }
                sub_1408764b0(v6);
                v9 = v2 + (uint64_t)g_14765fa38;
                v10 = v2 + (uint64_t)g_14765fa28;
                if ((*(uint64_u *)v9 | *(uint64_u *)v10) == 0) {
                    v11 = *(uint8_t *)v7;
                    if ((v11 & 0x40) != 0) {
                        *(uint8_t *)v7 = (v11 & 0xf8) + 1;
                    } else {
                        *(uint8_t *)v7 = v11 & 0xb8;
                        *(uint64_u *)v10 = 0;
                        *(uint64_u *)v9 = 0;
                    }
                }
            }
        L_b15:
            if ((*(uint64_u *)(g_14765fa38 + v2) | *(uint64_u *)(g_14765fa28 + v2)) == 0 && (*(uint8_t *)v7 & 7) == 0) {
                *(uint32_u *)v3 = 0;
                *(uint16_u *)(g_14765f9e4 + v2) = 0xffff;
                *(uint64_u *)v6 = 0;
                *(v256_u *)(g_14765fa20 + v2) = v256(0, 0, 0, 0);
                v12 = v2 + (uint64_t)g_14765fa57;
                *(uint8_t *)v12 = *(uint8_t *)v12 & 0x7f;
                *(uint128_u *)(g_14765fa10 + v2) = 0;
                *(uint32_u *)(g_14765fa52 + v2) = 0xffff;
                *(uint32_u *)(g_14765fa40 + v2) = 0x80000000;
                *(uint8_t *)(g_14765fa59 + v2) = 0;
                *(uint32_u *)(g_14765f9f0 + v2) = 0;
                v13 = v2 + (uint64_t)g_14765fa56;
                *(uint8_t *)v13 = *(uint8_t *)v13 & 0xc8;
                *(uint64_u *)(g_14765f9f8 + v2) = 0;
                *(uint64_u *)(g_14765fa08 + v2) = 0;
                sub_144e3af50(g_14765fa04 + v2);
                sub_144fefc30((void *)&g_14765fa00 + v2);
                *(uint16_u *)(g_14765fa5a + v2) = 0xffff;
                *(uint32_u *)(g_14765fa5c + v2) = 0;
                *(uint8_t *)v13 = *(uint8_t *)v13 & 0x3f;
                *(uint16_u *)(g_14765fa60 + v2) = 0xffff;
                *(uint8_t *)v12 = (*(uint8_t *)v12 & 0x80) + 1;
                *(uint64_u *)(g_14765fa48 + v2) = 0;
                goto continue_b29;
            }
        L_b17:
            v14 = *(uint32_u *)&g_147663c58;
            if (v14 != 0) {
                v15 = *(uint32_u *)v3;
                v16 = *(ptr_u *)&g_147663c60;
                v17 = v14 - 1;
                v18 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
                v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
                v20 = (v19 >> 16) ^ v19;
                v21 = (uint8_t)v20 & 0x7f;
                v22 = v20 >> 7;
                for (;;) {
                    v23 = v22 & v17;
                    v24 = v16 + (uint64_t)v23 * 144;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v26 != 0) {
                        v27 = (uint16_t)v26;
                        do {
                            v28 = ctz32(v27);
                            if (*(uint32_u *)(v24 + ((uint64_t)v28 << 3) + 16) != v15) goto continue_145400387;
                            v29 = (v23 << 4) | v28;
                            v30 = v29 == -1;
                            v31 = v30 ? 0 : (v30 ? 0 : (uint64_t)v16 + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v28 & 0xf) << 3) + 16) + 4;
                            if (v29 == -1) goto break_b26;
                            sub_1456dcf30(v15);
                            v32 = *(uint32_u *)&g_1476611f8;
                            v33 = *(ptr_u *)&g_147661200;
                            if (v32 == 0) {
                                v34 = v32 << 4;
                                v35 = v34;
                            } else {
                                v36 = *(uint32_u *)v3;
                                v37 = v36 * 0xff51afd7ed558ccd;
                                v38 = ((v37 >> 33) ^ v37) * 0xc4ceb9fe1a85ec53;
                                v39 = (v38 >> 33) ^ v38;
                                v40 = v32 - 1;
                                v41 = (uint8_t)v39 & 0x7f;
                                v42 = v39 >> 7;
                                for (;;) {
                                    v43 = v42 & v40;
                                    v44 = v33 + (uint64_t)v43 * 272;
                                    v45 = *(uint128_t *)v44;
                                    v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v46 != 0) {
                                        v47 = v44 + 16;
                                        v48 = (uint16_t)v46;
                                        do {
                                            v49 = ctz32(v48);
                                            if (*(uint64_u *)(v47 + (v49 << 4)) != v36) goto continue_145400bae;
                                            v50 = v49 | (v43 << 4);
                                            if (v50 == -1) {
                                                v34 = v32 << 4;
                                                v35 = v34;
                                                goto L_b50;
                                            }
                                            v51 = v32 << 4;
                                            if (v50 == v51) {
                                                v35 = v50;
                                                v34 = v50;
                                                goto L_b50;
                                            }
                                            v35 = v50;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v35 >> 4) * 272 + (v35 & 0xf)))) {
                                                    v34 = v51;
                                                    goto L_b50;
                                                }
                                                v52 = v35 + 1;
                                                if (v51 == v52) {
                                                    v34 = v51;
                                                    v35 = v34;
                                                    goto L_b50;
                                                }
                                                v35 = v52;
                                            }
                                        continue_145400bae:
                                            v53 = (v48 - 1) & v48;
                                            v48 = v53;
                                        } while (v48 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) break;
                                    v42 = v43 + 1;
                                }
                                v34 = v32 << 4;
                                v35 = v34;
                            }
                        L_b50:
                            v54 = (uint64_t)(v35 >> 4) * 272 + (uint8_t)(v35 << 4);
                            if (v54 != (uint64_t)(v32 & 0xfffffff) * 272) {
                                if (v35 != (uint32_t)v34) {
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v35 >> 4) * 272 + (v35 & 0xf)))) {
                                            v34 = v35;
                                            goto L_b53;
                                        }
                                        v55 = v35 + 1;
                                        v35 = v55;
                                    } while ((uint32_t)v34 != v35);
                                }
                            L_b53:
                                v56 = v33 + (v54 + 16);
                                v57 = *(uint8_t *)(v56 + 9);
                                local_79 = *(uint8_t *)(v56 + 8);
                                sub_1408766e0(v34);
                                v58 = *(uint32_u *)v31;
                                local_78 = v58;
                                sub_1408768c0(local_70, &local_78);
                                v59 = *(uint32_u *)&local_70[12];
                                v60 = v59 & 0xf;
                                v61 = v59 >> 4;
                                if (*(uint8_t *)&local_70[16] != 0) {
                                    v62 = *(ptr_u *)local_70;
                                    v63 = (v60 << 4) + (v61 * 272 + (uint64_t)v62);
                                    *(uint64_u *)(v63 + 16) = v58;
                                    *(uint16_u *)(v63 + 24) = 0;
                                } else {
                                    v62 = *(ptr_u *)local_70;
                                }
                                v64 = local_79;
                                v65 = (v60 << 4) + (v61 * 272 + (uint64_t)v62);
                                *(uint8_t *)(v65 + 25) = v57;
                                *(uint8_t *)(v65 + 24) = v64;
                            }
                            *(uint32_u *)v3 = *(uint32_u *)v31;
                            goto break_b26;
                        continue_145400387:
                            v66 = (v27 - 1) & v27;
                            v27 = v66;
                        } while (v27 != 0);
                    }
                    if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
                    v22 = v23 + 1;
                }
            }
        break_b26:
            if ((*(uint8_t *)(g_14765fa56 + v2) & 0x20) != 0 && *(uint64_u *)(g_14765fa28 + v2) != 0 && *(uint64_u *)(g_14765fa08 + v2) != 0) {
                sub_144e3ee00(*(uint32_u *)(g_14765fa04 + v2));
            }
        continue_b29:
            v1 = v1 + 1;
        } while (v1 < *(uint32_u *)&g_14765f9dc);
    }
    if (*(uint32_u *)&g_147660be4 != 0) {
        v67 = 0;
        do {
            v68 = v67 * 144;
            v69 = v68 + (uint64_t)g_147660be8;
            v70 = *(uint32_u *)v69;
            if (v70 == 0) goto continue_b95;
            if ((uint8_t)sub_140876210(v70) != 0 || *(uint8_t *)(g_147660c74 + v68) == 1) {
                v71 = v68 + (uint64_t)g_147660c5f;
                *(uint8_t *)v71 = *(uint8_t *)v71 | 0x40;
            }
            v72 = (void *)g_147660bf0 + v68;
            if ((uint8_t)sub_140423a80(v70, v72, 1, 0) == 0) goto continue_b95;
            v73 = v68 + (uint64_t)g_147660c5d;
            if ((*(uint8_t *)v73 & 3) == 1 && *(uint32_u *)(g_147660bf8 + v68) != 0) {
                if ((*(uint8_t *)(g_147660c5e + v68) & 0x30) == 0) {
                    if (*(int8_t *)(g_147660c5f + v68) >= 0) {
                        if ((uint8_t)sub_140876250(v72) == 0) goto L_b80;
                    }
                } else {
                    sub_1408762e0(v72);
                    if (*(uint64_u *)(g_147660c30 + v68) == 0) goto L_b80;
                }
                *(uint8_t *)v73 = (*(uint8_t *)v73 & 0xf8) | 2;
                goto L_b83;
            }
        L_b80:
            if ((*(uint8_t *)v73 & 4) != 0) {
                v74 = *(uint32_u *)(g_147660c48 + v68);
                if (v74 >= 0) {
                    if ((uint32_t)(((int32_t)((v74 - (uint32_t)sub_144db65a0()) << 1) >> 1) - 4) > 0xfffffffc) goto L_b81;
                }
                sub_1408764b0(v72);
                v75 = v68 + (uint64_t)g_147660c40;
                v76 = v68 + (uint64_t)g_147660c30;
                if ((*(uint64_u *)v75 | *(uint64_u *)v76) == 0) {
                    v77 = *(uint8_t *)v73;
                    if ((v77 & 0x40) != 0) {
                        *(uint8_t *)v73 = (v77 & 0xf8) + 1;
                    } else {
                        *(uint8_t *)v73 = v77 & 0xb8;
                        *(uint64_u *)v76 = 0;
                        *(uint64_u *)v75 = 0;
                    }
                }
            }
        L_b81:
            if ((*(uint64_u *)(g_147660c40 + v68) | *(uint64_u *)(g_147660c30 + v68)) == 0 && (*(uint8_t *)v73 & 7) == 0) {
                *(uint32_u *)v69 = 0;
                *(uint16_u *)(g_147660bec + v68) = 0xffff;
                *(uint64_u *)v72 = 0;
                *(v256_u *)(g_147660c28 + v68) = v256(0, 0, 0, 0);
                v78 = v68 + (uint64_t)g_147660c5f;
                *(uint8_t *)v78 = *(uint8_t *)v78 & 0x7f;
                *(uint128_u *)(g_147660c18 + v68) = 0;
                *(uint32_u *)(g_147660c5a + v68) = 0xffff;
                *(uint32_u *)(g_147660c48 + v68) = 0x80000000;
                *(uint8_t *)(g_147660c61 + v68) = 0;
                *(uint32_u *)(g_147660bf8 + v68) = 0;
                v79 = v68 + (uint64_t)g_147660c5e;
                *(uint8_t *)v79 = *(uint8_t *)v79 & 0xc8;
                *(uint64_u *)(g_147660c00 + v68) = 0;
                *(uint64_u *)(g_147660c10 + v68) = 0;
                sub_144e3af50(g_147660c0c + v68);
                sub_144fefc30((void *)&g_147660c08 + v68);
                *(uint16_u *)(g_147660c62 + v68) = 0xffff;
                *(uint32_u *)(g_147660c64 + v68) = 0;
                *(uint8_t *)v79 = *(uint8_t *)v79 & 0x3f;
                *(uint16_u *)(g_147660c68 + v68) = 0xffff;
                *(uint8_t *)v78 = (*(uint8_t *)v78 & 0x80) + 1;
                *(uint64_u *)(g_147660c50 + v68) = 0;
                goto continue_b95;
            }
        L_b83:
            v80 = *(uint32_u *)&g_147663c58;
            if (v80 != 0) {
                v81 = *(uint32_u *)v69;
                v82 = *(ptr_u *)&g_147663c60;
                v83 = v80 - 1;
                v84 = ((v81 >> 16) ^ v81) * 0x85ebca6b;
                v85 = ((v84 >> 13) ^ v84) * 0xc2b2ae35;
                v86 = (v85 >> 16) ^ v85;
                v87 = (uint8_t)v86 & 0x7f;
                v88 = v86 >> 7;
                for (;;) {
                    v89 = v88 & v83;
                    v90 = v82 + (uint64_t)v89 * 144;
                    v91 = *(uint128_t *)v90;
                    v92 = movemask8x16(v_eq8x16(v91, v_shuffle8x16(v87, v87, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v92 != 0) {
                        v93 = (uint16_t)v92;
                        do {
                            v94 = ctz32(v93);
                            if (*(uint32_u *)(v90 + ((uint64_t)v94 << 3) + 16) != v81) goto continue_145400868;
                            v95 = (v89 << 4) | v94;
                            v96 = v95 == -1;
                            v97 = v96 ? 0 : (v96 ? 0 : (uint64_t)v82 + (uint64_t)(v95 >> 4) * 144 + ((uint64_t)(v94 & 0xf) << 3) + 16) + 4;
                            if (v95 == -1) goto break_b92;
                            sub_1456dcf30(v81);
                            v98 = *(uint32_u *)&g_1476611f8;
                            v99 = *(ptr_u *)&g_147661200;
                            if (v98 == 0) {
                                v100 = v98 << 4;
                                v101 = v100;
                            } else {
                                v102 = *(uint32_u *)v69;
                                v103 = v102 * 0xff51afd7ed558ccd;
                                v104 = ((v103 >> 33) ^ v103) * 0xc4ceb9fe1a85ec53;
                                v105 = (v104 >> 33) ^ v104;
                                v106 = v98 - 1;
                                v107 = (uint8_t)v105 & 0x7f;
                                v108 = v105 >> 7;
                                for (;;) {
                                    v109 = v108 & v106;
                                    v110 = v99 + (uint64_t)v109 * 272;
                                    v111 = *(uint128_t *)v110;
                                    v112 = movemask8x16(v_eq8x16(v111, v_shuffle8x16(v107, v107, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v112 != 0) {
                                        v113 = v110 + 16;
                                        v114 = (uint16_t)v112;
                                        do {
                                            v115 = ctz32(v114);
                                            if (*(uint64_u *)(v113 + (v115 << 4)) != v102) goto continue_145400bff;
                                            v116 = v115 | (v109 << 4);
                                            if (v116 == -1) {
                                                v100 = v98 << 4;
                                                v101 = v100;
                                                goto L_b143;
                                            }
                                            v117 = v98 << 4;
                                            if (v116 == v117) {
                                                v101 = v116;
                                                v100 = v116;
                                                goto L_b143;
                                            }
                                            v101 = v116;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v99 + (uint64_t)(v101 >> 4) * 272 + (v101 & 0xf)))) {
                                                    v100 = v117;
                                                    goto L_b143;
                                                }
                                                v118 = v101 + 1;
                                                if (v117 == v118) {
                                                    v100 = v117;
                                                    v101 = v100;
                                                    goto L_b143;
                                                }
                                                v101 = v118;
                                            }
                                        continue_145400bff:
                                            v119 = (v114 - 1) & v114;
                                            v114 = v119;
                                        } while (v114 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v111, v_neg8x16(v111), v111) & v_ne8x16(v111, 0)) != 0) break;
                                    v108 = v109 + 1;
                                }
                                v100 = v98 << 4;
                                v101 = v100;
                            }
                        L_b143:
                            v120 = (uint64_t)(v101 >> 4) * 272 + (uint8_t)(v101 << 4);
                            if (v120 != (uint64_t)(v98 & 0xfffffff) * 272) {
                                if (v101 != (uint32_t)v100) {
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v99 + (uint64_t)(v101 >> 4) * 272 + (v101 & 0xf)))) {
                                            v100 = v101;
                                            goto L_b146;
                                        }
                                        v121 = v101 + 1;
                                        v101 = v121;
                                    } while ((uint32_t)v100 != v101);
                                }
                            L_b146:
                                v122 = v99 + (v120 + 16);
                                v123 = *(uint8_t *)(v122 + 9);
                                local_79 = *(uint8_t *)(v122 + 8);
                                sub_1408766e0(v100);
                                v124 = *(uint32_u *)v97;
                                local_78 = v124;
                                sub_1408768c0(local_70, &local_78);
                                v125 = *(uint32_u *)&local_70[12];
                                v126 = v125 & 0xf;
                                v127 = v125 >> 4;
                                if (*(uint8_t *)&local_70[16] != 0) {
                                    v128 = *(ptr_u *)local_70;
                                    v129 = (v126 << 4) + (v127 * 272 + (uint64_t)v128);
                                    *(uint64_u *)(v129 + 16) = v124;
                                    *(uint16_u *)(v129 + 24) = 0;
                                } else {
                                    v128 = *(ptr_u *)local_70;
                                }
                                v130 = local_79;
                                v131 = (v126 << 4) + (v127 * 272 + (uint64_t)v128);
                                *(uint8_t *)(v131 + 25) = v123;
                                *(uint8_t *)(v131 + 24) = v130;
                            }
                            *(uint32_u *)v69 = *(uint32_u *)v97;
                            goto break_b92;
                        continue_145400868:
                            v132 = (v93 - 1) & v93;
                            v93 = v132;
                        } while (v93 != 0);
                    }
                    if (movemask8x16(v_select8x16(v91, v_neg8x16(v91), v91) & v_ne8x16(v91, 0)) != 0) break;
                    v88 = v89 + 1;
                }
            }
        break_b92:
            if ((*(uint8_t *)(g_147660c5e + v68) & 0x20) != 0 && *(uint64_u *)(g_147660c30 + v68) != 0 && *(uint64_u *)(g_147660c10 + v68) != 0) {
                sub_144e3ee00(*(uint32_u *)(g_147660c0c + v68));
            }
        continue_b95:
            v67 = v67 + 1;
        } while (v67 < *(uint32_u *)&g_147660be4);
    }
    v133 = *(uint32_u *)&g_147663c58;
    if (v133 == 0) {
        *(uint32_u *)&g_147663c5c = 0;
        return;
    }
    v134 = *(ptr_u *)&g_147663c60;
    v135 = ((uint64_t)v133 << 4) + ((uint64_t)v133 << 7);
    v136 = 0;
    do {
        v137 = v134 + v136;
        if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
            *(uint8_t *)v137 = 128;
        }
        v138 = v137 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
            *(uint8_t *)v138 = 128;
        }
        v139 = v137 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
            *(uint8_t *)v139 = 128;
        }
        v140 = v137 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
            *(uint8_t *)v140 = 128;
        }
        v141 = v137 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
            *(uint8_t *)v141 = 128;
        }
        v142 = v137 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
            *(uint8_t *)v142 = 128;
        }
        v143 = v137 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
            *(uint8_t *)v143 = 128;
        }
        v144 = v137 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
            *(uint8_t *)v144 = 128;
        }
        v145 = v137 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
            *(uint8_t *)v145 = 128;
        }
        v146 = v137 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
            *(uint8_t *)v146 = 128;
        }
        v147 = v137 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
            *(uint8_t *)v147 = 128;
        }
        v148 = v137 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
            *(uint8_t *)v148 = 128;
        }
        v149 = v137 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
            *(uint8_t *)v149 = 128;
        }
        v150 = v137 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
            *(uint8_t *)v150 = 128;
        }
        v151 = v137 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
            *(uint8_t *)v151 = 128;
        }
        v152 = v137 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
            *(uint8_t *)v152 = 128;
        }
        v136 = v136 + 144;
    } while (v135 != v136);
    *(uint32_u *)&g_147663c5c = 0;
    return;
}
