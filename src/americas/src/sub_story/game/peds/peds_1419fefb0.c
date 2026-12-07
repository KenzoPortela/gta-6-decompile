#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1419fefb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/text/text_141bea350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/renderer/renderer_1427514e0.h"
#include "americas/src/sub_story/game/peds/peds_1437e8260.h"
#include "americas/src/sub_story/game/text/text_1437e84d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1419fefb0(struct s_1419fefb0_0 *a1, struct s_1419fefb0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1419fefb0_34 *v1;
    uint64_t v2, v4, v79, v84;
    uint32_t v3, v6, v7, v13, v14, v15, v16, v81, v82;
    struct s_1419fefb0_38 *v5;
    struct s_1419fefb0_35 *v8;
    void *v9;
    uint8_t v10;
    bool v11;
    struct s_1419fefb0_37 *v12;
    v256_t v17;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v80;
    struct s_1437e8e70_0 *v83;
    uint8_t local_1cc[12];
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint8_t local_1b8[64];
    uint8_t local_178[48];
    uint8_t local_138[107];
    uint128_t local_c8;
    uint128_t local_b8;

    sub_144f3ef00(local_178, a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_1bc = 0xffffffff;
    sub_140545750(local_178, local_138, a3, &local_1bc);
    v2 = sub_144f3f090(local_138);
    v3 = *(uint32_u *)(v2 + 8);
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7 && (uint32_t)v4 * v5->f0x8_32 + v5->f0x0_64 == (uint64_t)a1) {
                    if ((*(uint32_u *)(v2 + ((uint64_t)(a4 >> 5) << 2) + 52) >> (a4 & 0x1f)) & 1) {
                        return 1;
                    }
                }
            }
        }
    }
    v8 = (struct s_1419fefb0_35 *)a5;
    v9 = (void *)v1 + 5192;
    v10 = v8->f0x58_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v9 == 0) {
        *(uint32_u *)local_1cc = 0;
    }
    v11 = (v10 & 4) != 0;
    if (!v11) {
        if ((uint8_t)sub_141c0c3a0(a2, a3, a4, local_1cc, a1, 1, (void *)v8 + 92) == 0) {
            return 0;
        }
    }
    v12 = (struct s_1419fefb0_37 *)sub_140890620(a2->f0x9c_32);
    if (v12 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a2, a2->f0xc0_16, 14, 1, 1, 1, 1, 5);
        v12 = (struct s_1419fefb0_37 *)sub_140890620(a2->f0x9c_32);
        if (v12 == NULL) {
            return 0;
        }
    }
    *(ptr_u *)&local_1cc[4] = v12;
    if (a3 == 0) {
        v13 = 0;
    } else {
        sub_141bea350(*(uint64_u *)sub_140081ac0(v12->f0x30_64, v12->f0x40_64, a3), &local_1c0);
        v13 = local_1c0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
        return 0;
    }
    sub_14006e840(VCALL(a2, 21)(a2), local_138, v13);
    if (*(uint8_t *)local_138 == 0) {
        return 0;
    }
    v14 = *(uint32_u *)&local_138[4];
    if (v14 == -1) {
        return 0;
    }
    if ((uint8_t)sub_144dd11b0(a1->f0x9c_32) == 0) {
        sub_140dcf0a0(local_138, a1, a2);
        v15 = *(uint32_u *)local_138;
        if (((v15 != a3) & (v15 != 0)) == 1) {
            sub_1437e8260(*(uint64_u *)&local_1cc[4], v15);
        }
    } else {
        sub_14031ebd0(a1, 1024);
    }
    *(uint32_u *)&local_138[100] = 0;
    *(uint8_t *)&local_138[106] = 0;
    *(ptr_u *)local_138 = a2;
    *(uint64_u *)&local_138[8] = 0xffffffff00000000;
    *(uint16_u *)&local_138[104] = 0;
    *(uint32_u *)&local_138[20] = 0xffffffff;
    *(uint32_u *)&local_138[96] = v8->f0x0_32;
    *(uint32_u *)&local_138[16] = v14;
    v16 = v8->f0x50_32;
    if (v16 != -1) {
        *(uint32_u *)&local_138[20] = v16;
    }
    *(uint128_t *)&local_138[64] = *(uint128_t *)((void *)v8 + 32);
    *(uint128_t *)&local_138[80] = *(uint128_t *)((void *)v8 + 16);
    *(uint128_t *)&local_138[32] = *(uint128_t *)((void *)v8 + 64);
    *(uint128_t *)&local_138[48] = *(uint128_t *)((void *)v8 + 48);
    if (a1->f0x30_8 == 4 && v8->f0x56_8 == 1) {
        sub_145026220(VCALL(a2, 21)(a2), v14, local_178);
        v17 = *(v256_u *)((void *)a1 + 64);
        *(v256_u *)&local_1b8[16] = *(v256_u *)((void *)a1 + 80);
        *(v256_u *)local_1b8 = v17;
        v18 = *(uint128_t *)((void *)a1 + 112);
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
        *(uint128_t *)&local_1b8[48] = v20;
        if (v8->f0x50_32 != -1) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1, v20)   != 0) {
                VCALL(a1, 29)(a1, v8->f0x50_32, local_1b8);
            }
        }
        v21 = *(uint128_t *)local_178;
        v22 = *(uint128_t *)&local_178[16];
        v23 = *(uint128_t *)&local_178[32];
        v24 = *(uint32_u *)&local_1b8[40];
        v25 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        v26 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
        v27 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
        v28 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
        v29 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
        v30 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v31 = v_fmuladd32x4(v_fneg32x4(v28), v27, v_fmul32x4(v25, v26));
        v32 = v_fmuladd32x4(v_fneg32x4(v30), v26, v_fmul32x4(v28, v29));
        v33 = v_fmuladd32x4(v_fneg32x4(v25), v29, v_fmul32x4(v27, v30));
        v34 = v_shuffle32x4(v_fmul32x4(v31, v23), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = rcpps(v36);
        v38 = v_shuffle32x4(v33, 0, 0, 4, 1, 5);
        v39 = v_shuffle32x4(v32, v31, 0, 4, 1, 5);
        v40 = *(uint32_u *)&local_1b8[8];
        v41 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37) & v_fcmp_une32x4(v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
        v42 = *(uint32_u *)&local_1b8[24];
        v43 = v_fmul32x4(v41, v_shuffle32x4(v_shuffle32x4(v32, v31, 2, 6, 3, 7), v_shuffle32x4(v33, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v44 = *(uint32_u *)local_1b8;
        v45 = v_fmul32x4(v41, v_shuffle32x4(v39, v38, 0, 4, 1, 5));
        v46 = v_fmul32x4(v41, v_shuffle32x4(v39, v38, 2, 6, 3, 7));
        v47 = *(uint32_u *)&local_1b8[4];
        v48 = *(uint32_u *)&local_1b8[16];
        v49 = v_fmuladd32x4(v43, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v45, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
        v50 = *(uint32_u *)&local_1b8[20];
        v51 = *(uint32_u *)&local_1b8[32];
        v52 = v_fmuladd32x4(v43, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v45, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
        v53 = *(uint32_u *)&local_1b8[36];
        v54 = v_fmuladd32x4(v43, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v45, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
        v55 = v_shuffle32x4(v54, v_shuffle32x4(v49, v52, 0, 5, 2, 3), 4, 5, 2, 3);
        v56 = v_shuffle32x4(v_shuffle32x4(v49, v52, 4, 5, 2, 3), v54, 0, 5, 2, 3);
        v57 = v_shuffle32x4(v56, v56, 1, 2, 4, 4);
        v58 = v_fadd32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 6), v_shuffle32x4(v55, v55, 1, 2, 4, 5));
        v59 = v_fadd32x4(v58, v_shuffle32x4(v55, v55, 0, 1, 6, 4));
        v60 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v55, v58), v59, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v61 = (uint32_t)v_fcmp_olt32x4(0, v59);
        v62 = rsqrtps(v60);
        v63 = v_shuffle32x4(v52, v52, 1, 1, 5, 5);
        v64 = v_shuffle32x4(v54, v54, 2, 2, 6, 6);
        v65 = v_shuffle32x4(v_shuffle32x4(v52, v54, 4, 5, 2, 3), v49, 2, 0, 5, 4);
        v66 = (uint32_t)v49;
        v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
        v68 = v_fadd32x4(v57, v65);
        v69 = v_fsub32x4(v65, v57);
        v70 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v71 = v_shuffle32x4(v68, v69, 4, 1, 2, 3);
        v72 = v_shuffle32x4(v68, v69, 0, 5, 2, 3);
        v73 = (uint32_t)v70;
        v74 = v_select32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v70, v70, 3, 3, 7, 7), v_shuffle32x4(v69, v60, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v67, v64) & v_fcmp_olt32x4(v63, v64), v_fmul32x4(v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v68, v69, 1, 0, 6, 6), v60, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v67, v63), v_fmul32x4(v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v72, v72, 1, 2), v60, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v71, v71, 0, 2, 5, 4), v60, 4, 1, 2, 3), v_shuffle32x4(v73, v73, 0, 0, 0, 0)))));
        v75 = v_fmul32x4(v74, v74);
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = rsqrtps(v77);
        *(uint128_t *)&local_138[48] = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v77), v_fmul32x4(v74, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78)), u128(0x3f80000000000000, 0x0));
    }
    v79 = sub_1412854e0(a1, local_138);
    if ((uint8_t)v79 == 0) {
        return 0;
    }
    if (!v11) {
        v80 = *(uint128_t *)&local_138[32];
        v81 = v8->f0x50_32;
        v82 = v8->f0x0_32;
        v83 = *(ptr_u *)&local_1cc[4];
        local_b8 = *(uint128_t *)&local_138[48];
        local_c8 = v80;
        ((void (*)(FD_ANYARGS))sub_1437e8e70)(v83, a1, a3, a4, &local_c8, &local_b8, v81, v82,   &v79);
    }
    if (v8->f0x55_8 != 1) {
        if (v8->f0x54_8 == 1) {
            v84 = sub_144f4e390(a2, 4);
            VCALL(a1, 60)(a1, 4, (uint32_t)v84, 1,   &v79);
        }
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_1427514e0)(a1, a2,   &v79);
    }
    return 1;
}
