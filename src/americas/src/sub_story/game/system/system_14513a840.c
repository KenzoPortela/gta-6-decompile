#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14513a840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14513afb0.h"

void sub_14513a840(struct s_14513a840_0 *a1)
{
    uint16_t v1, v3, v4, v8, v9, v36, v38, v60, v64, v89, v93, v98, v114;
    struct s_14513a840_32 *v2;
    uint32_t v5, v6, v10, v11, v12, v13, v14, v16, v17, v18, v20, v21, v23, v24, v25, v26, v29, v31, v32,
        v34, v35, v37, v39, v40, v41, v42, v43, v47, v48, v50, v51, v52, v54, v55, v58, v59, v61, v62,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v75, v76, v78, v79, v81, v82, v83, v84, v85, v87,
        v88, v90, v92, v94, v96, v99, v100, v101, v102, v103, v104, v105, v106, v107, v109, v110, v112;
    struct s_14513a840_33 *v7;
    struct s_14513a840_36 *v15;
    uint8_t v19, v22, v27, v30;
    bool v28, v53, v56, v77, v91, v111;
    struct s_14513a840_40 *v33;
    struct s_14513a840_41 *v44;
    uint64_t v45, v57, v95, v113, v115, v116, v117;
    void *v46, *v80;
    struct s_14513a840_42 *v49;
    struct s_14513a840_37 *v63;
    struct s_14513a840_38 *v74;
    struct s_14513a840_39 *v86;
    struct s_14513a840_34 *v97;
    struct s_14513a840_35 *v108;
    uint16_t local_108;
    uint8_t local_100;
    uint8_t local_f4[16];
    uint8_t local_e4[6];
    uint8_t local_de[10];
    uint8_t local_d4[6];
    uint8_t local_cc[76];
    uint8_t local_7e[6];

    v1 = *(uint16_u *)&g_148f05dc0;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14513a840_32 *)sub_14513afb0(1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x12_16;
    if ((uint16_t)(v3 - 1) >= *(uint16_u *)&g_14a943ab8) {
        v4 = v1;
    } else {
        a1->f0x121a4_8 = 1;
        *(uint32_u *)local_e4 = 0xffffffff;
        *(uint16_u *)&local_e4[4] = 0xffff;
        if (a1->f0x1220c_8 == 1) {
            v5 = a1->f0x12190_32;
            v6 = a1->f0x12194_32;
            v7 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v3 << 3) - 8);
            v8 = v7->f0x80_16;
            if (v8 != 1) {
                sub_144dbe210(local_e4, local_cc, v2);
                v9 = *(uint16_u *)&local_cc[2];
                if (v9 >= 32) {
                    v10 = *(uint16_u *)&local_cc[4];
                    v11 = *(uint16_u *)local_cc;
                    *(uint32_u *)&local_f4[8] = v9;
                    *(uint64_u *)&local_cc[52] = v5;
                    *(ptr_u *)&local_cc[60] = (void *)v7 + 132;
                    *(uint32_u *)&local_de[6] = v10;
                    v12 = v11 & 0xf;
                    v13 = v10 >> 12;
                    v14 = v11 >> 5;
                    *(uint64_u *)&local_cc[68] = v13;
                    *(uint32_u *)&local_f4[12] = v14;
                    v15 = (void *)v7 + ((uint64_t)(v8 * v5) << 3) + 132 + ((uint64_t)(v13 * v14 + v12) << 3);
                    v16 = (uint32_t)v9 & 0xf;
                    *(ptr_u *)&local_cc[20] = v15;
                    v17 = v16 + v12;
                    v18 = v13 - v16;
                    v19 = 0;
                    v20 = v12;
                    v21 = ((uint32_t)v9 >> 5) + v14;
                    v22 = 0;
                    v23 = v14;
                    for (;;) {
                        v24 = v15->f0x4_32;
                        v25 = v24 == v6 ? 1 : (uint32_t)v19;
                        v26 = v20 + 1;
                        v27 = v22 | (v24 != v6);
                        v28 = v26 == v17;
                        v29 = v23 + v28;
                        if (v29 != v21) {
                            v15 = (void *)v15 + ((uint64_t)(v28 ? v18 : 0) << 3) + 8;
                            v19 = v25;
                            v20 = v28 ? v12 : v26;
                            v21 = v21;
                            v22 = v27;
                            v23 = v29;
                        } else {
                            break;
                        }
                    }
                    *(uint32_u *)&local_cc[8] = v17;
                    if ((v27 & 1) != 0) {
                        v30 = (uint8_t)v25 & 1;
                        if (v30 != 0) {
                            v31 = *(uint32_u *)local_cc;
                            v32 = *(uint32_u *)&local_f4[12];
                            v33 = *(ptr_u *)&local_cc[20];
                            v34 = *(uint32_u *)&local_cc[8];
                            *(uint32_u *)&local_f4[8] = v12;
                            *(uint32_u *)&local_cc[32] = v18;
                            do {
                                if (v33->f0x4_32 == v6) goto continue_b40;
                                v35 = *(uint32_u *)&local_f4[8];
                                *(uint32_u *)&local_f4[12] = v32;
                                *(ptr_u *)&local_cc[20] = v33;
                                v36 = *(uint32_u *)&local_de[6];
                                v37 = (v31 & 0x100010) | (uint32_t)insert128(u128(0x21002100210021, 0x21002100210021), (uint16_t)((v32 << 5) | (v35 & 0xf)), 0, 16);
                                *(uint32_u *)local_d4 = v37;
                                *(uint32_u *)local_f4 = v37;
                                *(uint16_u *)&local_d4[4] = v36;
                                *(uint16_u *)&local_f4[4] = v36;
                                sub_144dbd700(a1, 0, v2, local_f4, 257);
                                *(uint64_u *)&local_cc[12] = *(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v2->f0x12_16 << 3) - 8);
                                *(uint64_u *)&local_cc[44] = a1->f0x12190_32;
                                sub_144dbe170(local_d4, local_de, v2);
                                v38 = *(uint16_u *)&local_de[2];
                                if (v38 >= 32) {
                                    v39 = *(uint16_u *)local_de;
                                    v40 = (uint32_t)v38 & 0xf;
                                    v41 = (uint32_t)*(uint16_u *)&local_de[4] >> 12;
                                    v42 = v39 & 0xf;
                                    v43 = v39 >> 5;
                                    *(uint32_u *)&local_cc[36] = (uint16_t)(v39 >> 5);
                                    v44 = *(ptr_u *)&local_cc[12];
                                    *(uint32_u *)&local_cc[40] = ((uint32_t)v38 >> 5) + v43;
                                    v45 = (uint32_t)*(uint64_u *)&local_cc[44] * v44->f0x80_16;
                                    v46 = *(ptr_u *)&local_cc[12];
                                    *(uint32_u *)&local_cc[12] = v40 + v42;
                                    v47 = v41 - v40;
                                    v48 = v42;
                                    v49 = v46 + (v45 << 3) + ((uint64_t)(v43 * v41 + v42) << 3) + 132;
                                    v50 = *(uint32_u *)&local_cc[36];
                                    do {
                                        v51 = v48 + 1;
                                        v52 = *(uint32_u *)&local_cc[12];
                                        v49->f0x0_32 = 0x10000001;
                                        v49->f0x4_32 = v6;
                                        v53 = v51 == v52;
                                        v54 = v50 + v53;
                                        v48 = v53 ? v42 : v51;
                                        v49 = (void *)v49 + ((uint64_t)(v53 ? v47 : 0) << 3) + 8;
                                        v50 = v54;
                                    } while (v50 != *(uint32_u *)&local_cc[40]);
                                }
                                v34 = *(uint32_u *)&local_cc[8];
                                v32 = *(uint32_u *)&local_f4[12];
                                v33 = *(ptr_u *)&local_cc[20];
                            continue_b40:
                                v55 = *(uint32_u *)&local_f4[8] + 1;
                                v56 = v55 == v34;
                                v57 = v56 ? *(uint32_u *)&local_cc[32] : 0;
                                v58 = v32 + v56;
                                *(uint32_u *)&local_f4[8] = v56 ? v12 : v55;
                                v33 = (void *)v33 + (v57 << 3) + 8;
                                v32 = v58;
                            } while (v32 != v21);
                            v59 = (uint16_t)(v31 >> 16);
                        } else {
                            v60 = *(uint16_u *)&local_e4[4];
                            v61 = *(uint32_u *)local_e4;
                            *(uint32_u *)local_d4 = v61;
                            *(uint32_u *)local_f4 = v61;
                            *(uint16_u *)&local_d4[4] = v60;
                            *(uint16_u *)&local_f4[4] = v60;
                            sub_144dbd700(a1, 0, v2, local_f4, 257);
                            v62 = a1->f0x12190_32;
                            v63 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v2->f0x12_16 << 3) - 8);
                            sub_144dbe170(local_d4, local_de, v2);
                            v64 = *(uint16_u *)&local_de[2];
                            if (v64 >= 32) {
                                v65 = *(uint16_u *)local_de;
                                v66 = (uint32_t)v64 & 0xf;
                                v67 = (uint32_t)*(uint16_u *)&local_de[4] >> 12;
                                v68 = v65 & 0xf;
                                v69 = v65 >> 5;
                                v70 = v66 + v68;
                                v71 = ((uint32_t)v64 >> 5) + v69;
                                v72 = v67 - v66;
                                v73 = v68;
                                v74 = (void *)v63 + ((uint64_t)(v62 * v63->f0x80_16) << 3) + ((uint64_t)(v69 * v67 + v68) << 3) + 132;
                                v75 = (uint16_t)(v65 >> 5);
                                do {
                                    v76 = v73 + 1;
                                    v74->f0x0_32 = 0x10000001;
                                    v74->f0x4_32 = v6;
                                    v77 = v76 == v70;
                                    v78 = v75 + v77;
                                    v73 = v77 ? v68 : v76;
                                    v74 = (void *)v74 + ((uint64_t)(v77 ? v72 : 0) << 3) + 8;
                                    v75 = v78;
                                } while (v75 != v71);
                            }
                            v59 = *(uint32_u *)&local_f4[8];
                        }
                        if (v30 != 0) {
                            if ((uint16_t)v59 >= 32) {
                                v79 = *(uint16_u *)local_cc;
                                v80 = *(ptr_u *)&local_cc[60];
                                v81 = *(uint64_u *)&local_cc[68];
                                *(uint32_u *)&local_de[6] = *(uint32_u *)&local_de[6] & 0xf000;
                                v82 = v59 & 0xf;
                                v83 = v79 & 0xf;
                                v84 = v79 >> 5;
                                *(uint32_u *)&local_f4[8] = v82 + v83;
                                *(uint32_u *)&local_f4[12] = ((uint32_t)(uint16_t)v59 >> 5) + v84;
                                v85 = v81 - v82;
                                v86 = v80 + ((uint64_t)(v7->f0x80_16 * *(uint32_u *)&local_cc[52]) << 3) + ((uint64_t)(v83 + v81 * v84) << 3);
                                v87 = v83;
                                v88 = (uint16_t)(v79 >> 5);
                                do {
                                    if (v86->f0x4_32 == v6) {
                                        v89 = *(uint32_u *)&local_de[6];
                                        *(uint16_u *)local_f4 = (v88 << 5) | (v87 & 0xf);
                                        *(uint16_u *)&local_f4[2] = 33;
                                        *(uint16_u *)&local_f4[4] = v89;
                                        sub_144dbd6c0(a1, 0, v2, local_f4, 257, 0);
                                    }
                                    v90 = v87 + 1;
                                    v91 = v90 == *(uint32_u *)&local_f4[8];
                                    v92 = v88 + v91;
                                    v86 = (void *)v86 + ((uint64_t)(v91 ? v85 : 0) << 3) + 8;
                                    v87 = v91 ? v83 : v90;
                                    v88 = v92;
                                } while (v88 != *(uint32_u *)&local_f4[12]);
                            }
                        }
                    } else if (((uint8_t)v25 & 1) != 0) {
                        v93 = *(uint16_u *)&local_e4[4];
                        v94 = *(uint32_u *)local_e4;
                        local_100 = 0;
                        local_108 = 257;
                        *(uint32_u *)local_f4 = v94;
                        *(uint16_u *)&local_f4[4] = v93;
                        v95 = (uint64_t)local_f4;
                        sub_144dbd6c0(a1, 0, v2, v95, local_108, local_100);
                    }
                }
            } else if (*(uint32_u *)((void *)v7 + ((uint64_t)v5 << 3) + 136) != v6) {
                *(uint32_u *)local_7e = 0xffffffff;
                *(uint16_u *)&local_7e[4] = 0xffff;
                sub_144dbd700(a1, 0, v2, local_7e, 257);
                v96 = a1->f0x12190_32;
                v97 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v2->f0x12_16 << 3) - 8);
                sub_144dbe170(local_7e, local_f4, v2);
                v98 = *(uint16_u *)&local_f4[2];
                if (v98 >= 32) {
                    v99 = *(uint16_u *)local_f4;
                    v100 = (uint32_t)v98 & 0xf;
                    v101 = (uint32_t)*(uint16_u *)&local_f4[4] >> 12;
                    v102 = v99 & 0xf;
                    v103 = v99 >> 5;
                    v104 = v100 + v102;
                    v105 = ((uint32_t)v98 >> 5) + v103;
                    v106 = v101 - v100;
                    v107 = v102;
                    v108 = (void *)v97 + ((uint64_t)(v96 * v97->f0x80_16) << 3) + ((uint64_t)(v103 * v101 + v102) << 3) + 132;
                    v109 = (uint16_t)(v99 >> 5);
                    for (;;) {
                        v110 = v107 + 1;
                        v108->f0x0_32 = 0x10000001;
                        v108->f0x4_32 = v6;
                        v111 = v110 == v104;
                        v107 = v111 ? v102 : v110;
                        v112 = v109 + v111;
                        v108 = (void *)v108 + ((uint64_t)(v111 ? v106 : 0) << 3) + 8;
                        if (v112 == v105) break;
                        v109 = v112;
                    }
                }
            } else {
                *(uint32_u *)local_f4 = 0xffffffff;
                *(uint16_u *)&local_f4[4] = 0xffff;
                local_100 = 0;
                local_108 = 257;
                v113 = (uint64_t)local_f4;
                sub_144dbd6c0(a1, 0, v2, v113, local_108, local_100);
            }
        }
        v114 = *(uint16_u *)&g_148f05dc0;
        if (v114 == 0) {
            return;
        }
        v4 = v114;
    }
    v115 = v2->f0x28_64;
    v116 = (uint32_t)v4 >> 2;
    v117 = (uint64_t)a1 + (v116 << 3) + 64;
    if (*(uint64_u *)v117 != v115) {
        *(uint64_u *)v117 = v115;
        a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v4 & 3));
        sub_144d9dcb0(a1, v4, 0);
        *(uint16_u *)((void *)a1 + (v116 << 1) + 0x6200) = 0;
    }
    return;
}
