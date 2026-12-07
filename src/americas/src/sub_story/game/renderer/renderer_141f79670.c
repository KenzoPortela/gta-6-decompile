#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f79670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/peds/peds_14506d4f0.h"

uint64_t sub_141f79670(struct s_141f79670_0 *a1, struct s_141f79670_1 *a2, struct s_141f79670_2 *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1, v26, v30, v31, v69, v73, v74;
    uint64_t v2, v6, v25, v36, v38, v40, v42, v46, v68, v78, v80;
    uint32_t v3, v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v24, v27, v28, v29, v33, v35,
        v39, v43, v45, v47, v50, v51, v52, v56, v57, v58, v59, v60, v61, v62, v63, v64, v67, v70, v71,
        v72, v76, v77, v81, v83;
    uint16_t v4, v5, v11, v12, v34, v37, v41, v48, v49, v54, v55, v79;
    struct s_141f79670_33 *v10;
    struct s_141f79670_35 *v22, *v23;
    bool v32, v44, v75, v82;
    struct s_141f79670_32 *v53;
    struct s_141f79670_34 *v65, *v66;
    uint16_t local_88;
    uint32_t local_80;
    uint8_t local_7c[12];
    uint8_t local_6e[20];
    uint8_t local_58[24];

    v1 = a5;
    if ((uint16_t)((uint32_t)a4 & 0x3f) == 5) {
        *(uint16_u *)&local_6e[18] = a3->f0x4_16;
        *(uint32_u *)&local_6e[14] = a3->f0x0_32;
        if (a2 == NULL) {
            return (uint64_t)a2;
        }
        v2 = a2->f0x12_16;
        v3 = v2 - 1;
        if ((uint16_t)v3 >= *(uint16_u *)&g_14a943ab8) {
            return (uint64_t)a2;
        }
        a1->f0x121a4_8 = 1;
        if ((v1 & 1) != 0) {
            v4 = 320;
        } else if ((v1 & 2) != 0) {
            v4 = 64;
        } else {
            v4 = ((uint32_t)((v1 & 4) == 0) << 7) + 128;
        }
        v5 = *(uint16_u *)&local_6e[18];
        *(uint32_u *)local_58 = *(uint32_u *)&local_6e[14];
        *(uint16_u *)&local_58[4] = v5;
        if (a1->f0x1220c_8 != 1) {
            return (uint64_t)a2;
        }
        v6 = *(uint64_u *)&g_14a943ac0;
        v7 = a1->f0x12190_32;
        v8 = a1->f0x12194_32;
        v9 = v4 | (uint32_t)a4;
        v10 = *(ptr_u *)(v6 + (v2 << 3) - 8);
        v11 = v10->f0x80_16;
        if (v11 != 1) {
            *(ptr_u *)&local_58[16] = a1;
            *(ptr_u *)&local_58[8] = a2;
            a2 = (struct s_141f79670_1 *)sub_144dbe210(local_58, local_6e, a2);
            v12 = *(uint16_u *)&local_6e[2];
            if (v12 < 32) {
                return (uint64_t)a2;
            }
            v13 = *(uint16_u *)local_6e;
            v14 = *(uint16_u *)&local_6e[4];
            v15 = v13 & 0xf;
            v16 = (uint32_t)v12 & 0xf;
            *(uint32_u *)&local_7c[8] = v14;
            v17 = v14 >> 12;
            v18 = v16 + v15;
            v19 = v13 >> 5;
            v20 = ((uint32_t)v12 >> 5) + v19;
            v21 = v17 - v16;
            v22 = (void *)v10 + ((uint64_t)(v7 * v11) << 3) + ((uint64_t)(v17 * v19 + v15) << 3) + 132;
            v23 = v22;
            v24 = v15;
            v25 = 0;
            v26 = 0;
            v27 = v19;
            do {
                v28 = v23->f0x4_32;
                v29 = v24 + 1;
                v30 = (uint8_t)v25 | (v28 == v8);
                v25 = (v25 & 0xffffffffffffff00) | v30;
                v31 = v26 | (v28 != v8);
                v32 = v29 == v18;
                v33 = v27 + v32;
                v23 = (void *)v23 + ((uint64_t)(v32 ? v21 : 0) << 3) + 8;
                v24 = v32 ? v15 : v29;
                v26 = v31;
                v27 = v33;
            } while (v27 != v20);
            a2 = *(ptr_u *)&local_58[8];
            a1 = *(ptr_u *)&local_58[16];
            if ((v31 & 1) == 0) {
                v34 = v9;
                v35 = *(uint32_u *)&local_6e[14];
                v36 = (uint64_t)local_7c;
                v37 = *(uint16_u *)&local_6e[18];
                v38 = ((uint64_t)v33 & 0xffffffffffffff00) | 1;
                goto L_b27;
            }
            if ((v30 & 1) == 0) {
                a2 = (struct s_141f79670_1 *)v25;
                return (uint64_t)a2;
            }
            *(uint32_u *)&local_7c[8] = *(uint32_u *)&local_7c[8] & 0xf000;
            local_80 = v15;
            v39 = v19;
            do {
                if (v22->f0x4_32 == v8) {
                    v40 = *(uint64_u *)&local_58[8];
                    v41 = *(uint32_u *)&local_7c[8];
                    *(uint16_u *)local_7c = (v39 << 5) | (local_80 & 0xf);
                    v42 = *(uint64_u *)&local_58[16];
                    *(uint16_u *)&local_7c[2] = 33;
                    *(uint16_u *)&local_7c[4] = v41;
                    sub_14506d4f0(v42, 1, v40, local_7c, (uint16_t)v9);
                }
                v43 = local_80 + 1;
                v44 = v43 == v18;
                local_80 = v44 ? v15 : v43;
                v45 = v39 + v44;
                v22 = (void *)v22 + ((uint64_t)(v44 ? v21 : 0) << 3) + 8;
                v39 = v45;
            } while (v39 != v20);
            a2 = (struct s_141f79670_1 *)(uint64_t)v44;
            return (uint64_t)a2;
        }
        if (*(uint32_u *)((void *)v10 + ((uint64_t)v7 << 3) + 136) != v8) {
            return (uint64_t)a2;
        }
        local_88 = v9;
        v36 = (uint64_t)local_6e;
        v38 = (v6 & 0xffffffffffffff00) | 1;
    } else {
        *(uint16_u *)&local_6e[10] = a3->f0x4_16;
        *(uint32_u *)&local_6e[6] = a3->f0x0_32;
        if (a2 == NULL) {
            return (uint64_t)a2;
        }
        v46 = a2->f0x12_16;
        v47 = v46 - 1;
        if ((uint16_t)v47 >= *(uint16_u *)&g_14a943ab8) {
            return (uint64_t)a2;
        }
        a1->f0x121a4_8 = 1;
        if ((v1 & 1) == 0) {
            if ((v1 & 2) != 0) {
                v48 = 64;
            } else {
                v48 = ((uint32_t)((v1 & 4) == 0) << 7) + 128;
            }
        } else {
            v48 = 320;
        }
        v49 = *(uint16_u *)&local_6e[10];
        *(uint32_u *)local_58 = *(uint32_u *)&local_6e[6];
        *(uint16_u *)&local_58[4] = v49;
        if (a1->f0x1220c_8 != 1) {
            return (uint64_t)a2;
        }
        v50 = a1->f0x12190_32;
        v51 = a1->f0x12194_32;
        v52 = v48 | (uint32_t)a4;
        v53 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + (v46 << 3) - 8);
        v54 = v53->f0x80_16;
        if (v54 != 1) {
            *(ptr_u *)&local_58[16] = a1;
            *(ptr_u *)&local_58[8] = a2;
            a2 = (struct s_141f79670_1 *)sub_144dbe210(local_58, local_6e, a2);
            v55 = *(uint16_u *)&local_6e[2];
            if (v55 < 32) {
                return (uint64_t)a2;
            }
            v56 = *(uint16_u *)local_6e;
            v57 = *(uint16_u *)&local_6e[4];
            v58 = v56 & 0xf;
            v59 = (uint32_t)v55 & 0xf;
            *(uint32_u *)&local_7c[8] = v57;
            v60 = v57 >> 12;
            v61 = v59 + v58;
            v62 = v56 >> 5;
            v63 = ((uint32_t)v55 >> 5) + v62;
            v64 = v60 - v59;
            v65 = (void *)v53 + ((uint64_t)(v50 * v54) << 3) + ((uint64_t)(v60 * v62 + v58) << 3) + 132;
            v66 = v65;
            v67 = v58;
            v68 = 0;
            v69 = 0;
            v70 = v62;
            do {
                v71 = v66->f0x4_32;
                v72 = v67 + 1;
                v73 = (uint8_t)v68 | (v71 == v51);
                v68 = (v68 & 0xffffffffffffff00) | v73;
                v74 = v69 | (v71 != v51);
                v75 = v72 == v61;
                v76 = v70 + v75;
                v66 = (void *)v66 + ((uint64_t)(v75 ? v64 : 0) << 3) + 8;
                v67 = v75 ? v58 : v72;
                v69 = v74;
                v70 = v76;
            } while (v70 != v63);
            a2 = *(ptr_u *)&local_58[8];
            a1 = *(ptr_u *)&local_58[16];
            if ((v74 & 1) == 0) {
                v34 = v52;
                v35 = *(uint32_u *)&local_6e[6];
                v36 = (uint64_t)local_7c;
                v37 = *(uint16_u *)&local_6e[10];
                v38 = 0;
                goto L_b27;
            }
            if ((v73 & 1) == 0) {
                a2 = (struct s_141f79670_1 *)v68;
                return (uint64_t)a2;
            }
            *(uint32_u *)&local_7c[8] = *(uint32_u *)&local_7c[8] & 0xf000;
            local_80 = v58;
            v77 = v62;
            do {
                if (v65->f0x4_32 == v51) {
                    v78 = *(uint64_u *)&local_58[8];
                    v79 = *(uint32_u *)&local_7c[8];
                    *(uint16_u *)local_7c = (v77 << 5) | (local_80 & 0xf);
                    v80 = *(uint64_u *)&local_58[16];
                    *(uint16_u *)&local_7c[2] = 33;
                    *(uint16_u *)&local_7c[4] = v79;
                    sub_14506d4f0(v80, 0, v78, local_7c, (uint16_t)v52);
                }
                v81 = local_80 + 1;
                v82 = v81 == v61;
                local_80 = v82 ? v58 : v81;
                v83 = v77 + v82;
                v65 = (void *)v65 + ((uint64_t)(v82 ? v64 : 0) << 3) + 8;
                v77 = v83;
            } while (v77 != v63);
            a2 = (struct s_141f79670_1 *)(uint64_t)v82;
            return (uint64_t)a2;
        }
        if (*(uint32_u *)((void *)v53 + ((uint64_t)v50 << 3) + 136) != v51) {
            return (uint64_t)a2;
        }
        local_88 = v52;
        v36 = (uint64_t)local_6e;
        v38 = 0;
    }
    *(uint32_u *)v36 = 0xffffffff;
    *(uint16_u *)(v36 + 4) = 0xffff;
    a2 = (struct s_141f79670_1 *)sub_14506d4f0(a1, v38, a2, v36, local_88);
    return (uint64_t)a2;
L_b27:
    local_88 = v34;
    *(uint32_u *)v36 = v35;
    *(uint16_u *)(v36 + 4) = v37;
    a2 = (struct s_141f79670_1 *)sub_14506d4f0(a1, v38, a2, v36, local_88);
    return (uint64_t)a2;
}
