#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145425820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"

uint64_t sub_145425820(struct s_145425820_0 *a1, struct s_145425820_1 *a2)
{
    struct s_145425820_32 *v1;
    uint32_t v2, v6, v7, v8, v13, v14, v15, v16, v17, v18, v19, v22, v24, v25, v27, v28, v29, v30, v33,
        v35, v36, v37, v38, v40, v41, v45, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59, v61,
        v62, v64, v67, v70, v71, v72, v73, v74, v75, v76, v77, v78, v80, v81, v83, v84, v87, v88, v91,
        v94, v96, v99, v102, v103, v104, v105, v106, v107, v108, v109, v110, v112, v113, v115;
    struct s_145425820_33 *v3;
    uint16_t v4, v5, v10, v12, v42, v44, v47, v65, v69, v90, v95, v101;
    struct s_145425820_34 *v9;
    uint64_t v11, v20, v89, v93, v97, v98;
    struct s_145425820_37 *v21;
    uint8_t v23, v26, v31, v34;
    bool v32, v60, v63, v82, v92, v114;
    struct s_145425820_42 *v39;
    struct s_145425820_43 *v43;
    struct s_145425820_44 *v46;
    struct s_145425820_45 *v57;
    struct s_145425820_38 *v66;
    struct s_145425820_39 *v68;
    struct s_145425820_40 *v79;
    void *v85;
    struct s_145425820_41 *v86;
    struct s_145425820_35 *v100;
    struct s_145425820_36 *v111;
    uint16_t local_c8;
    uint8_t local_c0;
    uint8_t local_b0[6];
    uint8_t local_aa[18];
    uint8_t local_98[60];
    uint8_t local_5c[6];
    uint8_t local_56[22];

    v1 = (struct s_145425820_32 *)a1->f0x8_64;
    *(uint16_u *)&local_aa[10] = a2->f0x16_16;
    v2 = a2->f0x12_32;
    *(uint32_u *)&local_aa[6] = v2;
    v3 = (struct s_145425820_33 *)a2->f0x8_64;
    if (v3 == NULL) {
        return v2;
    }
    v4 = v3->f0x12_16;
    if ((uint16_t)(v4 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return v4;
    }
    v1->f0x121a4_8 = 1;
    v5 = *(uint16_u *)&local_aa[10];
    v6 = *(uint32_u *)&local_aa[6];
    *(uint32_u *)local_5c = v6;
    *(uint16_u *)&local_5c[4] = v5;
    if (v1->f0x1220c_8 != 1) {
        return v4;
    }
    v7 = v1->f0x12190_32;
    v8 = v1->f0x12194_32;
    v9 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v4 << 3) - 8);
    v10 = v9->f0x80_16;
    if (v10 != 1) {
        *(ptr_u *)&local_98[40] = v3;
        v11 = sub_144dbe210(local_5c, local_56, v3);
        v12 = *(uint16_u *)&local_56[2];
        if (v12 < 32) {
            return v11;
        }
        v13 = *(uint16_u *)local_56;
        v14 = *(uint16_u *)&local_56[4];
        *(uint32_u *)&local_98[12] = v12;
        *(ptr_u *)&local_56[14] = (void *)v9 + 132;
        v15 = (uint32_t)v12 & 0xf;
        *(uint32_u *)&local_98[24] = v14;
        v16 = v14 >> 12;
        *(uint32_u *)&local_98[8] = v13;
        v17 = v13 & 0xf;
        v18 = v13 >> 5;
        *(uint32_u *)&local_98[28] = v18;
        v19 = v16 - v15;
        v20 = v16 * v18 + v17;
        v21 = (void *)v9 + ((uint64_t)(v10 * v7) << 3) + 132 + (v20 << 3);
        *(uint64_u *)&local_56[6] = v20;
        *(ptr_u *)&local_98[32] = v21;
        v22 = ((uint32_t)v12 >> 5) + v18;
        v23 = 0;
        v24 = v17;
        v25 = v15 + v17;
        v26 = 0;
        v27 = v18;
        for (;;) {
            v28 = v21->f0x4_32;
            v29 = v28 == v8 ? 1 : (uint32_t)v23;
            v30 = v24 + 1;
            v31 = v26 | (v28 != v8);
            v32 = v30 == v25;
            v33 = v27 + v32;
            if (v33 != v22) {
                v21 = (void *)v21 + ((uint64_t)(v32 ? v19 : 0) << 3) + 8;
                v23 = v29;
                v24 = v32 ? v17 : v30;
                v25 = v25;
                v26 = v31;
                v27 = v33;
            } else {
                break;
            }
        }
        *(uint32_u *)&local_98[16] = v22;
        *(uint32_u *)&local_98[20] = v19;
        *(uint32_u *)&local_aa[14] = v17;
        if ((v31 & 1) != 0) {
            v34 = (uint8_t)v29 & 1;
            if (v34 != 0) {
                v35 = *(uint32_u *)&local_aa[14];
                v36 = *(uint32_u *)&local_98[28];
                v37 = *(uint32_u *)&local_98[20];
                v38 = *(uint32_u *)&local_98[16];
                v39 = *(ptr_u *)&local_98[32];
                v40 = (*(uint32_u *)&local_98[12] & 0x10) | 0x21;
                *(uint32_u *)&local_98[52] = *(uint32_u *)&local_98[8] & 0x10;
                *(uint32_u *)&local_98[12] = v40;
                v41 = v35;
                v42 = v40;
                do {
                    if (v39->f0x4_32 == v8) goto continue_b35;
                    v43 = *(ptr_u *)&local_98[40];
                    *(ptr_u *)&local_98[32] = v39;
                    *(uint32_u *)&local_98[56] = v35;
                    *(uint32_u *)&local_98[8] = v36;
                    *(uint16_u *)local_98 = (v36 << 5) | (v35 & 0xf) | *(uint32_u *)&local_98[52];
                    v44 = *(uint32_u *)&local_98[24];
                    *(uint16_u *)&local_98[2] = v42;
                    *(uint16_u *)&local_98[4] = v44;
                    *(uint16_u *)&local_b0[4] = v44;
                    *(uint32_u *)local_b0 = *(uint32_u *)local_98;
                    sub_144dbd700(v1, 1, v43, local_b0, 261);
                    v45 = v1->f0x12190_32;
                    v46 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v43->f0x12_16 << 3) - 8);
                    sub_144dbe170(local_98, local_aa, v43);
                    v47 = *(uint16_u *)&local_aa[2];
                    if (v47 >= 32) {
                        v48 = *(uint16_u *)local_aa;
                        v49 = (uint32_t)v47 & 0xf;
                        v50 = (uint32_t)*(uint16_u *)&local_aa[4] >> 12;
                        v51 = v48 & 0xf;
                        v52 = v48 >> 5;
                        v53 = v49 + v51;
                        v54 = ((uint32_t)v47 >> 5) + v52;
                        v55 = v50 - v49;
                        v56 = v51;
                        v57 = (void *)v46 + ((uint64_t)(v45 * v46->f0x80_16) << 3) + ((uint64_t)(v52 * v50 + v51) << 3) + 132;
                        v58 = (uint16_t)(v48 >> 5);
                        do {
                            v59 = v56 + 1;
                            v57->f0x0_32 = 0x10000005;
                            v57->f0x4_32 = v8;
                            v60 = v59 == v53;
                            v61 = v58 + v60;
                            v56 = v60 ? v51 : v59;
                            v57 = (void *)v57 + ((uint64_t)(v60 ? v55 : 0) << 3) + 8;
                            v58 = v61;
                        } while (v58 != v54);
                    }
                    v35 = *(uint32_u *)&local_98[56];
                    v37 = *(uint32_u *)&local_98[20];
                    v41 = *(uint32_u *)&local_aa[14];
                    v36 = *(uint32_u *)&local_98[8];
                    v39 = *(ptr_u *)&local_98[32];
                    v38 = *(uint32_u *)&local_98[16];
                    v42 = *(uint32_u *)&local_98[12];
                continue_b35:
                    v62 = v35 + 1;
                    v63 = v62 == v25;
                    v64 = v36 + v63;
                    v39 = (void *)v39 + ((uint64_t)(v63 ? v37 : 0) << 3) + 8;
                    v35 = v63 ? v41 : v62;
                    v36 = v64;
                } while (v36 != v38);
                v11 = v63;
            } else {
                v65 = *(uint16_u *)&local_aa[10];
                v66 = *(ptr_u *)&local_98[40];
                v67 = *(uint32_u *)&local_aa[6];
                *(uint32_u *)local_98 = v67;
                *(uint32_u *)local_b0 = v67;
                *(uint16_u *)&local_98[4] = v65;
                *(uint16_u *)&local_b0[4] = v65;
                sub_144dbd700(v1, 1, v66, local_b0, 261);
                v68 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v66->f0x12_16 << 3) - 8);
                *(uint64_u *)&local_98[32] = v1->f0x12190_32;
                sub_144dbe170(local_98, local_aa, v66);
                v69 = *(uint16_u *)&local_aa[2];
                if (v69 < 32) {
                    v11 = v69;
                } else {
                    v70 = *(uint16_u *)local_aa;
                    v71 = (uint32_t)v69 & 0xf;
                    v72 = (uint32_t)*(uint16_u *)&local_aa[4] >> 12;
                    v73 = v70 & 0xf;
                    v74 = v70 >> 5;
                    v75 = v71 + v73;
                    v76 = ((uint32_t)v69 >> 5) + v74;
                    v77 = v72 - v71;
                    v78 = v73;
                    v79 = (void *)v68 + ((uint64_t)((uint32_t)*(uint64_u *)&local_98[32] * v68->f0x80_16) << 3) + ((uint64_t)(v74 * v72 + v73) << 3) + 132;
                    v80 = (uint16_t)(v70 >> 5);
                    do {
                        v81 = v78 + 1;
                        v79->f0x0_32 = 0x10000005;
                        v79->f0x4_32 = v8;
                        v82 = v81 == v75;
                        v83 = v80 + v82;
                        v78 = v82 ? v73 : v81;
                        v79 = (void *)v79 + ((uint64_t)(v82 ? v77 : 0) << 3) + 8;
                        v80 = v83;
                    } while (v80 != v76);
                    v11 = v76;
                }
                v41 = *(uint32_u *)&local_aa[14];
                v38 = *(uint32_u *)&local_98[16];
            }
            if (v34 == 0) {
                return v11;
            }
            v84 = v9->f0x80_16;
            v85 = *(ptr_u *)&local_56[14];
            *(uint32_u *)&local_98[24] = *(uint32_u *)&local_98[24] & 0xf000;
            v86 = v85 + ((uint64_t)(v84 * v7) << 3) + (*(uint64_u *)&local_56[6] << 3);
            v87 = v41;
            do {
                v88 = *(uint32_u *)&local_98[28];
                if (v86->f0x4_32 == v8) {
                    v89 = *(uint64_u *)&local_98[40];
                    v90 = *(uint32_u *)&local_98[24];
                    *(uint16_u *)local_b0 = (v88 << 5) | (v87 & 0xf);
                    *(uint16_u *)&local_b0[2] = 33;
                    *(uint16_u *)&local_b0[4] = v90;
                    sub_144dbd6c0(v1, 1, v89, local_b0, 261, 0);
                }
                v91 = v87 + 1;
                v92 = v91 == v25;
                v93 = v92 ? *(uint32_u *)&local_98[20] : 0;
                v87 = v92 ? *(uint32_u *)&local_aa[14] : v91;
                v94 = v88 + v92;
                *(uint32_u *)&local_98[28] = v94;
                v86 = (void *)v86 + (v93 << 3) + 8;
            } while (v94 != v38);
            return v92;
        }
        if (((uint8_t)v29 & 1) == 0) {
            return v17;
        }
        v95 = *(uint16_u *)&local_aa[10];
        v96 = *(uint32_u *)&local_aa[6];
        v3 = *(ptr_u *)&local_98[40];
        local_c0 = 0;
        local_c8 = 261;
        *(uint32_u *)local_b0 = v96;
        *(uint16_u *)&local_b0[4] = v95;
        v97 = ((uint64_t)v22 & 0xffffffffffffff00) | 1;
        v98 = (uint64_t)local_b0;
    } else {
        if (*(uint32_u *)((void *)v9 + ((uint64_t)v7 << 3) + 136) != v8) {
            *(uint32_u *)local_aa = 0xffffffff;
            *(uint16_u *)&local_aa[4] = 0xffff;
            sub_144dbd700(v1, 1, v3, local_aa, 261);
            v99 = v1->f0x12190_32;
            v100 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v3->f0x12_16 << 3) - 8);
            sub_144dbe170(local_aa, local_b0, v3);
            v101 = *(uint16_u *)&local_b0[2];
            if (v101 < 32) {
                return v101;
            }
            v102 = *(uint16_u *)local_b0;
            v103 = (uint32_t)v101 & 0xf;
            v104 = (uint32_t)*(uint16_u *)&local_b0[4] >> 12;
            v105 = v102 & 0xf;
            v106 = v102 >> 5;
            v107 = v103 + v105;
            v108 = ((uint32_t)v101 >> 5) + v106;
            v109 = v104 - v103;
            v110 = v105;
            v111 = (void *)v100 + ((uint64_t)(v99 * v100->f0x80_16) << 3) + ((uint64_t)(v106 * v104 + v105) << 3) + 132;
            v112 = (uint16_t)(v102 >> 5);
            for (;;) {
                v113 = v110 + 1;
                v111->f0x0_32 = 0x10000005;
                v111->f0x4_32 = v8;
                v114 = v113 == v107;
                v110 = v114 ? v105 : v113;
                v115 = v112 + v114;
                v111 = (void *)v111 + ((uint64_t)(v114 ? v109 : 0) << 3) + 8;
                if (v115 == v108) {
                    return v108;
                }
                v112 = v115;
            }
        }
        local_c0 = 0;
        local_c8 = 261;
        *(uint32_u *)local_b0 = 0xffffffff;
        *(uint16_u *)&local_b0[4] = 0xffff;
        v97 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        v98 = (uint64_t)local_b0;
    }
    v11 = sub_144dbd6c0(v1, v97, v3, v98, local_c8, local_c0);
    return v11;
}
