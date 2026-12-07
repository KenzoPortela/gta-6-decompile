#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14036c100.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_1400485b0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/network/network_1401767c0.h"
#include "americas/src/sub_story/game/script/script_14021f800.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89d20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed6550.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed66c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/vfx/vfx_1450864b0.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f70.h"
#include "americas/src/sub_story/game/scene/scene_1452178c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452179d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145217a30.h"
#include "americas/src/sub_story/game/renderer/renderer_145217f80.h"
#include "americas/src/sub_story/game/audio/audio_145218090.h"

void sub_14036c100(struct s_14036c100_0 *a1)
{
    struct s_14036c100_32 *v1, *v9;
    uint64_t v2, v7, v8;
    struct s_144dd33e0_1 *v3;
    void *v4;
    uint32_t v5, v6;
    uint8_t v10;
    uint8_t local_2d8[8];
    uint8_t local_2d0[4];
    uint64_t local_2c8;
    uint32_t local_2bc;
    uint8_t local_2b8[16];
    uint32_t local_2a0;
    uint8_t local_298[80];
    uint32_t local_248;
    uint8_t local_244[532];

    v1 = (struct s_14036c100_32 *)a1->f0xf0_64;
    if (v1 == NULL) {
        return;
    }
    *(uint128_t *)local_2b8 = 0;
    v2 = sub_144e59620(v1->f0x2c_32, local_2b8);
    v3 = *(ptr_u *)&local_2b8[8];
    if ((uint8_t)v2 != 0) {
        if ((uint32_t)sub_1450864b0(v3) == 1) {
            v4 = *(ptr_u *)local_2b8;
            if ((uint8_t)sub_144dd33e0(v4, v3, 64, 1) != 0) {
                if (a1->f0xe0_64 == 0) {
                    return;
                }
                memset(&local_248, 0, 532);
                *(uint32_u *)&local_244[528] = 0xffffffff;
                *(uint64_u *)&local_244[516] = (uint8_t)sub_144dd33e0(v4, v3, 64, 1) == 0 ? 0 : (uint64_t)v4;
                sub_14036c470(a1, local_298);
                v5 = *(uint32_u *)&local_244[512];
                sub_1452178c0(0, local_244);
                sub_145217a30(&local_2c8, *(uint64_u *)&local_244[516], local_298, local_248, local_244, *(uint32_u *)&local_244[512]);
                *(uint32_u *)&local_244[512] = v5;
                *(uint64_u *)local_2d8 = a1->f0x124_64;
                sub_145213ee0(local_2d8, local_2d0);
                v6 = *(uint32_u *)local_2d0;
                sub_145213ee0(&local_2c8, &local_2a0);
                if (v6 == local_2a0) {
                    return;
                }
                v7 = local_2c8;
                a1->f0x124_64 = v7;
                sub_145213ee0((void *)a1 + 292, local_2d8);
                if (*(uint32_u *)local_2d8 - 1 > 0xfffffffc) {
                    return;
                }
                *(uint8_t *)local_2d8 = 0;
                *(uint8_t *)local_2d0 = 0;
                sub_14036c3b0(v7, (void *)a1 + 344, (void *)a1 + 336, local_2d8, local_2d0);
                a1->f0x165_8 = (*(uint8_t *)local_2d0 << 1) | ((a1->f0x165_8 & 0xfc) | *(uint8_t *)local_2d8);
                return;
            }
        }
        sub_145171d80(local_2b8, &local_2bc);
        a1->f0x124_64 = (uint64_t)local_2bc | 0xffffffff00000000;
    }
    v8 = sub_1450864b0(v3);
    sub_14036c370((void *)a1 + 296, (uint32_t)v8);
    v9 = (struct s_14036c100_32 *)a1->f0xf0_64;
    a1->f0x158_32 = v9->f0x34_32;
    a1->f0x150_32 = v9->f0x38_32;
    v10 = (a1->f0x165_8 & 0xfe) | ((v9->f0x4_32 & 0x300) == 256);
    a1->f0x165_8 = v10;
    a1->f0x165_8 = (v10 & 0xfd) | (((v9->f0x4_32 & 0x3000000) == 0x1000000) << 1);
    return;
}

void sub_14036c370(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)a1;
    v2 = sub_145213f70(v1);
    if (v1 == -1) {
        if ((uint32_t)v2 != a2) {
            *(uint32_u *)a1 = (a2 << 20) | 0xff0fffff;
        }
    }
    return;
}

void sub_14036c3b0(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;
    uint32_t local_5c;
    uint8_t local_58[28];

    v1 = (void *)a5;
    *(ptr_u *)local_58 = (void *)&g_146683cc8;
    *(uint16_u *)&local_58[8] = 0;
    *(uint64_u *)&local_58[16] = 0;
    *(uint32_u *)&local_58[24] = 0;
    local_5c = 0;
    sub_14068c2c0(a1, local_58, &local_5c);
    if (*(uint16_u *)&local_58[24] != 1) {
        *(uint32_u *)a2 = 0xffffffff;
        v2 = 0;
    } else {
        v3 = *(uint32_u *)*(uint64_u *)&local_58[16];
        *(uint32_u *)a2 = v3;
        v4 = (uint32_t)sub_145218090(v3);
        v2 = (uint32_t)sub_140c8a050(v4 != 10 ? v4 : 6);
    }
    *(uint32_u *)a3 = v2;
    *(uint8_t *)v1 = *(uint8_t *)&local_58[8];
    *(uint8_t *)a4 = *(uint8_t *)&local_58[9];
    *(ptr_u *)local_58 = (void *)&g_146683cc8;
    if (*(uint16_u *)&local_58[26] != 0) {
        v5 = *(uint64_u *)&local_58[16];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    return;
}

void sub_14036c470(struct s_14036c470_0 *a1, struct s_14036ca00_1 *a2)
{
    struct s_14036ca00_0 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65;
    void *v7;
    struct s_14036ca00_0 *v66;
    struct s_145217f80_0 *v67;
    uint128_t local_e8;
    uint8_t local_d8[16];

    v1 = (struct s_14036ca00_0 *)a1->f0xe0_64;
    v2 = sub_144e65df0(v1, a1->f0x120_32);
    if (v2 != 0) {
        local_e8 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_e8, local_d8);
        v3 = *(uint32_u *)&local_d8[4];
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = *(uint32_u *)local_d8;
        v6 = *(uint128_t *)local_d8;
        v7 = (void *)a2 + 84;
        v8 = v_shuffle32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4, 0, 4, 1, 5);
        v9 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v8));
        v10 = v_fmuladd32x4(v9, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v8);
        v11 = v_fmul32x4(v10, v10);
        v12 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v9) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v12, v10), v_fmuladd32x4(v_fneg32x4(v10), v12, u128(0x8000000080000000, 0x8000000080000000)));
        v14 = (uint128_t)as_u32(f32_fma(0.5f, as_f32((uint32_t)v4), as_f32((uint32_t)v13) * 0.35f));
        v15 = (uint128_t)as_u32(as_f32((uint32_t)v6) * 0.5f);
        v16 = v_fmul32x4(v13, u128(0x3eb333333eb33333, 0x3eb333333eb33333));
        v17 = v_fround_rdn32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 1, 1, 3, 3), v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v_shuffle32x4(v14, v14, 0, 0, 0, 0), 0, 4, 1, 5));
        v18 = (uint32_t)v17;
        v19 = v_fmuladd32x4(u128(0x439d8000439d8000, 0x439d8000439d8000), v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_shuffle32x4(v18, v18, 0, 0, 0, 0));
        v20 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v19));
        v21 = v_fmuladd32x4(v20, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v19);
        v22 = v_fmul32x4(v21, v21);
        v23 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v24 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v20) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v23, v21), v_fmuladd32x4(v_fneg32x4(v21), v23, u128(0x8000000080000000, 0x8000000080000000))), u128(0x42c2000042c20000, 0x42c2000042c20000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        sub_1452179d0(0xb1209200, as_f32((uint32_t)v24) - as_f32((uint32_t)v_fround_rdn32x4(v24)), v7);
        v25 = v_fmul32x4(v6, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
        v26 = (uint128_t)as_u32(as_f32((uint32_t)v6) * 0.1f);
        v27 = v_shuffle32x4(v25, v25, 1, 1, 3, 3);
        v28 = v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v27, 0, 4, 1, 5);
        v29 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v28));
        v30 = v_fmuladd32x4(v29, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v28);
        v31 = v_fmul32x4(v30, v30);
        v32 = v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v33 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v29) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v32, v30), v_fmuladd32x4(v_fneg32x4(v30), v32, u128(0x8000000080000000, 0x8000000080000000)));
        v34 = v_fmul32x4(v33, u128(0x3eb333333eb33333, 0x3eb333333eb33333));
        v35 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v27), 0.5f, as_f32((uint32_t)v33) * 0.35f));
        v36 = (uint128_t)as_u32(as_f32((uint32_t)v6) * 0.05f);
        v37 = v_fround_rdn32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 1, 1, 3, 3), v_shuffle32x4(v36, v36, 0, 0, 0, 0)), v_shuffle32x4(v35, v35, 0, 0, 0, 0), 0, 4, 1, 5));
        v38 = (uint32_t)v37;
        v39 = v_fmuladd32x4(u128(0x439d8000439d8000, 0x439d8000439d8000), v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_shuffle32x4(v38, v38, 0, 0, 0, 0));
        v40 = v_fround_rne32x4(v_fmul32x4(v39, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v41 = v_fmuladd32x4(v40, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v39);
        v42 = v_fmul32x4(v41, v41);
        v43 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v44 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v40) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v43, v41), v_fmuladd32x4(v_fneg32x4(v41), v43, u128(0x8000000080000000, 0x8000000080000000))), u128(0x42c2000042c20000, 0x42c2000042c20000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        sub_1452179d0(0xd35edfc1, as_f32((uint32_t)v44) - as_f32((uint32_t)v_fround_rdn32x4(v44)), v7);
        v45 = *(uint128_t *)local_d8;
        v46 = v_fmul32x4(v45, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v47 = v_shuffle32x4(v46, v46, 1, 1, 3, 3);
        v48 = (uint128_t)as_u32(as_f32((uint32_t)v45) * 0.01f);
        v49 = v_shuffle32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v47, 0, 4, 1, 5);
        v50 = v_fround_rne32x4(v_fmul32x4(v49, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v51 = (uint128_t)as_u32(as_f32((uint32_t)v45) * 0.005f);
        v52 = v_fmuladd32x4(v50, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v49);
        v53 = v_fmul32x4(v52, v52);
        v54 = v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v55 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v50) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v54, v52), v_fmuladd32x4(v_fneg32x4(v52), v54, u128(0x8000000080000000, 0x8000000080000000)));
        v56 = v_fmul32x4(v55, u128(0x3eb333333eb33333, 0x3eb333333eb33333));
        v57 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v47), 0.5f, as_f32((uint32_t)v55) * 0.35f));
        v58 = v_fround_rdn32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v56, v56, 1, 1, 3, 3), v_shuffle32x4(v51, v51, 0, 0, 0, 0)), v_shuffle32x4(v57, v57, 0, 0, 0, 0), 0, 4, 1, 5));
        v59 = (uint32_t)v58;
        v60 = v_fmuladd32x4(u128(0x439d8000439d8000, 0x439d8000439d8000), v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_shuffle32x4(v59, v59, 0, 0, 0, 0));
        v61 = v_fround_rne32x4(v_fmul32x4(v60, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v62 = v_fmuladd32x4(v61, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v60);
        v63 = v_fmul32x4(v62, v62);
        v64 = v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v65 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v61) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v64, v62), v_fmuladd32x4(v_fneg32x4(v62), v64, u128(0x8000000080000000, 0x8000000080000000))), u128(0x42c2000042c20000, 0x42c2000042c20000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        sub_1452179d0(0x7e1ebc70, as_f32((uint32_t)v65) - as_f32((uint32_t)v_fround_rdn32x4(v65)), v7);
        v1 = (struct s_14036ca00_0 *)a1->f0xe0_64;
    }
    if (v1 != NULL) {
        sub_14036ca00(v1, a2);
    }
    v66 = (struct s_14036ca00_0 *)a1->f0x108_64;
    if (v66 != NULL) {
        sub_14036ca00(v66, a2);
    }
    v67 = (struct s_145217f80_0 *)a1->f0x100_64;
    if (v67 == NULL) {
        return;
    }
    sub_145217f80(v67, a2); return;
}

void sub_14036ca00(struct s_14036ca00_0 *a1, struct s_14036ca00_1 *a2)
{
    struct s_144ed6550_0 *v1;
    uint32_t v2, v7, v10, v15, v26;
    void *v3, *v4, *v5, *v11, *v12, *v13, *v18, *v19, *v22, *v23;
    float v6, v14, v24;
    bool v8, v16;
    int32_t v9, v17, v25;
    uint64_t v20, v21, v29, v30;
    int16_t v27;
    struct s_14036ca00_32 *v28;
    uint64_t local_1c8;
    uint8_t local_1c0[108];
    uint8_t local_140[232];

    *(uint32_u *)&local_140[128] = 0;
    *(uint64_u *)&local_140[136] = 0;
    *(uint32_u *)&local_140[144] = 0;
    *(uint64_u *)&local_140[152] = 0;
    *(uint32_u *)&local_140[160] = 0;
    *(uint64_u *)&local_140[168] = 0;
    *(uint32_u *)&local_140[176] = 0;
    *(uint64_u *)&local_140[184] = 0;
    *(uint32_u *)&local_140[192] = 0;
    *(uint64_u *)&local_140[200] = 0;
    *(uint32_u *)&local_140[208] = 0;
    *(uint128_u *)&local_140[216] = 0;
    sub_144ed66c0(a1->f0x10_64, local_140);
    *(uint64_u *)&local_1c0[96] = 0;
    *(uint32_u *)&local_1c0[104] = 0;
    v1 = (struct s_144ed6550_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_144ed6550(v1, local_1c0);
    }
    v2 = *(uint32_u *)&local_140[192];
    if (v2 != 0) {
        v3 = *(ptr_u *)&local_140[184];
        v4 = (void *)a2 + 84;
        v5 = v3 + (uint64_t)v2 * 20;
        for (;;) {
            v6 = *(float_u *)(v3 + 8);
            v7 = *(uint32_u *)v3;
            sub_1452179d0(v7, v6, v4);
            v8 = f32_unordered(v6, 1.0f);
            if (!f32_lessgreater(v6, 1.0f) && !v8) {
                v9 = a2->f0x50_32;
                if (v9 != 20) {
                    a2->f0x50_32 = v9 + 1;
                    *(uint32_u *)((void *)a2 + ((int64_t)v9 << 2)) = v7;
                }
            }
            v3 = v3 + 20;
            if (v3 == v5) break;
        }
    }
    v10 = *(uint32_u *)&local_1c0[104];
    if (v10 != 0) {
        v11 = *(ptr_u *)&local_1c0[96];
        v12 = (void *)a2 + 84;
        v13 = v11 + (uint64_t)v10 * 20;
        for (;;) {
            v14 = *(float_u *)(v11 + 8);
            v15 = *(uint32_u *)v11;
            sub_1452179d0(v15, v14, v12);
            v16 = f32_unordered(v14, 1.0f);
            if (!f32_lessgreater(v14, 1.0f) && !v16) {
                v17 = a2->f0x50_32;
                if (v17 != 20) {
                    a2->f0x50_32 = v17 + 1;
                    *(uint32_u *)((void *)a2 + ((int64_t)v17 << 2)) = v15;
                }
            }
            v11 = v11 + 20;
            if (v11 == v13) break;
        }
    }
    if (a1->f0xa4_32 != 0) {
        v18 = (void *)a2 + 84;
        v19 = (void *)a1->f0xa8_64;
        v20 = 8;
        v21 = 0;
        for (;;) {
            v22 = v19 + v20;
            sub_1452179d0(*(uint32_u *)(v22 - 8), *(uint32_u *)v22, v18);
            v19 = (void *)a1->f0xa8_64;
            v23 = v19 + v20;
            v24 = *(float_u *)v23;
            if (v24 == 1.0f) {
                v25 = a2->f0x50_32;
                if (v25 != 20) {
                    v26 = *(uint32_u *)(v23 - 8);
                    a2->f0x50_32 = v25 + 1;
                    *(uint32_u *)((void *)a2 + ((int64_t)v25 << 2)) = v26;
                }
            }
            v21 = v21 + 1;
            v20 = v20 + 20;
            if (v21 >= a1->f0xa4_32) break;
        }
    }
    v27 = a1->f0xe4_16;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v27, a1->f0xe6_16) != 0) {
        v28 = (struct s_14036ca00_32 *)sub_144ee58e0((uint32_t)v27);
        if (v28 != NULL) {
            sub_144e523e0(&local_1c8, 1);
            sub_144ea3f00(&local_1c8, v28->f0x110_64);
            v29 = local_1c8;
            v30 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
            local_1c8 = v30;
            sub_1452179d0(0xa7bdf093, (float)(int32_t)((uint32_t)v30 & 0x7fffff) * 1.1920929e-7f, (void *)a2 + 84);
        }
    }
    return;
}
