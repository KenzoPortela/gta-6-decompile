#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cabf20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/renderer/renderer_141f79670.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/peds/peds_14506d4f0.h"

uint64_t sub_145cabf20(struct s_145cabf20_0 *a1, struct s_145cabf20_1 *a2, struct s_145cabf20_2 *a3, struct s_145cabf20_3 *a4, uint16_t a5, uint8_t a6)
{
    uint64_t r11;
    uint16_t v1, v3, v10, v12, v21, v23, v46, v51, v53, v59, v60, v83, v88;
    uint8_t v2, v5, v7, v14, v36, v40, v41, v73, v77, v78;
    struct s_145cabf20_32 *v4;
    uint32_t v6, v9, v11, v13, v15, v16, v17, v18, v19, v24, v25, v26, v27, v28, v29, v30, v31, v32, v35,
        v37, v38, v39, v43, v44, v48, v50, v55, v56, v57, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v72, v74, v75, v76, v80, v81, v85, v87, v89;
    uint64_t v8, v22, v45, v47, v52, v54, v82, v84;
    struct s_145cabf20_33 *v20;
    struct s_145cabf20_35 *v33, *v34;
    bool v42, v49, v79, v86;
    struct s_145cabf20_34 *v58;
    struct s_145cabf20_36 *v70, *v71;
    uint32_t local_78;
    uint8_t local_74[12];
    uint8_t local_66[6];
    uint8_t local_60[6];
    uint8_t local_58[24];

    v1 = a3->f0x12_16;
    if ((uint16_t)(v1 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return v1;
    }
    v2 = a2->f0x49_8;
    v3 = a5;
    v4 = (struct s_145cabf20_32 *)a1->f0x8_64;
    v5 = a6 & 1;
    v6 = v2 != 2 ? (uint32_t)v5 : (uint32_t)(uint8_t)(((r11 & 0xffffffffffffff00) | v5) + 2);
    v7 = v2 != 3 ? v6 : (uint32_t)(uint8_t)(v6 + 4);
    if ((v7 & 1) != 0) {
        v8 = (uint32_t)v3 | 0x140;
        if ((v3 & 0x3f) == 5) {
            *(uint16_u *)&local_58[4] = a4->f0x4_16;
            v9 = a4->f0x0_32;
            *(uint32_u *)local_58 = v9;
            v4->f0x121a4_8 = 1;
            v10 = 320;
            goto L_b16;
        }
        *(uint16_u *)&local_60[4] = a4->f0x4_16;
        v11 = a4->f0x0_32;
        *(uint32_u *)local_60 = v11;
        v4->f0x121a4_8 = 1;
        v12 = 320;
    } else {
        v13 = ((uint32_t)(v7 < 4) << 7) + 128;
        v14 = v7 & 2;
        v8 = (v14 == 0 ? v13 : 64) | v3;
        if ((v3 & 0x3f) == 5) {
            *(uint16_u *)&local_58[4] = a4->f0x4_16;
            v15 = a4->f0x0_32;
            *(uint32_u *)local_58 = v15;
            v4->f0x121a4_8 = 1;
            if (v14 != 0) {
                v10 = 64;
                goto L_b16;
            }
            v10 = v13;
            goto L_b16;
        }
        *(uint16_u *)&local_60[4] = a4->f0x4_16;
        v16 = a4->f0x0_32;
        *(uint32_u *)local_60 = v16;
        v4->f0x121a4_8 = 1;
        if (v14 != 0) {
            v12 = 64;
        } else {
            v12 = v13;
        }
    }
    if (v4->f0x1220c_8 != 1) {
        return v1;
    }
    v17 = v4->f0x12190_32;
    v18 = v4->f0x12194_32;
    v19 = v12 | (uint32_t)v8;
    v20 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1 << 3) - 8);
    v21 = v20->f0x80_16;
    if (v21 != 1) {
        *(ptr_u *)&local_58[16] = v4;
        *(ptr_u *)&local_58[8] = a3;
        v22 = sub_144dbe210(local_60, local_66, a3);
        v23 = *(uint16_u *)&local_66[2];
        if (v23 < 32) {
            return v22;
        }
        v24 = *(uint16_u *)local_66;
        v25 = *(uint16_u *)&local_66[4];
        v26 = v24 & 0xf;
        v27 = (uint32_t)v23 & 0xf;
        *(uint32_u *)&local_74[8] = v25;
        v28 = v25 >> 12;
        v29 = v27 + v26;
        v30 = v24 >> 5;
        v31 = ((uint32_t)v23 >> 5) + v30;
        v32 = v28 - v27;
        v33 = (void *)v20 + ((uint64_t)(v17 * v21) << 3) + ((uint64_t)(v28 * v30 + v26) << 3) + 132;
        v34 = v33;
        v35 = v26;
        v22 = 0;
        v36 = 0;
        v37 = v30;
        do {
            v38 = v34->f0x4_32;
            v39 = v35 + 1;
            v40 = (uint8_t)v22 | (v38 == v18);
            v22 = (v22 & 0xffffffffffffff00) | v40;
            v41 = v36 | (v38 != v18);
            v42 = v39 == v29;
            v43 = v37 + v42;
            v34 = (void *)v34 + ((uint64_t)(v42 ? v32 : 0) << 3) + 8;
            v35 = v42 ? v26 : v39;
            v36 = v41;
            v37 = v43;
        } while (v37 != v31);
        a3 = *(ptr_u *)&local_58[8];
        v4 = *(ptr_u *)&local_58[16];
        if ((v41 & 1) != 0) {
            if ((v40 & 1) == 0) {
                return v22;
            }
            *(uint32_u *)&local_74[8] = *(uint32_u *)&local_74[8] & 0xf000;
            local_78 = v26;
            v44 = v30;
            do {
                if (v33->f0x4_32 == v18) {
                    v45 = *(uint64_u *)&local_58[8];
                    v46 = *(uint32_u *)&local_74[8];
                    *(uint16_u *)local_74 = (v44 << 5) | (local_78 & 0xf);
                    v47 = *(uint64_u *)&local_58[16];
                    *(uint16_u *)&local_74[2] = 33;
                    *(uint16_u *)&local_74[4] = v46;
                    sub_14506d4f0(v47, 0, v45, local_74, (uint16_t)v19);
                }
                v48 = local_78 + 1;
                v49 = v48 == v29;
                local_78 = v49 ? v26 : v48;
                v50 = v44 + v49;
                v33 = (void *)v33 + ((uint64_t)(v49 ? v32 : 0) << 3) + 8;
                v44 = v50;
            } while (v44 != v31);
            return v49;
        }
        v51 = *(uint16_u *)&local_60[4];
        *(uint32_u *)local_74 = *(uint32_u *)local_60;
        *(uint16_u *)&local_74[4] = v51;
        v52 = (uint64_t)local_74;
    } else {
        if (*(uint32_u *)((void *)v20 + ((uint64_t)v17 << 3) + 136) != v18) {
            return v1;
        }
        *(uint32_u *)local_66 = 0xffffffff;
        *(uint16_u *)&local_66[4] = 0xffff;
        v52 = (uint64_t)local_66;
    }
    v53 = v19;
    v54 = 0;
    goto L_b10;
L_b16:
    if (v4->f0x1220c_8 != 1) {
        return v1;
    }
    v55 = v4->f0x12190_32;
    v56 = v4->f0x12194_32;
    v57 = v10 | (uint32_t)v8;
    v58 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1 << 3) - 8);
    v59 = v58->f0x80_16;
    if (v59 != 1) {
        *(ptr_u *)&local_58[16] = v4;
        *(ptr_u *)&local_58[8] = a3;
        v22 = sub_144dbe210(local_58, local_66, a3);
        v60 = *(uint16_u *)&local_66[2];
        if (v60 < 32) {
            return v22;
        }
        v61 = *(uint16_u *)local_66;
        v62 = *(uint16_u *)&local_66[4];
        v63 = v61 & 0xf;
        v64 = (uint32_t)v60 & 0xf;
        *(uint32_u *)&local_74[8] = v62;
        v65 = v62 >> 12;
        v66 = v64 + v63;
        v67 = v61 >> 5;
        v68 = ((uint32_t)v60 >> 5) + v67;
        v69 = v65 - v64;
        v70 = (void *)v58 + ((uint64_t)(v55 * v59) << 3) + ((uint64_t)(v65 * v67 + v63) << 3) + 132;
        v71 = v70;
        v72 = v63;
        v22 = 0;
        v73 = 0;
        v74 = v67;
        do {
            v75 = v71->f0x4_32;
            v76 = v72 + 1;
            v77 = (uint8_t)v22 | (v75 == v56);
            v22 = (v22 & 0xffffffffffffff00) | v77;
            v78 = v73 | (v75 != v56);
            v79 = v76 == v66;
            v80 = v74 + v79;
            v71 = (void *)v71 + ((uint64_t)(v79 ? v69 : 0) << 3) + 8;
            v72 = v79 ? v63 : v76;
            v73 = v78;
            v74 = v80;
        } while (v74 != v68);
        a3 = *(ptr_u *)&local_58[8];
        v4 = *(ptr_u *)&local_58[16];
        if ((v78 & 1) != 0) {
            if ((v77 & 1) == 0) {
                return v22;
            }
            *(uint32_u *)&local_74[8] = *(uint32_u *)&local_74[8] & 0xf000;
            local_78 = v63;
            v81 = v67;
            do {
                if (v70->f0x4_32 == v56) {
                    v82 = *(uint64_u *)&local_58[8];
                    v83 = *(uint32_u *)&local_74[8];
                    *(uint16_u *)local_74 = (v81 << 5) | (local_78 & 0xf);
                    v84 = *(uint64_u *)&local_58[16];
                    *(uint16_u *)&local_74[2] = 33;
                    *(uint16_u *)&local_74[4] = v83;
                    sub_14506d4f0(v84, 1, v82, local_74, (uint16_t)v57);
                }
                v85 = local_78 + 1;
                v86 = v85 == v66;
                local_78 = v86 ? v63 : v85;
                v87 = v81 + v86;
                v70 = (void *)v70 + ((uint64_t)(v86 ? v69 : 0) << 3) + 8;
                v81 = v87;
            } while (v81 != v68);
            return v86;
        }
        v88 = *(uint16_u *)&local_58[4];
        v89 = *(uint32_u *)local_58;
        *(uint32_u *)local_74 = v89;
        *(uint16_u *)&local_74[4] = v88;
        v8 = v89;
        v52 = (uint64_t)local_74;
    } else {
        if (*(uint32_u *)((void *)v58 + ((uint64_t)v55 << 3) + 136) != v56) {
            return v1;
        }
        *(uint32_u *)local_66 = 0xffffffff;
        *(uint16_u *)&local_66[4] = 0xffff;
        v52 = (uint64_t)local_66;
    }
    v53 = v57;
    v54 = (v8 & 0xffffffffffffff00) | 1;
L_b10:
    v22 = sub_14506d4f0(v4, v54, a3, v52, v53);
    return v22;
}
