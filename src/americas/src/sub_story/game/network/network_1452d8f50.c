#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d8f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/renderer/renderer_141f79670.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/peds/peds_14506d4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cabf20.h"

uint64_t sub_1452d8f50(struct s_1452d8f50_0 *a1, struct s_1452d8f50_1 *a2, struct s_1452d8f50_2 *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1, v7, v9, v30, v34, v35, v67, v71, v72, v85, v108, v112, v113, v141, v145, v146;
    struct s_1452d8f50_32 *v2;
    struct s_1452d8f50_33 *v3;
    uint64_t v4, v5, v11, v40, v41, v44, v45, v78, v80, v90, v117, v119, v150, v152;
    uint16_t v6, v10, v15, v17, v18, v38, v43, v51, v53, v54, v75, v79, v86, v87, v93, v95, v96, v118,
        v123, v126, v128, v129, v151, v156;
    struct s_1452d8f50_34 *v8;
    uint32_t v12, v13, v14, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29, v31, v32, v33, v37, v39,
        v42, v46, v48, v49, v50, v55, v56, v57, v58, v59, v60, v61, v62, v63, v66, v68, v69, v70, v74,
        v76, v77, v81, v83, v84, v88, v89, v91, v92, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v107, v109, v110, v111, v115, v116, v120, v122, v124, v125, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v140, v142, v143, v144, v148, v149, v153, v155;
    struct s_1452d8f50_36 *v16;
    struct s_1452d8f50_38 *v28;
    bool v36, v47, v73, v82, v114, v121, v147, v154;
    struct s_1452d8f50_35 *v52;
    struct s_1452d8f50_37 *v64, *v65;
    struct s_1452d8f50_40 *v94;
    struct s_1452d8f50_43 *v106;
    struct s_1452d8f50_39 *v127;
    struct s_1452d8f50_41 *v139;
    uint16_t local_98;
    uint32_t local_88;
    uint8_t local_84[6];
    uint8_t local_7c[6];
    uint8_t local_76[30];
    uint8_t local_54[6];
    uint8_t local_4e[6];
    uint8_t local_48[6];

    v1 = a5;
    *(uint16_u *)&local_48[4] = a3->f0x4_16;
    *(uint32_u *)local_48 = a3->f0x0_32;
    v2 = (struct s_1452d8f50_32 *)a1->f0x0_64;
    v3 = (struct s_1452d8f50_33 *)a1->f0x8_64;
    v4 = *(uint64_u *)(v2->f0x0_64 + 560);
    if (v4 != (uint64_t)sub_145cabf20) {
        v5 = ((fn_t)v4)(v2, v3, a2, local_48, (uint16_t)a4, v1);
    } else {
        v6 = a2->f0x12_16;
        if ((uint16_t)(v6 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return v6;
        }
        v7 = v3->f0x49_8;
        v8 = (struct s_1452d8f50_34 *)v2->f0x8_64;
        v9 = v1 & 1;
        if ((uint8_t)((((uint64_t)v3 & 0xffffffffffffff00) | v7) - 4) <= 253) {
            v10 = (uint32_t)a4 & 0x3f;
            if (v9 != 0) {
                v11 = ((uint64_t)v3 & 0xffffffffffff0000) | 320;
                v12 = (uint32_t)a4 | 0x140;
            } else {
                v11 = ((uint64_t)v3 & 0xffffffffffff0000) | 256;
                v12 = (uint32_t)a4 | 0x100;
            }
            if (v10 == 5) {
                *(uint16_u *)&local_84[4] = a3->f0x4_16;
                *(uint32_u *)local_84 = a3->f0x0_32;
                v8->f0x121a4_8 = 1;
                if (v8->f0x1220c_8 != 1) {
                    return v6;
                }
                v13 = v8->f0x12190_32;
                v14 = v8->f0x12194_32;
                v15 = (uint16_t)v11 | v12;
                v16 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v6 << 3) - 8);
                v17 = v16->f0x80_16;
                if (v17 != 1) {
                    *(ptr_u *)&local_76[14] = v8;
                    v5 = sub_144dbe210(local_84, local_76, a2);
                    v18 = *(uint16_u *)&local_76[2];
                    if (v18 < 32) {
                        return v5;
                    }
                    v19 = *(uint16_u *)local_76;
                    v20 = *(uint16_u *)&local_76[4];
                    v21 = v19 & 0xf;
                    v22 = (uint32_t)v18 & 0xf;
                    *(uint32_u *)&local_76[6] = v20;
                    v23 = v20 >> 12;
                    v24 = v22 + v21;
                    v25 = v19 >> 5;
                    v26 = ((uint32_t)v18 >> 5) + v25;
                    v27 = v23 - v22;
                    v28 = (void *)v16 + ((uint64_t)(v13 * v17) << 3) + ((uint64_t)(v23 * v25 + v21) << 3) + 132;
                    *(ptr_u *)&local_76[22] = v28;
                    v29 = v21;
                    v5 = 0;
                    v30 = 0;
                    v31 = v25;
                    do {
                        v32 = v28->f0x4_32;
                        v33 = v29 + 1;
                        v34 = (uint8_t)v5 | (v32 == v14);
                        v5 = (v5 & 0xffffffffffffff00) | v34;
                        v35 = v30 | (v32 != v14);
                        v36 = v33 == v24;
                        v37 = v31 + v36;
                        v28 = (void *)v28 + ((uint64_t)(v36 ? v27 : 0) << 3) + 8;
                        v29 = v36 ? v21 : v33;
                        v30 = v35;
                        v31 = v37;
                    } while (v31 != v26);
                    v8 = *(ptr_u *)&local_76[14];
                    if ((v35 & 1) == 0) {
                        v38 = *(uint16_u *)&local_84[4];
                        v39 = *(uint32_u *)local_84;
                        local_98 = v15;
                        *(uint32_u *)local_54 = v39;
                        *(uint16_u *)&local_54[4] = v38;
                        v40 = ((uint64_t)v37 & 0xffffffffffffff00) | 1;
                        v41 = (uint64_t)local_54;
                        v5 = sub_14506d4f0(v8, v40, a2, v41, local_98);
                        return v5;
                    }
                    if ((v34 & 1) == 0) {
                        return v5;
                    }
                    *(uint32_u *)&local_76[6] = *(uint32_u *)&local_76[6] & 0xf000;
                    local_88 = v21;
                    v42 = v25;
                    do {
                        if (*(uint32_u *)(*(uint64_u *)&local_76[22] + 4) == v14) {
                            v43 = *(uint32_u *)&local_76[6];
                            *(uint16_u *)local_7c = (v42 << 5) | (local_88 & 0xf);
                            v44 = *(uint64_u *)&local_76[14];
                            *(uint16_u *)&local_7c[2] = 33;
                            *(uint16_u *)&local_7c[4] = v43;
                            sub_14506d4f0(v44, 1, a2, local_7c, v15);
                        }
                        v45 = *(uint64_u *)&local_76[22];
                        v46 = local_88 + 1;
                        v47 = v46 == v24;
                        local_88 = v47 ? v21 : v46;
                        v48 = v42 + v47;
                        v5 = v45 + ((uint64_t)(v47 ? v27 : 0) << 3) + 8;
                        *(uint64_u *)&local_76[22] = v5;
                        v42 = v48;
                    } while (v42 != v26);
                    return v5;
                }
                if (*(uint32_u *)((void *)v16 + ((uint64_t)v13 << 3) + 136) != v14) {
                    return v6;
                }
                local_98 = v15;
                v41 = (uint64_t)local_4e;
                v40 = (v11 & 0xffffffffffffff00) | 1;
            } else {
                *(uint16_u *)&local_84[4] = a3->f0x4_16;
                *(uint32_u *)local_84 = a3->f0x0_32;
                v8->f0x121a4_8 = 1;
                if (v8->f0x1220c_8 != 1) {
                    return v6;
                }
                v49 = v8->f0x12190_32;
                v50 = v8->f0x12194_32;
                v51 = (uint16_t)v11 | v12;
                v52 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v6 << 3) - 8);
                v53 = v52->f0x80_16;
                if (v53 != 1) {
                    *(ptr_u *)&local_76[14] = v8;
                    *(ptr_u *)&local_76[6] = a2;
                    v5 = sub_144dbe210(local_84, local_76, a2);
                    v54 = *(uint16_u *)&local_76[2];
                    if (v54 < 32) {
                        return v5;
                    }
                    v55 = *(uint16_u *)local_76;
                    v56 = *(uint16_u *)&local_76[4];
                    v57 = v55 & 0xf;
                    v58 = (uint32_t)v54 & 0xf;
                    *(uint32_u *)&local_76[22] = v56;
                    v59 = v56 >> 12;
                    v60 = v58 + v57;
                    v61 = v55 >> 5;
                    v62 = ((uint32_t)v54 >> 5) + v61;
                    v63 = v59 - v58;
                    v64 = (void *)v52 + ((uint64_t)(v49 * v53) << 3) + ((uint64_t)(v59 * v61 + v57) << 3) + 132;
                    v65 = v64;
                    v66 = v57;
                    v5 = 0;
                    v67 = 0;
                    v68 = v61;
                    do {
                        v69 = v65->f0x4_32;
                        v70 = v66 + 1;
                        v71 = (uint8_t)v5 | (v69 == v50);
                        v5 = (v5 & 0xffffffffffffff00) | v71;
                        v72 = v67 | (v69 != v50);
                        v73 = v70 == v60;
                        v74 = v68 + v73;
                        v65 = (void *)v65 + ((uint64_t)(v73 ? v63 : 0) << 3) + 8;
                        v66 = v73 ? v57 : v70;
                        v67 = v72;
                        v68 = v74;
                    } while (v68 != v62);
                    v8 = *(ptr_u *)&local_76[14];
                    if ((v72 & 1) == 0) {
                        v75 = *(uint16_u *)&local_84[4];
                        v76 = *(uint32_u *)local_84;
                        local_98 = v51;
                        *(uint32_u *)local_54 = v76;
                        *(uint16_u *)&local_54[4] = v75;
                        v41 = (uint64_t)local_54;
                        v40 = 0;
                        a2 = *(ptr_u *)&local_76[6];
                        v5 = sub_14506d4f0(v8, v40, a2, v41, local_98);
                        return v5;
                    }
                    if ((v71 & 1) == 0) {
                        return v5;
                    }
                    *(uint32_u *)&local_76[22] = *(uint32_u *)&local_76[22] & 0xf000;
                    local_88 = v57;
                    v77 = v61;
                    do {
                        if (v64->f0x4_32 == v50) {
                            v78 = *(uint64_u *)&local_76[6];
                            v79 = *(uint32_u *)&local_76[22];
                            *(uint16_u *)local_7c = (v77 << 5) | (local_88 & 0xf);
                            v80 = *(uint64_u *)&local_76[14];
                            *(uint16_u *)&local_7c[2] = 33;
                            *(uint16_u *)&local_7c[4] = v79;
                            sub_14506d4f0(v80, 0, v78, local_7c, v51);
                        }
                        v81 = local_88 + 1;
                        v82 = v81 == v60;
                        local_88 = v82 ? v57 : v81;
                        v83 = v77 + v82;
                        v64 = (void *)v64 + ((uint64_t)(v82 ? v63 : 0) << 3) + 8;
                        v77 = v83;
                    } while (v77 != v62);
                    return v82;
                }
                if (*(uint32_u *)((void *)v52 + ((uint64_t)v49 << 3) + 136) != v50) {
                    return v6;
                }
                local_98 = v51;
                v41 = (uint64_t)local_4e;
                v40 = 0;
            }
            *(uint32_u *)v41 = 0xffffffff;
            *(uint16_u *)(v41 + 4) = 0xffff;
            v5 = sub_14506d4f0(v8, v40, a2, v41, local_98);
            return v5;
        }
        *(ptr_u *)&local_76[6] = a2;
        v84 = v7 != 2 ? (uint32_t)v9 : (uint32_t)(uint8_t)(v9 + 2);
        v85 = v7 != 3 ? v84 : v84 + 4;
        if ((v85 & 1) != 0) {
            v86 = (uint32_t)a4 & 0x3f;
            v87 = 320;
            v88 = (uint32_t)a4 | 0x140;
        } else {
            v89 = (v85 & 2) == 0 ? ((uint32_t)(v85 < 4) << 7) + 128 : 64;
            v86 = (uint32_t)a4 & 0x3f;
            v87 = v89;
            v88 = v89 | (uint32_t)a4;
        }
        if (v86 == 5) {
            *(uint16_u *)&local_84[4] = a3->f0x4_16;
            *(uint32_u *)local_84 = a3->f0x0_32;
            v8->f0x121a4_8 = 1;
            if (v8->f0x1220c_8 != 1) {
                return v6;
            }
            v90 = *(uint64_u *)&g_14a943ac0;
            v91 = v8->f0x12190_32;
            v92 = v8->f0x12194_32;
            v93 = v87 | v88;
            v94 = *(ptr_u *)(v90 + ((uint64_t)v6 << 3) - 8);
            v95 = v94->f0x80_16;
            if (v95 != 1) {
                v5 = sub_144dbe210(local_84, local_76, *(uint64_u *)&local_76[6]);
                v96 = *(uint16_u *)&local_76[2];
                if (v96 < 32) {
                    return v5;
                }
                v97 = *(uint16_u *)local_76;
                v98 = *(uint16_u *)&local_76[4];
                v99 = v97 & 0xf;
                v100 = (uint32_t)v96 & 0xf;
                *(uint32_u *)&local_76[22] = v98;
                v101 = v98 >> 12;
                v102 = v100 + v99;
                v103 = v97 >> 5;
                v104 = ((uint32_t)v96 >> 5) + v103;
                v105 = v101 - v100;
                v106 = (void *)v94 + ((uint64_t)(v91 * v95) << 3) + ((uint64_t)(v101 * v103 + v99) << 3) + 132;
                *(ptr_u *)&local_76[14] = v106;
                v107 = v99;
                v5 = 0;
                v108 = 0;
                v109 = v103;
                do {
                    v110 = v106->f0x4_32;
                    v111 = v107 + 1;
                    v112 = (uint8_t)v5 | (v110 == v92);
                    v5 = (v5 & 0xffffffffffffff00) | v112;
                    v113 = v108 | (v110 != v92);
                    v114 = v111 == v102;
                    v115 = v109 + v114;
                    v106 = (void *)v106 + ((uint64_t)(v114 ? v105 : 0) << 3) + 8;
                    v107 = v114 ? v99 : v111;
                    v108 = v113;
                    v109 = v115;
                } while (v109 != v104);
                if ((v113 & 1) != 0) {
                    if ((v112 & 1) == 0) {
                        return v5;
                    }
                    *(uint32_u *)&local_76[22] = *(uint32_u *)&local_76[22] & 0xf000;
                    local_88 = v99;
                    v116 = v103;
                    do {
                        if (*(uint32_u *)(*(uint64_u *)&local_76[14] + 4) == v92) {
                            v117 = *(uint64_u *)&local_76[6];
                            v118 = *(uint32_u *)&local_76[22];
                            *(uint16_u *)local_7c = (v116 << 5) | (local_88 & 0xf);
                            *(uint16_u *)&local_7c[2] = 33;
                            *(uint16_u *)&local_7c[4] = v118;
                            sub_14506d4f0(v8, 1, v117, local_7c, v93);
                        }
                        v119 = *(uint64_u *)&local_76[14];
                        v120 = local_88 + 1;
                        v121 = v120 == v102;
                        local_88 = v121 ? v99 : v120;
                        v122 = v116 + v121;
                        v5 = v119 + ((uint64_t)(v121 ? v105 : 0) << 3) + 8;
                        *(uint64_u *)&local_76[14] = v5;
                        v116 = v122;
                    } while (v116 != v104);
                    return v5;
                }
                v123 = *(uint16_u *)&local_84[4];
                *(uint32_u *)local_54 = *(uint32_u *)local_84;
                *(uint16_u *)&local_54[4] = v123;
                v90 = v115;
                v41 = (uint64_t)local_54;
            } else {
                if (*(uint32_u *)((void *)v94 + ((uint64_t)v91 << 3) + 136) != v92) {
                    return v6;
                }
                *(uint32_u *)local_4e = 0xffffffff;
                *(uint16_u *)&local_4e[4] = 0xffff;
                v41 = (uint64_t)local_4e;
            }
            local_98 = v93;
            v40 = (v90 & 0xffffffffffffff00) | 1;
            a2 = *(ptr_u *)&local_76[6];
            v5 = sub_14506d4f0(v8, v40, a2, v41, local_98);
            return v5;
        }
        *(uint16_u *)&local_84[4] = a3->f0x4_16;
        *(uint32_u *)local_84 = a3->f0x0_32;
        v8->f0x121a4_8 = 1;
        if (v8->f0x1220c_8 != 1) {
            return v6;
        }
        v124 = v8->f0x12190_32;
        v125 = v8->f0x12194_32;
        v126 = v87 | v88;
        v127 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v6 << 3) - 8);
        v128 = v127->f0x80_16;
        if (v128 != 1) {
            v5 = sub_144dbe210(local_84, local_76, *(uint64_u *)&local_76[6]);
            v129 = *(uint16_u *)&local_76[2];
            if (v129 < 32) {
                return v5;
            }
            v130 = *(uint16_u *)local_76;
            v131 = *(uint16_u *)&local_76[4];
            v132 = v130 & 0xf;
            v133 = (uint32_t)v129 & 0xf;
            *(uint32_u *)&local_76[22] = v131;
            v134 = v131 >> 12;
            v135 = v133 + v132;
            v136 = v130 >> 5;
            v137 = ((uint32_t)v129 >> 5) + v136;
            v138 = v134 - v133;
            v139 = (void *)v127 + ((uint64_t)(v124 * v128) << 3) + ((uint64_t)(v134 * v136 + v132) << 3) + 132;
            *(ptr_u *)&local_76[14] = v139;
            v140 = v132;
            v5 = 0;
            v141 = 0;
            v142 = v136;
            do {
                v143 = v139->f0x4_32;
                v144 = v140 + 1;
                v145 = (uint8_t)v5 | (v143 == v125);
                v5 = (v5 & 0xffffffffffffff00) | v145;
                v146 = v141 | (v143 != v125);
                v147 = v144 == v135;
                v148 = v142 + v147;
                v139 = (void *)v139 + ((uint64_t)(v147 ? v138 : 0) << 3) + 8;
                v140 = v147 ? v132 : v144;
                v141 = v146;
                v142 = v148;
            } while (v142 != v137);
            if ((v146 & 1) != 0) {
                if ((v145 & 1) == 0) {
                    return v5;
                }
                *(uint32_u *)&local_76[22] = *(uint32_u *)&local_76[22] & 0xf000;
                local_88 = v132;
                v149 = v136;
                do {
                    if (*(uint32_u *)(*(uint64_u *)&local_76[14] + 4) == v125) {
                        v150 = *(uint64_u *)&local_76[6];
                        v151 = *(uint32_u *)&local_76[22];
                        *(uint16_u *)local_7c = (v149 << 5) | (local_88 & 0xf);
                        *(uint16_u *)&local_7c[2] = 33;
                        *(uint16_u *)&local_7c[4] = v151;
                        sub_14506d4f0(v8, 0, v150, local_7c, v126);
                    }
                    v152 = *(uint64_u *)&local_76[14];
                    v153 = local_88 + 1;
                    v154 = v153 == v135;
                    local_88 = v154 ? v132 : v153;
                    v155 = v149 + v154;
                    v5 = v152 + ((uint64_t)(v154 ? v138 : 0) << 3) + 8;
                    *(uint64_u *)&local_76[14] = v5;
                    v149 = v155;
                } while (v149 != v137);
                return v5;
            }
            v156 = *(uint16_u *)&local_84[4];
            *(uint32_u *)local_54 = *(uint32_u *)local_84;
            *(uint16_u *)&local_54[4] = v156;
            v41 = (uint64_t)local_54;
        } else {
            if (*(uint32_u *)((void *)v127 + ((uint64_t)v124 << 3) + 136) != v125) {
                return v6;
            }
            *(uint32_u *)local_4e = 0xffffffff;
            *(uint16_u *)&local_4e[4] = 0xffff;
            v41 = (uint64_t)local_4e;
        }
        local_98 = v126;
        v40 = 0;
        a2 = *(ptr_u *)&local_76[6];
        v5 = sub_14506d4f0(v8, v40, a2, v41, local_98);
    }
    return v5;
}
