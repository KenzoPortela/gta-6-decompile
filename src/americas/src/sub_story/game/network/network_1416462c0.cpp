#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416462c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/system/system_141510c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e330c0.h"
#include "americas/src/sub_story/game/task/ai_1449c19a0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_145334cc0.h"

int32_t class_1466b7fc0::vf28()
{
    struct s_1416462c0_32 *v1;
    uint32_t v2, v3, v6;
    int32_t v4;
    struct s_1416462c0_33 *v5;

    if (this->f0x481_8 != 0) {
        return 1;
    }
    if (this->f0x530_64 == 0) {
        return 1;
    }
    v1 = (struct s_1416462c0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if (this->f0x478_64 == 0) {
        this->f0x478_64 = *(uint64_u *)(sub_144e24670(v1->f0x9c_32) + 1792);
    }
    if (this->f0x5b4_8 == 1) {
        if (this->f0x5b5_8 != 0) {
            v2 = *(uint32_u *)&g_14abbef40;
            this->f0x5ac_32 = v2;
            this->f0x5b5_8 = 0;
            v3 = v2;
            v4 = v2;
        } else {
            v3 = this->f0x5ac_32;
            v4 = *(uint32_u *)&g_14abbef40;
        }
        if ((int32_t)(v3 + this->f0x5b0_32) <= v4) goto L_b13;
    }
    if (this->f0x5b8_32 == 0) {
        if (!(this->f0x5bc_f32 > 0.0f)) goto L_b10;
    L_b13:
        if ((uint8_t)sub_140482910(v1, 1) != 0) {
            return 2;
        }
    }
L_b10:
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_141646410(this, v1);
    sub_14505a930(sub_144eb3550(v1->f0x9c_32), 6, 1);
    v5 = (struct s_1416462c0_33 *)sub_144e24670(v1->f0x9c_32);
    v6 = v5->f0x10_32;
    if (((uint8_t)v6 & 0x40) == 0) {
        v5->f0x10_32 = v6 | 0x40;
        if ((v5->f0x30_64 | v5->f0x20_64) != 0) {
            ((fn_t)v5->f0x38_64)(((char *)((void *)v5)) + 32, 6, 1);
        }
    }
    sub_144ecf9b0();
    return 0;
}

void sub_141646410(struct class_1466b7fc0 *a1, struct s_141646410_1 *a2)
{
    struct s_141646410_32 *v1;
    int32_t v2, v3, v5, v10, v18, v20, v21, v22, v54;
    uint32_t v4, v6, v14, v16, v79, v93;
    struct s_141646410_33 *v7;
    float v8, v27, v39, v40, v58;
    uint64_t v9, v15, v19, v26, v29, v30, v55, v56, v57, v59, v78;
    bool v11;
    uint128_t v12, v24, v25, v31, v32, v33, v34, v35, v36, v37, v38, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v82, v84, v85, v86, v87, v88, v89, v90, v91;
    struct s_141646410_35 *v13, *v17;
    struct s_141646410_34 *v23;
    void *v28, *v80, *v81, *v83;
    struct s_141646410_36 *v53, *v77;
    struct s_141646410_37 *v92;
    uint32_t local_180;
    uint8_t local_17c[4];
    uint8_t local_178[112];
    uint128_t local_108;
    uint8_t local_f8[32];

    v1 = (struct s_141646410_32 *)a1->f0x450_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x458_32;
    if (v2 >= (int32_t)((uint32_t)sub_1404e8550(v1->f0x8_16) - 1)) {
        return;
    }
    v3 = a1->f0x5b8_32;
    if (v3 >= 1) {
        if (v2 > (int32_t)a1->f0x5c4_32 || (v2 == 0 && a1->f0x46c_8 != 0)) {
            a1->f0x5ac_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x5b0_32 = v3;
            a1->f0x5b4_8 = 1;
            a1->f0x5c4_32 = v2;
        } else if ((a1->f0x4b0_8 & 4) != 0) {
            if ((uint8_t)sub_1449c48f0(a2->f0x9c_32) != 0) {
                a1->f0x5ac_32 = *(uint32_u *)&g_14abbef40;
                a1->f0x5b0_32 = v3;
                a1->f0x5b4_8 = 1;
            }
        }
    }
    if (a1->f0x5b4_8 != 1) {
        return;
    }
    if (a1->f0x5b5_8 == 0) {
        v4 = a1->f0x5ac_32;
        v5 = *(uint32_u *)&g_14abbef40;
    } else {
        v6 = *(uint32_u *)&g_14abbef40;
        a1->f0x5ac_32 = v6;
        a1->f0x5b5_8 = 0;
        v4 = v6;
        v5 = v6;
    }
    if ((int32_t)(v4 + a1->f0x5b0_32) > v5) {
        return;
    }
    if ((a1->f0x4b0_8 & 8) != 0) {
        v7 = (struct s_141646410_33 *)sub_144edc640(a2->f0x9c_32);
        if (v7 != NULL && v5 - v7->f0x20_32 < 1501) {
            return;
        }
    }
    v8 = a1->f0x5bc_f32;
    v9 = *(uint16_u *)(a1->f0x530_64 + 8);
    v10 = v9 - 1;
    if (!(0.0f > v8)) {
        v11 = f32_unordered(v8, 0.0f);
        if (f32_lessgreater(v8, 0.0f) || v11) {
            VCALL(a2, 138)(a2, &local_108, (a1->f0x140_32 >> 10) & 1);
            v12 = local_108;
            *(uint16_u *)&local_178[48] = 0;
            *(uint64_u *)&local_178[52] = 0xffffffffffffffff;
            *(uint64_u *)&local_178[60] = 0;
            *(uint8_t *)&local_178[32] = 0;
            *(uint64_u *)&local_178[36] = 0x2300000000;
            *(uint128_t *)&local_178[16] = 0;
            *(v256_u *)&local_178[80] = v256(0, 0, 0, 0);
            *(uint128_t *)local_178 = v12;
            *(float_u *)&local_178[44] = v8;
            *(uint16_u *)&local_178[33] = 0;
            if ((uint8_t)sub_1451bb950(((struct s_1400016d0_33 *)(a1->f0x478_64)), ((struct s_14000bae0_2 *)(local_178))) != 0) {
                v13 = (struct s_141646410_35 *)a1->f0x478_64;
                v14 = *(uint32_u *)&local_178[52];
                if (v13->f0x1640_32 != 1) {
                    v15 = sub_1449c4960(a1, v14);
                } else {
                    v15 = sub_140647fb0(v13, v14);
                }
                v16 = a1->f0x5b8_32;
                a1->f0x5ac_32 = *(uint32_u *)&g_14abbef40;
                a1->f0x5b0_32 = v16;
                a1->f0x5b4_8 = 1;
                v10 = v15;
            }
            v9 = *(uint16_u *)(a1->f0x530_64 + 8);
        } else {
            v17 = (struct s_141646410_35 *)a1->f0x478_64;
            v18 = v17->f0x15f4_32;
            if (v18 < 0) {
                a1->f0x5b4_8 = 0;
                goto L_b34;
            }
            if (v17->f0x1640_32 != 1) {
                v19 = sub_1449c4960(a1, (uint32_t)v18);
            } else {
                v19 = sub_140647fb0(v17, (uint32_t)v18);
            }
            a1->f0x5ac_32 = v5;
            a1->f0x5b0_32 = v3;
            a1->f0x5b4_8 = 1;
            v10 = v19;
        }
        if (v10 >= (int32_t)v9) {
            v20 = a1->f0x458_32;
            v21 = (uint32_t)v9 - 1;
            v10 = v20 > -1 ? (v20 < v21 ? v20 : v21) : 0;
        }
    } else {
        a1->f0x5b4_8 = 0;
    }
L_b34:
    v22 = v10 + (uint32_t)(v10 == 0);
    sub_144fe3300(((struct s_1400016d0_33 *)(a2)), local_17c, &local_180);
    v23 = (struct s_141646410_34 *)a1->f0x530_64;
    v24 = local_180;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    if (v22 < v23->f0x8_16) {
        v26 = (uint32_t)v22;
        v27 = 0.0f;
        do {
            v28 = (void *)v23->f0x0_64;
            v29 = (uint32_t)v26;
            v30 = v29 * 80 + (uint64_t)v28;
            if ((int32_t)v26 <= v22) {
                v31 = *(uint128_t *)v30;
                v32 = v_fsub32x4(v31, *(uint128_u *)(((char *)(v28)) + (uint64_t)(uint32_t)(v26 - 1) * 80));
                v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = rsqrtps(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
            } else {
                v31 = *(uint128_t *)v30;
                v32 = v_fsub32x4(v31, *(uint128_u *)(((char *)(v28)) + (uint64_t)(uint32_t)(v26 - 1) * 80));
                v36 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v35 = rsqrtps(v38);
                v39 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v38)), 0, 32) & insert128(v35, as_u32(f32_fma(f32_fma(as_f32((uint32_t)v35) * as_f32((uint32_t)v35) * as_f32((uint32_t)v38), -0.5f, 0.5f), as_f32((uint32_t)v35), as_f32((uint32_t)v35)) * as_f32((uint32_t)v38)), 0, 32)));
                v40 = v39 + v27;
                if (v40 > 30.0f) goto L_b44;
                v27 = v40;
            }
            v41 = v_fmul32x4(v35, v32);
            v42 = v_fmuladd32x4(v_fneg32x4(v41), v25, v31);
            v43 = sub_140378240(((struct s_1400016d0_33 *)(a2)));
            v44 = v_shuffle64x2(v42, v42, 1, 2);
            v45 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
            v46 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
            v47 = v_fmuladd32x4(v45, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v46));
            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = rsqrtps(v50);
            v52 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v47);
            *(uint128_t *)local_178 = v52;
            *(uint128_t *)&local_178[16] = v41;
            *(uint128_t *)&local_178[32] = v_fmuladd32x4(v_fneg32x4(v46), v_shuffle32x4(v52, v52, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 1, 2, 4, 7), v45));
            *(uint128_t *)&local_178[48] = v_shuffle32x4(v42, insert128(v44, as_u32(as_f32((uint32_t)v44) + as_f32((uint32_t)v43)), 0, 32), 0, 1, 4, 3);
            v53 = (struct s_141646410_36 *)a2->f0x20_64;
            if ((uint8_t)sub_141510c10(v53->f0x58_32, v53->f0x84_8, local_178, ((struct s_1400016d0_33 *)(a2))) == 0) {
                if ((int32_t)v26 > -1) goto L_b49;
                goto L_b44;
            }
            v23 = (struct s_141646410_34 *)a1->f0x530_64;
            v54 = (uint32_t)v26 + 1;
            v26 = (uint32_t)v54;
        } while (v54 < v23->f0x8_16);
    }
L_b44:
    v55 = (uint32_t)(v22 - 1);
    v29 = v55 + 1;
    v56 = (v55 << 4) + (v55 << 6);
    v57 = (uint64_t)(uint32_t)v22 * 80 - 160;
    v58 = 0.0f;
    while ((int32_t)v29 >= 2) {
        v59 = *(uint64_u *)a1->f0x530_64;
        v60 = *(uint128_t *)(v59 + v56);
        v61 = v_fsub32x4(v60, *(uint128_u *)(v59 + v57));
        v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = rsqrtps(v64);
        v58 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v64)), 0, 32) & insert128(v65, as_u32(f32_fma(f32_fma(as_f32((uint32_t)v65) * as_f32((uint32_t)v65) * as_f32((uint32_t)v64), -0.5f, 0.5f), as_f32((uint32_t)v65), as_f32((uint32_t)v65)) * as_f32((uint32_t)v64)), 0, 32))) + v58;
        if (v58 > 30.0f) break;
        v66 = v_fmul32x4(v65, v61);
        v67 = v_fmuladd32x4(v_fneg32x4(v66), v25, v60);
        v68 = sub_140378240(((struct s_1400016d0_33 *)(a2)));
        v69 = v_shuffle32x4(v66, v66, 2, 0, 5, 7);
        v70 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
        v71 = v_fmuladd32x4(v69, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v70, 0x3f800000));
        v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = rsqrtps(v74);
        v76 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v71);
        *(uint128_t *)local_178 = v76;
        *(uint128_t *)&local_178[16] = v66;
        *(uint128_t *)&local_178[32] = v_fmuladd32x4(v_fneg32x4(v70), v_shuffle32x4(v76, v76, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v76, v76, 1, 2, 4, 7), v69));
        *(uint128_t *)&local_178[48] = v_shuffle32x4(v67, insert128(v68, as_u32(as_f32((uint32_t)v68) + as_f32((uint32_t)v_shuffle64x2(v67, v67, 1, 2))), 0, 32), 0, 1, 4, 3);
        v77 = (struct s_141646410_36 *)a2->f0x20_64;
        v78 = sub_141510c10(v77->f0x58_32, v77->f0x84_8, local_178, ((struct s_1400016d0_33 *)(a2)));
        v29 = v29 - 1;
        if ((uint8_t)v78 == 0) {
            v26 = (uint32_t)v29;
            goto L_b49;
        }
        v56 = v56 - 80;
        v57 = v57 - 80;
    }
    v79 = a1->f0x5b8_32;
    a1->f0x5ac_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x5b0_32 = v79;
    a1->f0x5b4_8 = 1;
    return;
L_b49:
    v80 = *(ptr_u *)a1->f0x530_64;
    v81 = ((char *)(v80)) + v29 * 80;
    v82 = *(uint128_t *)v81;
    v83 = ((char *)(v80)) + (uint64_t)((uint32_t)v26 - 1) * 80;
    v84 = v_fsub32x4(v82, *(uint128_u *)v83);
    v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
    v87 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7))), v84)), v25, v82);
    v88 = sub_140378240(((struct s_1400016d0_33 *)(a2)));
    v89 = v_shuffle64x2(v87, v87, 1, 2);
    v90 = v_shuffle32x4(v87, insert128(v89, as_u32(as_f32((uint32_t)v89) + as_f32((uint32_t)v88)), 0, 32), 0, 1, 4, 3);
    v91 = sub_145334cc0(*(uint32_u *)v81, *(uint32_u *)(((char *)(v81)) + 4), *(uint32_u *)v83, *(uint32_u *)(((char *)(v83)) + 4));
    v92 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v93 = (uint32_t)(((uint64_t)a2 - v92->f0x0_64) / v92->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_178 = (*(uint32_u *)(v92->f0x28_64 + ((uint64_t)v93 << 2)) & 0xfffe0000) | v93;
    *(uint128_t *)&local_178[16] = v90;
    *(uint32_u *)&local_178[32] = v91;
    *(ptr_u *)&local_178[40] = a1;
    *(ptr_u *)local_f8 = local_178;
    *(ptr_u *)&local_f8[8] = (void *)sub_1449c4a00;
    *(ptr_u *)&local_f8[16] = (void *)sub_142e330c0;
    *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_f8)));
    return;
}
