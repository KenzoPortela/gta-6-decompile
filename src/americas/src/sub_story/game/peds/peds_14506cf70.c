#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14506cf70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/renderer/renderer_141f79670.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/peds/peds_14506d4f0.h"

uint64_t sub_14506cf70(struct s_14506cf70_0 *a1, struct s_14506cf70_1 *a2, struct s_14506cf70_2 *a3, uint64_t a4, uint8_t a5)
{
    uint16_t v1, v7, v16, v21, v24, v48, v53, v55, v57, v62, v63, v87;
    uint8_t v2, v3, v6, v8, v9, v14, v38, v42, v43, v77, v81, v82;
    uint32_t v4, v5, v11, v15, v17, v18, v19, v25, v26, v27, v28, v29, v30, v31, v32, v33, v36, v39, v40,
        v41, v45, v46, v50, v52, v54, v56, v58, v59, v60, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v75, v78, v79, v80, v84, v85, v89, v91;
    struct s_14506cf70_33 *v10;
    bool v12, v13, v44, v51, v83, v90;
    struct s_14506cf70_35 *v20;
    uint64_t v22, v23, v37, v47, v49, v76, v86, v88;
    struct s_14506cf70_37 *v34, *v35;
    struct s_14506cf70_34 *v61;
    struct s_14506cf70_36 *v73, *v74;
    uint16_t local_88;
    uint32_t local_78;
    uint8_t local_72[6];
    uint8_t local_6c[12];
    uint8_t local_60[6];
    uint8_t local_58[24];

    v1 = a2->f0x12_16;
    if ((uint16_t)(v1 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return (uint64_t)a2;
    }
    v2 = *(uint8_t *)(a1->f0x8_64 + 73);
    v3 = a5 & 1;
    if ((uint8_t)(v2 - 4) > 253) {
        v4 = v2 != 2 ? (uint32_t)v3 : (uint32_t)(uint8_t)(v3 + 2);
        v5 = v2 != 3 ? v4 : v4 + 4;
        if (((uint8_t)v5 & 1) == 0) {
            v6 = 1;
            if (((uint8_t)v5 & 2) != 0) {
                v7 = 64;
                v8 = v5;
                v9 = v5;
            } else {
                v7 = ((uint32_t)((uint8_t)v5 < 4) << 7) + 128;
                v8 = v5;
                v9 = v5;
            }
        } else {
            v7 = 320;
            v8 = v5;
            v9 = v5;
            v6 = 0;
        }
    } else {
        v7 = (uint32_t)((uint64_t)v3 + 4) << 6;
        v8 = v3;
        v9 = v3;
        v6 = v3 == 0;
    }
    v10 = (struct s_14506cf70_33 *)a1->f0x0_64;
    v11 = v7 | (uint32_t)a4;
    v12 = (v8 & 2) == 0;
    v13 = v9 < 4;
    v14 = v13 & v12;
    if ((uint16_t)((uint32_t)a4 & 0x3f) == 5) {
        *(uint16_u *)&local_58[4] = a3->f0x4_16;
        v15 = a3->f0x0_32;
        *(uint32_u *)local_58 = v15;
        v10->f0x121a4_8 = 1;
        if ((v14 & v6) == 0) {
            if (v6 == 0) {
                v16 = 320;
            } else {
                v16 = v12 ? ((uint32_t)v13 << 7) + 128 : 64;
            }
        } else {
            v16 = 256;
        }
        if (v10->f0x1220c_8 != 1) {
            return (uint64_t)a2;
        }
        v17 = v10->f0x12190_32;
        v18 = v10->f0x12194_32;
        v19 = v16 | v11;
        v20 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1 << 3) - 8);
        v21 = v20->f0x80_16;
        if (v21 == 1) {
            if (*(uint32_u *)((void *)v20 + ((uint64_t)v17 << 3) + 136) != v18) {
                return (uint64_t)a2;
            }
            *(uint32_u *)local_72 = 0xffffffff;
            *(uint16_u *)&local_72[4] = 0xffff;
            local_88 = v19;
            v22 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            v23 = (uint64_t)local_72;
            a2 = (struct s_14506cf70_1 *)sub_14506d4f0(v10, v22, a2, v23, local_88);
            return (uint64_t)a2;
        }
        *(ptr_u *)&local_58[16] = v10;
        *(ptr_u *)&local_58[8] = a2;
        a2 = (struct s_14506cf70_1 *)sub_144dbe210(local_58, local_72, a2);
        v24 = *(uint16_u *)&local_72[2];
        if (v24 < 32) {
            return (uint64_t)a2;
        }
        v25 = *(uint16_u *)local_72;
        v26 = *(uint16_u *)&local_72[4];
        v27 = v25 & 0xf;
        v28 = (uint32_t)v24 & 0xf;
        *(uint32_u *)&local_6c[8] = v26;
        v29 = v26 >> 12;
        v30 = v28 + v27;
        v31 = v25 >> 5;
        v32 = ((uint32_t)v24 >> 5) + v31;
        v33 = v29 - v28;
        v34 = (void *)v20 + ((uint64_t)(v17 * v21) << 3) + ((uint64_t)(v29 * v31 + v27) << 3) + 132;
        v35 = v34;
        v36 = v27;
        v37 = 0;
        v38 = 0;
        v39 = v31;
        do {
            v40 = v35->f0x4_32;
            v41 = v36 + 1;
            v42 = (uint8_t)v37 | (v40 == v18);
            v37 = (v37 & 0xffffffffffffff00) | v42;
            v43 = v38 | (v40 != v18);
            v44 = v41 == v30;
            v45 = v39 + v44;
            v35 = (void *)v35 + ((uint64_t)(v44 ? v33 : 0) << 3) + 8;
            v36 = v44 ? v27 : v41;
            v38 = v43;
            v39 = v45;
        } while (v39 != v32);
        a2 = *(ptr_u *)&local_58[8];
        v10 = *(ptr_u *)&local_58[16];
        if ((v43 & 1) != 0) {
            if ((v42 & 1) == 0) {
                a2 = (struct s_14506cf70_1 *)v37;
                return (uint64_t)a2;
            }
            *(uint32_u *)&local_6c[8] = *(uint32_u *)&local_6c[8] & 0xf000;
            local_78 = v27;
            v46 = v31;
            do {
                if (v34->f0x4_32 == v18) {
                    v47 = *(uint64_u *)&local_58[8];
                    v48 = *(uint32_u *)&local_6c[8];
                    *(uint16_u *)local_6c = (v46 << 5) | (local_78 & 0xf);
                    v49 = *(uint64_u *)&local_58[16];
                    *(uint16_u *)&local_6c[2] = 33;
                    *(uint16_u *)&local_6c[4] = v48;
                    sub_14506d4f0(v49, 1, v47, local_6c, (uint16_t)v19);
                }
                v50 = local_78 + 1;
                v51 = v50 == v30;
                local_78 = v51 ? v27 : v50;
                v52 = v46 + v51;
                v34 = (void *)v34 + ((uint64_t)(v51 ? v33 : 0) << 3) + 8;
                v46 = v52;
            } while (v46 != v32);
            a2 = (struct s_14506cf70_1 *)(uint64_t)v51;
            return (uint64_t)a2;
        }
        v53 = v19;
        v54 = *(uint32_u *)local_58;
        v23 = (uint64_t)local_6c;
        v55 = *(uint16_u *)&local_58[4];
        v22 = ((uint64_t)v45 & 0xffffffffffffff00) | 1;
    } else {
        *(uint16_u *)&local_60[4] = a3->f0x4_16;
        v56 = a3->f0x0_32;
        *(uint32_u *)local_60 = v56;
        v10->f0x121a4_8 = 1;
        if (v14 == 0) {
            if (v6 == 0) {
                v57 = 320;
            } else {
                v57 = v12 ? ((uint32_t)v13 << 7) + 128 : 64;
            }
        } else {
            v57 = ((uint32_t)(v6 ^ 1) | 4) << 6;
        }
        if (v10->f0x1220c_8 != 1) {
            return (uint64_t)a2;
        }
        v58 = v10->f0x12190_32;
        v59 = v10->f0x12194_32;
        v60 = v57 | v11;
        v61 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1 << 3) - 8);
        v62 = v61->f0x80_16;
        if (v62 == 1) {
            if (*(uint32_u *)((void *)v61 + ((uint64_t)v58 << 3) + 136) != v59) {
                return (uint64_t)a2;
            }
            *(uint32_u *)local_72 = 0xffffffff;
            *(uint16_u *)&local_72[4] = 0xffff;
            local_88 = v60;
            v22 = 0;
            v23 = (uint64_t)local_72;
            a2 = (struct s_14506cf70_1 *)sub_14506d4f0(v10, v22, a2, v23, local_88);
            return (uint64_t)a2;
        }
        *(ptr_u *)&local_58[16] = v10;
        *(ptr_u *)&local_58[8] = a2;
        a2 = (struct s_14506cf70_1 *)sub_144dbe210(local_60, local_72, a2);
        v63 = *(uint16_u *)&local_72[2];
        if (v63 < 32) {
            return (uint64_t)a2;
        }
        v64 = *(uint16_u *)local_72;
        v65 = *(uint16_u *)&local_72[4];
        v66 = v64 & 0xf;
        v67 = (uint32_t)v63 & 0xf;
        *(uint32_u *)&local_6c[8] = v65;
        v68 = v65 >> 12;
        v69 = v67 + v66;
        v70 = v64 >> 5;
        v71 = ((uint32_t)v63 >> 5) + v70;
        v72 = v68 - v67;
        v73 = (void *)v61 + ((uint64_t)(v58 * v62) << 3) + ((uint64_t)(v68 * v70 + v66) << 3) + 132;
        v74 = v73;
        v75 = v66;
        v76 = 0;
        v77 = 0;
        v78 = v70;
        do {
            v79 = v74->f0x4_32;
            v80 = v75 + 1;
            v81 = (uint8_t)v76 | (v79 == v59);
            v76 = (v76 & 0xffffffffffffff00) | v81;
            v82 = v77 | (v79 != v59);
            v83 = v80 == v69;
            v84 = v78 + v83;
            v74 = (void *)v74 + ((uint64_t)(v83 ? v72 : 0) << 3) + 8;
            v75 = v83 ? v66 : v80;
            v77 = v82;
            v78 = v84;
        } while (v78 != v71);
        a2 = *(ptr_u *)&local_58[8];
        v10 = *(ptr_u *)&local_58[16];
        if ((v82 & 1) != 0) {
            if ((v81 & 1) == 0) {
                a2 = (struct s_14506cf70_1 *)v76;
                return (uint64_t)a2;
            }
            *(uint32_u *)&local_6c[8] = *(uint32_u *)&local_6c[8] & 0xf000;
            local_78 = v66;
            v85 = v70;
            do {
                if (v73->f0x4_32 == v59) {
                    v86 = *(uint64_u *)&local_58[8];
                    v87 = *(uint32_u *)&local_6c[8];
                    *(uint16_u *)local_6c = (v85 << 5) | (local_78 & 0xf);
                    v88 = *(uint64_u *)&local_58[16];
                    *(uint16_u *)&local_6c[2] = 33;
                    *(uint16_u *)&local_6c[4] = v87;
                    sub_14506d4f0(v88, 0, v86, local_6c, (uint16_t)v60);
                }
                v89 = local_78 + 1;
                v90 = v89 == v69;
                local_78 = v90 ? v66 : v89;
                v91 = v85 + v90;
                v73 = (void *)v73 + ((uint64_t)(v90 ? v72 : 0) << 3) + 8;
                v85 = v91;
            } while (v85 != v71);
            a2 = (struct s_14506cf70_1 *)(uint64_t)v90;
            return (uint64_t)a2;
        }
        v53 = v60;
        v54 = *(uint32_u *)local_60;
        v23 = (uint64_t)local_6c;
        v55 = *(uint16_u *)&local_60[4];
        v22 = 0;
    }
    local_88 = v53;
    *(uint32_u *)v23 = v54;
    *(uint16_u *)(v23 + 4) = v55;
    a2 = (struct s_14506cf70_1 *)sub_14506d4f0(v10, v22, a2, v23, local_88);
    return (uint64_t)a2;
}
