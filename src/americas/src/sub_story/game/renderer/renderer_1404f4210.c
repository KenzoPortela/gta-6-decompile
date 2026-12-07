#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007270.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188430.h"
#include "americas/src/sub_story/game/animation/animation_140a618e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/system/system_144da9930.h"
#include "americas/src/sub_story/game/system/system_144da9e70.h"
#include "americas/src/sub_story/game/renderer/renderer_144e34010.h"
#include "americas/src/sub_story/game/physics/physics_144e8abe0.h"
#include "americas/src/sub_story/game/system/system_144ecc7f0.h"
#include "americas/src/sub_story/game/system/system_145121690.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"
#include "americas/src/sub_story/game/system/system_14555e9e0.h"

uint64_t sub_1404f4210(struct s_1404f4210_0 *a1, struct s_1404f4210_1 *a2, struct s_1404f4210_2 *a3)
{
    uint64_t v1, v3, v4, v7, v8, v10, v11, v12, v14, v21, v33, v42, v44, v45, v51, v53, v54, v64, v67,
        v68, v72, v73, v74, v75, v76, v77, v85, v87;
    uint32_t v2, v16, v20, v22, v23, v24, v36, v37, v38, v39, v47, v48, v49, v62, v63, v65, v66, v80,
        v81, v82;
    struct s_1404f4210_33 *v5, *v79;
    uint16_t v6, v27, v28, v30, v31, v34, v41, v43;
    struct s_1404f4210_32 *v9, *v15, *v52, *v56, *v59;
    void *v13, *v29, *v32, *v46, *v55, *v57, *v60, *v61, *v78, *v84;
    uint8_t v17, v18, v26, v35;
    uint128_t v19, v69, v70, v71;
    bool v25;
    struct s_1404f4210_36 *v40;
    struct s_144da9f80_0 *v50;
    struct s_1404f4210_34 *v58;
    struct s_1404f4210_35 *v83;
    struct s_1404f4210_37 *v86;
    uint8_t local_188[16];
    uint64_t local_170;
    uint32_t local_164;
    uint8_t local_160[8];
    uint64_t local_158;
    uint8_t local_150[6];
    uint8_t local_148[16];
    uint8_t local_138[44];
    uint8_t local_108[14];
    uint8_t local_f8[32];
    uint8_t local_d8[61];
    uint8_t local_98[20];

    v1 = a1->f0x48_64;
    local_170 = v1;
    if (v1 == 0) {
        sub_140188430(a1);
        local_170 = a1->f0x48_64;
    }
    v2 = a3->f0x0_32;
    local_158 = (uint64_t)a2;
    if (v2 != 1) {
        v3 = *(uint64_u *)(a3->f0x8_64 + 32);
        v4 = *(uint64_u *)(a2->f0x8_64 + 32);
        sub_144e34010(a1);
        v5 = (struct s_1404f4210_33 *)a3->f0x8_64;
        v6 = v5->f0x10_16;
        if ((v6 & 0x1f80) != 2432) {
            v7 = a3->f0x10_64;
            v8 = a3->f0x18_64;
            v9 = (struct s_1404f4210_32 *)a2->f0x8_64;
            v10 = a2->f0x10_64;
            if (v8 == -1) {
                v11 = ((uint32_t)v9->f0xc_16 & 0xfff) * v9->f0x8_32 - v10;
                v12 = ((uint32_t)v5->f0xc_16 & 0xfff) * v5->f0x8_32 - v7;
                v8 = v12 >= v11 ? v11 : v12;
            }
            v13 = (void *)local_170;
            v14 = VCALL(v13, 15)(v13, v4, (((uint32_t)v9->f0x10_16 & 0x2040) == 0 ? 0 : (uint64_t)v9->f0x14_32) + v10, v3, (((uint32_t)v6 & 0x2040) == 0 ? 0 : (uint64_t)v5->f0x14_32) + v7, v8);
        } else {
            v15 = (struct s_1404f4210_32 *)a2->f0x8_64;
            v16 = a3->f0x30_32;
            v17 = v5->f0x3f_8;
            v18 = v15->f0x3f_8;
            *(uint32_u *)&local_138[16] = v16;
            v19 = *(uint128_u *)&a3->f0x20_32;
            *(uint128_t *)local_138 = v19;
            v20 = a3->f0x34_32;
            *(uint32_u *)&local_138[20] = v20;
            if (v17 != v18) {
                v21 = a3->f0x38_32;
                v22 = a2->f0x38_32;
            } else {
                v23 = a2->f0x38_32;
                v24 = a3->f0x38_32;
                v25 = v23 != -1;
                v26 = v24 != -1;
                if (v3 != v4) {
                    if ((v25 & v26) == 0) {
                        v27 = v15->f0xe_16;
                        if ((((v27 != 256) & !((v27 >> 9) & 1)) != 0 || (uint8_t)(((v15->f0x10_8 >> 3) & 3) - 1) >= 2) && ((v28 = v5->f0xe_16, ((v28 != 256) & !((v28 >> 9) & 1)) != 0) || (uint8_t)((((uint8_t)v6 >> 3) & 3) - 1) > 1)) {
                            v29 = (void *)local_170;
                            v14 = VCALL(v29, 86)(v29, v4, v3, 0);
                            return v14;
                        }
                    }
                }
                v30 = v5->f0xe_16;
                if ((((v30 != 256) & !((v30 >> 9) & 1)) != 0 || (uint8_t)((((uint8_t)v6 >> 3) & 3) - 1) >= 2) && ((v31 = v15->f0xe_16, ((v31 != 256) & !((v31 >> 9) & 1)) != 0) || (uint8_t)(((v15->f0x10_8 >> 3) & 3) - 1) >= 2)) {
                    *(uint64_u *)local_98 = v3;
                    *(uint32_u *)&local_98[8] = 0;
                    *(uint64_u *)local_d8 = v4;
                    *(uint32_u *)&local_d8[8] = 0;
                    *(uint32_u *)&local_d8[16] = v23 == -1 ? 0 : v23;
                    *(uint32_u *)&local_98[16] = v24 == -1 ? 0 : v24;
                    v32 = (void *)local_170;
                    v14 = VCALL(v32, 85)(v32, local_d8, a2->f0x20_32, a2->f0x24_32, 0, local_98, ((uint8_t)v_eq32x4(v19, v_shuffle32x4(v19, v19, 3, 3, 3, 3)) & 1) == 0 ? (uint64_t)local_138 : ((((uint32_t)(v19 >> 64) ^ v20) | ((uint32_t)(v19 >> 32) ^ v16)) == 0 ? 0 : (uint64_t)local_138), 0);
                    return v14;
                }
                v21 = v24;
                v22 = v23;
            }
            sub_144da9b70(local_f8, v5, v21);
            v33 = sub_144da9b70(local_108, v15, v22);
            v34 = *(uint16_u *)&local_f8[2];
            v35 = v34 < 32;
            local_164 = (uint32_t)((v34 >> 4) & 1) + 1;
            *(uint32_u *)local_160 = v34;
            v36 = (uint32_t)v34 & 0xf;
            if (((v36 == 0) | v35) != 0) {
                return (v33 & 0xffffffffffffff00) | v35;
            }
            *(uint32_u *)local_160 = *(uint32_u *)local_160 >> 5;
            v37 = 0;
            do {
                v38 = 0;
                do {
                    v39 = 0;
                    v40 = (struct s_1404f4210_36 *)local_158;
                    do {
                        v41 = *(uint16_u *)&local_f8[4];
                        v42 = a3->f0x8_64;
                        *(uint32_u *)local_148 = *(uint32_u *)local_f8;
                        *(uint16_u *)&local_148[4] = v41;
                        sub_14555e9e0(local_98, local_148, v39, v38, v37, v42);
                        v43 = *(uint16_u *)&local_108[4];
                        v44 = v40->f0x8_64;
                        *(uint32_u *)local_150 = *(uint32_u *)local_108;
                        *(uint16_u *)&local_150[4] = v43;
                        sub_14555e9e0(local_d8, local_150, v39, v38, v37, v44);
                        if (a3->f0x20_32 != a3->f0x2c_32 || a3->f0x24_32 != a3->f0x30_32 || a3->f0x28_32 != a3->f0x34_32) {
                            v45 = (uint64_t)local_138;
                        } else {
                            v45 = 0;
                        }
                        v40 = (struct s_1404f4210_36 *)local_158;
                        v46 = (void *)local_170;
                        v14 = VCALL(v46, 85)(v46, local_d8, v40->f0x20_32, v40->f0x24_32, 0, local_98, v45, 0);
                        v47 = v39 + 1;
                        v39 = v47;
                    } while (v36 != v39);
                    v48 = v38 + 1;
                    v38 = v48;
                } while (v38 != *(uint32_u *)local_160);
                v49 = v37 + 1;
                v37 = v49;
            } while (v37 != local_164);
        }
    } else {
        v50 = (struct s_144da9f80_0 *)((uint64_t)a1 + 0xfffffffffffed880);
        v51 = *(uint64_u *)(a2->f0x8_64 + 32);
        sub_144e34010(a1);
        v52 = (struct s_1404f4210_32 *)a2->f0x8_64;
        if ((v52->f0x10_16 & 0x1f80) != 2432) {
            v53 = a2->f0x10_64;
            v54 = a3->f0x10_64;
            if (v54 < *(uint32_u *)&g_1475df1cc) {
                v55 = (void *)sub_144d9f3e0(v50, (uint32_t)v54, 16);
                memcpy(v55, a3->f0x8_64, v54);
                v56 = (struct s_1404f4210_32 *)a2->f0x8_64;
                v57 = (void *)local_170;
                VCALL(v57, 15)(v57, v51, (((uint32_t)v56->f0x10_16 & 0x2040) != 0 ? (uint64_t)v56->f0x14_32 : 0) + v53, *(uint64_u *)&g_1475df108, v55 - *(uint64_u *)&g_1475df1b8, v54);
                return sub_144da9f50(v50, v55);
            }
            v58 = (struct s_1404f4210_34 *)sub_140ad0ad0((uint32_t)v54, 1, 2, 0, 256, 1, 39, 0, 0);
            *(uint128_u *)&local_d8[12] = 0;
            *(uint128_t *)local_d8 = 0;
            *(uint128_t *)&local_d8[32] = 0;
            *(ptr_u *)&local_d8[48] = v58;
            *(uint32_u *)&local_d8[56] = 0;
            *(uint8_t *)&local_d8[60] = 2;
            if ((uint8_t)sub_145121690(local_d8) != 0) {
                memcpy(*(uint64_u *)local_d8, a3->f0x8_64, v54);
                sub_144e8abe0(local_d8);
                v59 = (struct s_1404f4210_32 *)a2->f0x8_64;
                v60 = (void *)local_170;
                VCALL(v60, 15)(v60, v51, (((uint32_t)v59->f0x10_16 & 0x2040) == 0 ? 0 : (uint64_t)v59->f0x14_32) + v53, v58->f0x20_64, ((uint32_t)v58->f0x10_16 & 0x2040) == 0 ? 0 : (uint64_t)v58->f0x14_32, v54);
            }
            v61 = (void *)v58->f0x0_64;
        } else {
            v62 = a2->f0x34_32;
            v63 = a2->f0x28_32;
            v64 = a3->f0x18_32;
            *(uint64_u *)local_98 = v51;
            *(uint32_u *)&local_98[8] = 0;
            local_164 = v63;
            v65 = v62 - v63;
            v66 = a2->f0x38_32;
            *(uint32_u *)&local_138[8] = 1;
            v67 = (v64 + 255) & 0xffffffffffffff00;
            *(uint32_u *)&local_98[16] = v66;
            *(uint32_u *)&local_138[24] = v52->f0x3f_8;
            v68 = *(uint32_u *)&g_1475df1cc;
            v69 = a2->f0x2c_64;
            v70 = a2->f0x20_64;
            v71 = v_sub32x4(v69, v70);
            v72 = (uint32_t)(v71 >> 32);
            *(uint64_u *)&local_138[28] = v71;
            *(uint32_u *)&local_138[36] = v65;
            *(uint32_u *)&local_138[40] = v67;
            *(uint128_u *)&local_d8[12] = 0;
            *(uint128_t *)local_d8 = 0;
            *(uint128_t *)&local_d8[32] = 0;
            *(uint128_u *)&local_d8[44] = 0;
            *(uint8_t *)&local_d8[60] = 1;
            v73 = v65 * v67 * v72;
            *(uint64_u *)local_160 = v73;
            if (v73 >= v68) {
                v74 = v52->f0x38_64;
                v75 = v52->f0x3e_64;
                *(uint128_t *)local_f8 = 0;
                *(uint64_u *)&local_108[6] = v75;
                *(uint64_u *)local_108 = v74;
                *(uint8_t *)&local_108[8] = 0;
                *(uint128_u *)local_188 = 0;
                v58 = (struct s_1404f4210_34 *)sub_145204e60(0, local_108, 2, 2, 0, 256, 1, local_f8, *(uint64_u *)local_188, __unset(stack_50));
                *(ptr_u *)&local_d8[48] = v58;
                *(uint32_u *)&local_d8[56] = 0;
                *(uint8_t *)&local_d8[60] = 2;
                if ((uint8_t)sub_145121690(local_d8) == 0) goto L_b34;
                v76 = *(uint64_u *)local_d8;
                *(uint64_u *)local_138 = v58->f0x20_64;
                v77 = ((uint32_t)v58->f0x10_16 & 0x2040) != 0 ? (uint64_t)v58->f0x14_32 : 0;
            } else {
                v76 = sub_144d9f3e0(v50, v73, 256);
                v77 = v76 - *(uint64_u *)&g_1475df1b8;
                *(uint64_u *)local_138 = *(uint64_u *)&g_1475df108;
                v58 = NULL;
            }
            *(uint64_u *)&local_138[16] = v77;
            if (v76 != 0) {
                *(uint64_u *)&local_148[8] = v76;
                *(ptr_u *)&local_f8[16] = v58;
                *(ptr_u *)&local_f8[24] = v50;
                if ((((uint8_t)(v_eq32x4(v69, v70) >> 32) | (v62 == local_164)) & 1) == 0) {
                    v78 = *(ptr_u *)&local_148[8];
                    v79 = (struct s_1404f4210_33 *)a3->f0x8_64;
                    v80 = 0;
                    do {
                        v81 = v72;
                        do {
                            memcpy(v78, v79, v64);
                            v79 = (void *)v79 + v64;
                            v78 = v78 + v67;
                            v81 = v81 - 1;
                        } while (v81 != 0);
                        v82 = v80 + 1;
                        v80 = v82;
                    } while (v80 != v65);
                }
                v83 = (struct s_1404f4210_35 *)local_158;
                v84 = (void *)local_170;
                VCALL(v84, 85)(v84, local_98, v83->f0x20_32, v83->f0x24_32, v83->f0x28_32, local_138, 0, 0);
                if (*(uint64_u *)local_160 < *(uint32_u *)&g_1475df1cc) {
                    v50 = *(ptr_u *)&local_f8[24];
                    v85 = *(uint64_u *)&local_148[8];
                    v14 = sub_144da9f50(v50, v85);
                    return v14;
                }
                sub_144e8abe0(local_d8);
                v58 = *(ptr_u *)&local_f8[16];
                goto L_b54;
            }
        L_b34:
            if (*(uint64_u *)local_160 < *(uint32_u *)&g_1475df1cc) {
                v85 = 0;
                v14 = sub_144da9f50(v50, v85);
                return v14;
            }
        L_b54:
            v86 = (struct s_1404f4210_37 *)sub_140a618e0(4);
            v86->f0x0_64 = v58->f0x20_64;
            if ((v58->f0x10_8 & 4) != 0) {
                v87 = sub_144ecc8f0(v58);
            } else {
                v87 = 0;
            }
            v86->f0x8_64 = v87;
            v86->f0x10_32 = v58->f0x14_32;
            v86->f0x14_8 = v58->f0x10_8 & 3;
            v86->f0x15_8 = (v58->f0x10_8 >> 6) & 1;
            v61 = (void *)v58->f0x0_64;
        }
        v14 = ((fn_t)*(uint64_u *)v61)(v58, 1);
    }
    return v14;
}
