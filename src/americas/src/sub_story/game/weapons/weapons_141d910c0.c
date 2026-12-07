#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d910c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#include "americas/src/sub_story/game/renderer/renderer_141987590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3450.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1c110.h"
#include "americas/src/sub_story/game/weapons/weapons_142106900.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_145450f20.h"

uint64_t sub_141d910c0(struct s_141d910c0_0 *a1)
{
    uint32_t v1, v4, v7, v8, v11, v12, v70, v73;
    struct s_141d910c0_32 *v2;
    struct s_140004b40_0 *v3;
    uint128_t v5, v6, v14, v15, v16, v17, v20, v21, v22, v23, v27, v28, v29, v30, v31, v32, v33, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v71, v72;
    uint16_t v9, v10, v24, v25;
    uint64_t v13, v26, v34, v67, v68, v69;
    struct s_141d910c0_34 *v18;
    struct s_141d910c0_36 *v19;
    struct s_142d8f010_0 *v66;
    uint32_t local_310;
    uint32_t local_30c;
    uint8_t local_308[16];
    uint8_t local_2f8[80];
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[80];
    uint8_t local_238[288];
    uint8_t local_118[40];

    v1 = a1->f0x9c_32;
    v2 = (struct s_141d910c0_32 *)sub_1450f21c0(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_141d910c0_32 *)sub_144ead4e0(v2->f0x8_64, v2->f0x28_64);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_140004b40_0 *)sub_141223540(v1, 1);
    v4 = (uint32_t)sub_145450f20(v3, 8);
    if (v4 == 0) {
        v2 = (struct s_141d910c0_32 *)sub_1412dd3d0(v3, 8, 0);
        return (uint64_t)v2;
    }
    *(ptr_u *)&local_2f8[8] = v3;
    local_310 = v4;
    v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v6 = v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)&local_2f8[48] = v5;
    *(uint128_t *)&local_2f8[64] = v6;
    *(uint128_t *)&local_2f8[32] = v_fmuladd32x4(v6, v5, v5);
    *(uint64_u *)&local_2f8[16] = 0x8000000080000000;
    *(uint64_u *)&local_2f8[24] = 0x8000000080000000;
    v7 = 0;
    v8 = v4;
    do {
        *(uint8_t *)&local_238[32] = 0;
        *(ptr_u *)&local_238[40] = (void *)&g_146659790;
        *(uint16_u *)&local_238[48] = 0;
        *(uint32_u *)&local_238[68] = 0;
        *(uint128_u *)&local_238[52] = 0;
        *(uint32_u *)&local_238[72] = 0xffffffff;
        *(uint16_u *)&local_238[76] = 0;
        *(ptr_u *)&local_238[80] = (void *)&g_146659790;
        *(uint16_u *)&local_238[88] = 0;
        *(uint32_u *)&local_238[108] = 0;
        *(uint128_u *)&local_238[92] = 0;
        *(uint32_u *)&local_238[112] = 0xffffffff;
        *(uint16_u *)&local_238[116] = 0;
        *(ptr_u *)&local_238[120] = (void *)&g_146659790;
        *(uint16_u *)&local_238[128] = 0;
        *(uint32_u *)&local_238[148] = 0;
        *(uint128_u *)&local_238[132] = 0;
        *(uint32_u *)&local_238[152] = 0xffffffff;
        *(uint16_u *)&local_238[156] = 0;
        *(ptr_u *)&local_238[160] = (void *)&g_146659790;
        *(uint16_u *)&local_238[168] = 0;
        *(uint32_u *)&local_238[188] = 0;
        *(uint128_u *)&local_238[172] = 0;
        *(uint32_u *)&local_238[192] = 0xffffffff;
        *(uint16_u *)&local_238[196] = 0;
        *(ptr_u *)local_238 = (void *)&g_1466597d0;
        *(uint64_u *)&local_238[256] = 0;
        *(uint32_u *)&local_238[264] = 0xffffff;
        *(uint64_u *)&local_238[280] = 0;
        sub_1450e1440(local_118, 0);
        *(uint128_t *)&local_118[16] = 0;
        *(uint64_u *)&local_118[32] = 0x1ffff;
        *(ptr_u *)local_238 = (void *)&g_146659800;
        if ((uint8_t)sub_1412dd620(v3, v7, local_238) == 0) goto continue_b23;
        v9 = *(uint16_u *)&local_238[264];
        if (v9 == 0xffff) {
            *(uint64_u *)local_2f8 = 0xffffffff00000000;
        } else {
            v10 = *(uint16_u *)&local_238[270];
            v11 = *(uint32_u *)&local_238[266];
            *(uint64_u *)local_308 = *(uint64_u *)&local_238[256];
            *(uint16_u *)&local_308[8] = v9;
            *(uint16_u *)&local_308[14] = v10;
            *(uint32_u *)&local_308[10] = v11;
            VCALL(a1, 33)(a1, local_2f8, local_308);
        }
        sub_140302820(&local_30c, *(uint64_u *)local_2f8);
        sub_14016a100(local_308, a1, local_30c);
        v12 = *(uint32_u *)local_308;
        if (v12 == 0) goto continue_b23;
        v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v12 << 4);
        if (*(uint16_u *)(v13 + 8) != (uint16_t)(v12 >> 16)) {
            v14 = 0x3f800000;
            v15 = 0;
            v16 = 0x3f80000000000000;
            v17 = u128(0x3f800000, 0x0);
        } else {
            v18 = *(ptr_u *)v13;
            if (v18 == NULL) {
                v14 = 0x3f800000;
                v15 = 0;
                v16 = 0x3f80000000000000;
                v17 = u128(0x3f800000, 0x0);
            } else {
                v19 = *(ptr_u *)(v18->f0x8_64 + 32);
                if (v19 == NULL) {
                    v20 = 0x3f800000;
                    v21 = 0x3f80000000000000;
                    v22 = u128(0x3f800000, 0x0);
                    v23 = 0;
                } else if (v19->f0x10_8 != 6) {
                    v20 = 0x3f800000;
                    v21 = 0x3f80000000000000;
                    v22 = u128(0x3f800000, 0x0);
                    v23 = 0;
                } else {
                    v24 = *(uint16_u *)&local_308[4];
                    if (v24 == 0xfffe) {
                        v20 = 0x3f800000;
                        v21 = 0x3f80000000000000;
                        v22 = u128(0x3f800000, 0x0);
                        v23 = 0;
                    } else {
                        v25 = (uint16_t)sub_1403dc2f0(v18, v24);
                        if (v25 == 0xffff) {
                            v20 = 0x3f800000;
                            v21 = 0x3f80000000000000;
                            v22 = u128(0x3f800000, 0x0);
                            v23 = 0;
                        } else if (v25 >= v19->f0x9a_16) {
                            v20 = 0x3f800000;
                            v21 = 0x3f80000000000000;
                            v22 = u128(0x3f800000, 0x0);
                            v23 = 0;
                        } else {
                            v26 = v19->f0x78_64 + ((uint32_t)v25 << 6);
                            v20 = *(uint128_t *)v26;
                            v21 = *(uint128_t *)(v26 + 16);
                            v22 = *(uint128_t *)(v26 + 32);
                            v23 = *(uint128_t *)(v26 + 48);
                        }
                    }
                }
                v27 = *(uint128_t *)((void *)v18 + 128);
                v28 = *(uint128_t *)&local_2f8[32];
                v29 = *(uint128_t *)((void *)v18 + 80);
                v30 = v_shuffle32x4(0, *(uint128_u *)((void *)v18 + 96), 4, 5, 6, 3);
                v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v32 = v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v27);
                v33 = v_fround_rtz32x4(v_fmul32x4(v28, v32));
                v34 = v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
                v35 = ((uint128_t)v34 << 64) | v34;
                v36 = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), v35, 0, 1, 2, 4);
                v37 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = rsqrtps(v39);
                v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
                v42 = rcpps(v41);
                v43 = v_select32x4(v_fcmp_oeq32x4(v41, v41 ^ *(uint128_u *)&local_2f8[16]), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42));
                v44 = v_fmul32x4(v43, v20);
                v45 = v_fmul32x4(v43, v21);
                v46 = v_fmul32x4(v43, v22);
                v47 = (uint32_t)v44;
                v48 = (uint32_t)v45;
                v49 = (uint32_t)v46;
                v50 = (uint32_t)v23;
                v51 = v_shuffle32x4(0, *(uint128_u *)((void *)v18 + 112), 4, 5, 6, 3);
                v52 = v_fmuladd32x4(v51, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmuladd32x4(v29, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v36)));
                v53 = v_shuffle32x4(v52, v35, 0, 1, 2, 4);
                v54 = v_fround_rtz32x4(v_fmul32x4(v28, v53));
                v55 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v54));
                v14 = v_fmuladd32x4(v51, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v29)));
                v15 = v_shuffle32x4(v_shuffle32x4(v52, v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), v53), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v36), 0, 1, 2, 7);
                v16 = v_shuffle32x4(v_fmuladd32x4(v51, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v29))), 0, 0, 1, 2, 7);
                v5 = *(uint128_t *)&local_2f8[48];
                v17 = v_shuffle32x4(v_fmuladd32x4(v51, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v29))), 0, 0, 1, 2, 7);
                v3 = *(ptr_u *)&local_2f8[8];
            }
        }
        v56 = *(uint32_u *)&local_238[208];
        v57 = *(uint32_u *)&local_238[212];
        v58 = *(uint32_u *)&local_238[216];
        v59 = *(uint128_t *)&local_238[240];
        v60 = v_fmuladd32x4(v17, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v15)));
        v61 = v_shuffle32x4(v60, v15, 0, 1, 2, 7);
        v62 = v_fround_rtz32x4(v_fmul32x4(v61, v_fmuladd32x4(v5, *(uint128_u *)&local_2f8[64], v5)));
        v63 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
        v64 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), v61), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v15), 0, 1, 2, 7);
        v65 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v66 = (struct s_142d8f010_0 *)sub_1450f21c0(a1->f0x9c_32);
        v67 = *(uint64_u *)local_308;
        if (v66 != NULL) {
            v68 = *(uint64_u *)&g_146df5b88;
            v69 = (uint64_t)(uint32_t)v68 * 0x5cdcfaa7 + (v68 >> 32);
            v70 = *(uint32_u *)&g_14abbef40;
            *(uint64_u *)&g_146df5b88 = v69;
            *(uint32_u *)local_288 = v70;
            *(uint64_u *)&local_288[4] = 100;
            v71 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v69 & 0x7fff), 3.6622212e-5f, 0.8f));
            *(uint64_u *)&local_288[12] = v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), 0x40000000c0000000);
            *(uint64_u *)&local_288[32] = 0;
            *(uint64_u *)&local_288[40] = 0x3f800000;
            *(uint64_u *)&local_288[48] = v67;
            *(uint16_u *)&local_288[56] = 257;
            *(uint8_t *)&local_288[58] = 1;
            *(uint128_t *)&local_288[64] = 0;
            sub_142d8f010(v66, 1, local_288);
        }
        v72 = (uint32_t)sub_142106900(a1);
        local_2a8 = v_fmuladd32x4(v_shuffle64x2(v65, v65, 1, 3), 0x4200000042000000, v64);
        local_298 = v_fmul32x4(v59, v_shuffle32x4(v72, v72, 0, 0, 0, 0));
        sub_141ae3450(v67, &local_2a8, &local_298);
        v8 = local_310;
    continue_b23:
        v73 = v7 + 1;
        v7 = v73;
    } while (v8 != v7);
    v2 = (struct s_141d910c0_32 *)sub_1412dd3d0(v3, 8, 0);
    return (uint64_t)v2;
}
