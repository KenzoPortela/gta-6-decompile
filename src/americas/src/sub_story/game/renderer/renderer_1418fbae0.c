#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fbae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/control/control_14006fa80.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011e390.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/scene/scene_140537400.h"
#include "americas/src/sub_story/game/task/ai_1407ee3c0.h"
#include "americas/src/sub_story/game/audio/audio_1407ee900.h"
#include "americas/src/sub_story/game/script/script_14089d000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134db0.h"
#include "americas/src/sub_story/game/renderer/renderer_141818dc0.h"
#include "americas/src/sub_story/game/physics/physics_141fb64c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142925190.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/streaming/streaming_145505ef0.h"
#include "americas/src/sub_story/game/audio/audio_145505f80.h"
#include "americas/src/sub_story/game/renderer/renderer_145569550.h"
#include "americas/src/sub_story/game/renderer/renderer_1455698e0.h"
#include "americas/src/sub_story/game/audio/audio_1455af5c0.h"
#include "americas/src/sub_story/game/audio/audio_1455af650.h"
#include "americas/src/sub_story/game/renderer/renderer_1455b2b20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1418fbae0(void)
{
    struct s_1418fbae0_33 *v1;
    struct s_1418fbae0_34 *v2;
    uint32_t v3, v51;
    uint64_t v4, v11, v39, v49, v57, v58, v62;
    struct s_145003f30_0 *v5;
    struct s_1452b8c20_3 *v6;
    struct s_1418fbae0_36 *v7;
    struct s_1418fbae0_38 *v8;
    uint128_t v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v37;
    void *v10, *v38, *v40, *v42, *v61;
    struct s_1418fbae0_41 *v35;
    struct s_1418fbae0_37 *v36, *v44, *v60, *v66;
    uint8_t v41, v46, v50, v53, v56, v63;
    uint16_t v43, v52, v55, v59;
    struct s_1418fbae0_52 *v45;
    struct s_1418fbae0_55 *v47;
    struct s_1418fbae0_56 *v48;
    struct s_1418fbae0_44 *v54;
    struct s_1418fbae0_48 *v64;
    struct s_1418fbae0_49 *v65;
    uint64_t local_8a0;
    uint8_t local_898[64];
    uint8_t local_858[64];
    uint8_t local_818[1814];

    if (*(uint32_u *)&g_1476b4e00 == 0) {
        return;
    }
    sub_1451d17a0(local_818);
    v1 = *(ptr_u *)&g_1476b4f80;
    v2 = (struct s_1418fbae0_34 *)v1->f0x8_64;
    v3 = v1->f0x12_8;
    *(uint64_u *)local_898 = 0;
    *(uint128_u *)&local_898[8] = v_shuffle64x2(v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v2->f0x38_32, (uint64_t)((v3 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))), 0x3f80000000000000, 0, 2);
    sub_1451d1b40(local_818, local_898);
    v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    v5 = (struct s_145003f30_0 *)sub_145003f30(local_818, v4);
    v6 = *(ptr_u *)&g_1476b4f80;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)local_898 = 0;
    sub_1452b8c20(v7->f0x12a8_64, 0, local_898, v6, 0, 1, 0, 0);
    if (*(uint32_u *)&g_1476b4e00 != 0) {
        v8 = *(ptr_u *)&g_1476b4f80;
        v9 = v_ftosi_rtz32x4(v_fdiv32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v8->f0x8_64 + 56), (uint64_t)(((uint32_t)v8->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))), v_sitof32x4((uint128_t)*(uint64_u *)&g_1476b4c30)));
        v10 = (void *)&g_1476b4ca0;
        v11 = 0;
        do {
            v12 = *(uint128_t *)(v10 - 80);
            v13 = *(uint128_t *)(v10 - 64);
            v14 = v_fsub32x4(v13, v12);
            v15 = v_fmul32x4(v14, u128(0x3f0000003f000000, 0x0));
            v16 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v13, v12));
            v17 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v14);
            v18 = v_fadd32x4(v16, v15);
            v19 = v_fadd32x4(v18, v_fsub32x4(v15, v16));
            *(uint128_t *)&local_858[48] = v18;
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rsqrtps(v22);
            v24 = v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23));
            v25 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
            *(uint128_t *)&local_858[32] = v24;
            v26 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
            v27 = v_fmuladd32x4(v_fneg32x4(v26), u128(0x3f800000, 0x0), v_fmul32x4(0x3f800000, v25));
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27);
            *(uint128_t *)local_858 = v32;
            *(uint128_t *)&local_858[16] = v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v26));
            sub_144fa32f0(local_818, local_858, 0);
            v33 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v14, u128(0x8000000080000000, 0x8000000080000000));
            v34 = v_shuffle32x4(v17, v17, 1, 1, 3, 3);
            sub_145432060(local_818, v33, v17, v34, (uint32_t)v34 ^ 0x80000000, 0, (uint32_t)(v19 >> 64));
            if (*(uint8_t *)&local_818[1813] == 0) {
                *(uint64_u *)local_898 = 0x3f800000;
                *(uint64_u *)&local_898[8] = 0;
                *(uint64_u *)&local_898[16] = 0x3f80000000000000;
                *(uint64_u *)&local_898[24] = 0;
                *(uint64_u *)&local_898[32] = 0;
                *(uint64_u *)&local_898[40] = 0x3f800000;
                *(uint128_t *)&local_898[48] = 0;
                sub_144e3d5c0(local_818, local_898, 0);
            }
            *(uint8_t *)&local_818[1813] = 1;
            sub_145003f30(local_818, v4);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v35 = *(ptr_u *)&g_1476b4f80;
            v36 = (struct s_1418fbae0_37 *)v7->f0x12a8_64;
            v37 = v_ftosi_rtz32x4(v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v35->f0x8_64 + 56), (uint64_t)(((uint32_t)v35->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))), *(uint128_u *)(v10 - 96)));
            *(uint128_u *)local_898 = insert128(v37, (uint64_t)v9, 64, 64);
            v38 = (void *)v36 + 0x12350;
            if (*(uint128_u *)local_898 != *(uint128_u *)v38) {
                *(uint128_u *)v38 = *(uint128_u *)local_898;
                v36->f0x12520_64 = ((uint32_t)(*(uint128_u *)v38 != *(uint128_u *)((void *)v36 + 0x123d0)) << 28) | (v36->f0x12520_64 & 0xffffffffefffffff);
            }
            v39 = *(uint64_u *)(v10 - 24);
            if (v39 != 0) {
                ((fn_t)v39)(*(uint64_u *)(v10 - 8), *(uint64_u *)v10);
            } else {
                v40 = v10 - 48;
                v41 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                if (*(uint8_t *)v40 != 1) {
                    if (v41 == 0) {
                        sub_1455db994();
                        v36 = (struct s_1418fbae0_37 *)v7->f0x12a8_64;
                    }
                    sub_1452d22e0(v36, 6);
                    v42 = (void *)*(uint64_t __seg_gs *)0x58;
                    local_8a0 = *(uint8_t *)v40;
                    if (*(uint8_t *)(*(uint64_u *)(v42 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_1455af650((void *)&g_1476b4fa0 + local_8a0 * 6, v7->f0x12a8_64);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v43 = *(uint16_u *)&g_149188c68;
                    v44 = (struct s_1418fbae0_37 *)v7->f0x12a8_64;
                    local_8a0 = (uint64_t)v44;
                    if (v44->f0x1236e_16 != v43) {
                        v45 = (struct s_1418fbae0_52 *)local_8a0;
                        v45->f0x1236e_16 = v43;
                        v45->f0x12520_64 = ((uint32_t)(v45->f0x123ee_16 != v43) << 20) | (v45->f0x12520_64 & 0xffffffffffefffff);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        local_8a0 = v7->f0x12a8_64;
                    }
                    v46 = *(uint8_t *)&g_14a9583d8;
                    if (*(uint8_t *)(local_8a0 + 0x1236c) != v46) {
                        v47 = (struct s_1418fbae0_55 *)local_8a0;
                        v47->f0x1236c_8 = v46;
                        v47->f0x12520_64 = ((uint32_t)(v47->f0x123ec_8 != v46) << 19) | (v47->f0x12520_64 & 0xfffffffffff7ffff);
                    }
                    *(uint8_t *)&local_898[9] = (*(uint8_t *)&local_898[9] & 0xc0) | 8;
                    *(uint16_u *)&local_898[10] = 0xffff;
                    *(uint64_u *)&local_898[12] = 0xffffffff00000000;
                    *(uint64_u *)&local_898[20] = 0xffffffff000000ff;
                    *(uint64_u *)&local_898[28] = 0xffffffff00000000;
                    v48 = *(ptr_u *)&g_149c3b740;
                    *(uint32_u *)&local_898[36] = 0xffffffff;
                    *(uint16_u *)&local_898[40] = 256;
                    *(uint8_t *)&local_898[42] = 1;
                    *(uint32_u *)&local_898[43] = 0;
                    *(uint8_t *)&local_898[8] = 255;
                    *(uint64_u *)local_898 = 11;
                    v49 = sub_1450e52e0(v48->f0x520_64, 11);
                    v50 = *(uint8_t *)v40;
                    *(uint32_u *)&local_898[28] = v49;
                    *(uint32_u *)&local_898[12] = 1;
                    if (v50 != 1) {
                        sub_1455af5c0(*(uint32_u *)&g_1468bec0c, 0xffffffff);
                        v51 = 0;
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            local_8a0 = v7->f0x12a8_64;
                        }
                        *(uint16_u *)(local_8a0 + 0x12741) = 512;
                        v51 = 5;
                    }
                    *(uint32_u *)&local_898[16] = v51;
                    *(uint32_u *)&local_898[20] = 1;
                    *(uint32_u *)&local_898[24] = ((uint32_t)1 << (v51 & 0x1f)) | 0x100;
                    v52 = *(uint16_u *)(v10 - 32);
                    v53 = ((uint8_t)v52 & 0x1f) | (*(uint8_t *)&local_898[9] & 0xe0);
                    *(uint8_t *)&local_898[9] = v53;
                    *(uint16_u *)&local_898[10] = (v52 >> 13) & 1 ? ((uint32_t)v52 >> 5) & 0xff : 0xffff;
                    v54 = *(ptr_u *)(v10 - 40);
                    VCALL(v54, 6)(v54, local_898, v53);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_144fa7ab0(v7->f0x12a8_64);
                } else {
                    if (v41 == 0) {
                        sub_1455db994();
                        v36 = (struct s_1418fbae0_37 *)v7->f0x12a8_64;
                    }
                    v55 = *(uint16_u *)&g_1476b4fa8;
                    if (v36->f0x1236e_16 != v55) {
                        v36->f0x1236e_16 = v55;
                        v36->f0x12520_64 = ((uint32_t)(v36->f0x123ee_16 != v55) << 20) | (v36->f0x12520_64 & 0xffffffffffefffff);
                    }
                    v56 = *(uint8_t *)&g_1476b4faa;
                    if (v36->f0x1236c_8 != v56) {
                        v36->f0x1236c_8 = v56;
                        v57 = v36->f0x12520_64;
                        if (v36->f0x123ec_8 == v56) {
                            v58 = v57 & 0xfffffffffff7ffff;
                        } else {
                            v58 = v57 | 0x80000;
                        }
                        v36->f0x12520_64 = v58;
                    }
                    v59 = *(uint16_u *)&g_1476b4fa6;
                    if (v36->f0x12378_16 != v59) {
                        v36->f0x12378_16 = v59;
                        v36->f0x12522_8 = v36->f0x12522_8 | 0x20;
                    }
                    sub_1418fc500(*(uint64_u *)(v10 - 40));
                }
            }
            v11 = v11 + 1;
            v10 = v10 + 112;
        } while (v11 < *(uint32_u *)&g_1476b4e00);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v60 = (struct s_1418fbae0_37 *)v7->f0x12a8_64;
    *(uint64_u *)local_898 = 0;
    *(uint64_u *)&local_898[8] = 0x3fff00003fff;
    v61 = (void *)v60 + 0x12350;
    if (*(uint128_t *)local_898 != *(uint128_u *)v61) {
        *(uint128_t *)v61 = *(uint128_t *)local_898;
        v60->f0x12520_64 = ((uint32_t)(*(uint128_u *)v61 != *(uint128_u *)((void *)v60 + 0x123d0)) << 28) | (v60->f0x12520_64 & 0xffffffffefffffff);
    }
    v62 = *(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v62 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v60 = (struct s_1418fbae0_37 *)v7->f0x12a8_64;
        v63 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v60->f0x12741_16 = 512;
        if (v63 != 0) {
            v62 = __clobbered_rdx;
        } else {
            sub_1455db994();
            v60 = (struct s_1418fbae0_37 *)v7->f0x12a8_64;
            v62 = __clobbered_rdx;
        }
    } else {
        v60->f0x12741_16 = 512;
    }
    if (v60->f0x1237c_8 == 1) {
        v60->f0x1237c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v62 = __clobbered_rdx;
    }
    v64 = *(ptr_u *)&g_1476b4f80;
    v65 = (struct s_1418fbae0_49 *)v64->f0x8_64;
    if ((uint16_t)(v65->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v66 = (struct s_1418fbae0_37 *)v7->f0x12a8_64;
        *(uint16_u *)&local_898[4] = v64->f0x1c_16;
        *(uint32_u *)local_898 = v64->f0x18_32;
        v66->f0x121a4_8 = 1;
        sub_144dbce00(v66, 0, v65, local_898, 259);
        v62 = __clobbered_rdx;
    }
    sub_145003f30(v5, (v62 & 0xffffffffffffff00) | 1);
    return;
}

void sub_1418fc4f0(void *a1, uint32_t a2)
{
    sub_1418fc9c0(a1, a2); return;
}

void sub_1418fc500(struct s_1418fc500_0 *a1)
{
    struct s_1418fc500_33 *v1;
    void *v2, *v9, *v23;
    uint64_t v3, v17, v18, v20, v22;
    struct s_1418fc500_36 *v4, *v5;
    uint16_t v6, v7;
    uint8_t v8, v12;
    struct s_1418fc500_41 *v10, *v14, *v21;
    struct s_1418fc500_42 *v11;
    bool v13;
    struct s_1418fc500_43 *v15;
    uint32_t v16;
    struct s_1455698e0_0 *v19;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];
    uint8_t local_c8[72];
    uint8_t local_80[64];

    v1 = (struct s_1418fc500_33 *)sub_1429252f0(a1, 5);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 4776;
        v4 = *(ptr_u *)v3;
        if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = v4;
            v4 = *(ptr_u *)v3;
        } else {
            v5 = v4;
        }
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v4 = *(ptr_u *)v3;
        v5 = v4;
    }
    v6 = *(uint16_u *)&g_149c3d7e8;
    if (v4->f0x12378_16 != v6) {
        v4->f0x12378_16 = v6;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)v3;
    }
    v7 = *(uint16_u *)&g_149188c68;
    if (v4->f0x1236e_16 != v7) {
        v4->f0x1236e_16 = v7;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123ee_16 != v7) << 20) | (v4->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)v3;
    }
    v8 = *(uint8_t *)&g_14a9583d8;
    if (v4->f0x1236c_8 != v8) {
        v4->f0x1236c_8 = v8;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123ec_8 != v8) << 19) | (v4->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v9 = (void *)a1->f0x0_64;
    local_150 = v3;
    VTCALL(v9, 22)(a1, local_c8);
    VCALL(a1, 23)(a1, local_108);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e3d470(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792), local_c8, local_108);
    v10 = (struct s_1418fc500_41 *)v1->f0x40_64;
    v11 = (struct s_1418fc500_42 *)v1->f0x8_64;
    v12 = (uint8_t)sub_144d9db40(v10);
    v13 = v12 == 0;
    if (v13) {
        v14 = NULL;
        v15 = (struct s_1418fc500_43 *)v1->f0x10_64;
    } else {
        v14 = v10;
        v15 = NULL;
    }
    sub_145505ef0(local_80);
    sub_145505f80(local_80, v11->f0x40_64);
    if (v10 == NULL) {
        v16 = *(uint32_u *)(v1->f0x10_64 + 8);
    } else {
        v16 = (v10->f0xa_32 & 0x7fffff) * 3;
    }
    if (v16 == 0) {
        return;
    }
    if (!v13) {
        v15 = (struct s_1418fc500_43 *)v14->f0x0_64;
    }
    v17 = v15->f0x28_64;
    if (v5->f0x12638_64 != 0) {
        v5->f0x12638_64 = 0;
        v5->f0x12523_8 = v5->f0x12523_8 | 1;
    }
    if (v5->f0x12530_32 != 0) {
        *(v256_t *)((void *)v5 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12618) = v256(0, 0, 0, 0);
        v5->f0x12523_8 = v5->f0x12523_8 | 0x20;
    }
    v5->f0x12530_32 = 0;
    if (v5->f0x1237d_8 != 4) {
        v5->f0x1237d_8 = 4;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123fd_8 != 4) << 18) | (v5->f0x12520_64 & 0xfffffffffffbffff);
    }
    v18 = v11->f0x28_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = *(ptr_u *)local_150;
    local_138 = u128(0x3f800000, 0x0);
    local_128 = 0x3f80000000000000;
    local_118 = 0x3f800000;
    local_148 = 0;
    sub_1455698e0(v19, v18, local_80, v17, v12, 0, &local_118, &local_128, &local_138, &local_148);
    v20 = ((uint64_t)v12 << 3) + (uint64_t)g_147b9a830;
    sub_145569550(v5, *(uint64_u *)&g_147b9a818, *(uint8_t *)&g_1469483c0, v12, *(uint64_u *)v20);
    v21 = (struct s_1418fc500_41 *)v1->f0x40_64;
    if (v21 == NULL) {
        v22 = *(uint32_u *)(v1->f0x10_64 + 8);
    } else {
        v22 = (v21->f0xa_32 & 0x7fffff) * 3;
    }
    sub_14517acc0(v5, v22, 0);
    if ((*(uint32_u *)v5->f0x12198_64 & 0xc000000) != 0) {
        sub_1455b2b20(v5, *(uint64_u *)v20);
        return;
    }
    if ((uint8_t)sub_144e88f60(v5) == 0) {
        sub_1455b2b20(v5, *(uint64_u *)v20);
        return;
    }
    v23 = (void *)v5->f0x12198_64;
    while ((*(uint32_u *)v23 & 0xe000000) != 0x2000000) {
        sub_140037a50(v23, 0, 1);
    }
    sub_140056cb0(v5, __noarg, __noarg);
    sub_1455b2b20(v5, *(uint64_u *)v20);
    return;
}

void sub_1418fc9c0(void *a1, uint32_t a2)
{
    void *v1, *v10, *v11, *v12, *v28, *v34, *v39, *v41, *v58;
    uint64_t v2, v7, v8, v14, v26, v29, v31, v33, v36, v38, v43, v44, v48, v49, v54, v55, v56;
    struct s_1418fc9c0_35 *v3, *v4;
    uint16_t v5, v9, v35, v45, v50, v53;
    uint8_t v6, v21, v47;
    struct s_1418fc9c0_37 *v13;
    uint128_t v15, v17;
    v256_t v16;
    struct s_1418fc9c0_40 *v18;
    struct s_1418fc9c0_41 *v19, *v24, *v32;
    struct s_1418fc9c0_42 *v20;
    bool v22;
    struct s_1418fc9c0_43 *v23;
    uint32_t v25, v27, v57;
    struct s_1455698e0_0 *v30;
    struct s_1418fc9c0_46 *v37;
    struct s_1418fc9c0_47 *v40;
    struct s_1418fc9c0_39 *v42;
    struct s_1418fc9c0_50 *v46;
    struct s_1418fc9c0_51 *v51;
    struct s_1418fc9c0_52 *v52;
    uint32_t local_154;
    uint64_t local_150;
    uint8_t local_148[64];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4776;
        v3 = *(ptr_u *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = v3;
            v3 = *(ptr_u *)v2;
        } else {
            v4 = v3;
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v3 = *(ptr_u *)v2;
        v4 = v3;
    }
    v5 = *(uint16_u *)&g_147b9a7ce;
    if (v3->f0x1236e_16 != v5) {
        v3->f0x1236e_16 = v5;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v5) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    v6 = *(uint8_t *)&g_147b9a7d0;
    if (v3->f0x1236c_8 != v6) {
        v3->f0x1236c_8 = v6;
        v7 = v3->f0x12520_64;
        if (v3->f0x123ec_8 == v6) {
            v8 = v7 & 0xfffffffffff7ffff;
        } else {
            v8 = v7 | 0x80000;
        }
        v3->f0x12520_64 = v8;
    }
    v9 = *(uint16_u *)&g_147b9a7cc;
    local_150 = v2;
    if (v3->f0x12378_16 != v9) {
        v3->f0x12378_16 = v9;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    v10 = a1 + (uint64_t)a2 * 3392;
    v11 = v10 + 64;
    v12 = v10 + 80;
    v13 = *(ptr_u *)v12;
    if ((uint8_t)sub_1407eecc0(v13) == 0) {
        v14 = 1;
    } else {
        VCALL(v13, 22)(v13, local_148);
        v15 = *(uint128_t *)&local_148[48];
        v16 = *(v256_u *)local_148;
        *(v256_u *)&local_88[16] = *(v256_u *)&local_148[16];
        *(v256_u *)local_88 = v16;
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v15);
        sub_1407efba0(v11, local_148, local_88);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_141134db0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792), local_148, local_148);
        v18 = (struct s_1418fc9c0_40 *)sub_1429252f0(*(uint64_u *)v12, 5);
        if (v18 == NULL) {
            v14 = 1;
        } else {
            v19 = (struct s_1418fc9c0_41 *)v18->f0x40_64;
            v20 = (struct s_1418fc9c0_42 *)v18->f0x8_64;
            v21 = (uint8_t)sub_144d9db40(v19);
            v22 = v21 == 0;
            if (v22) {
                v19 = NULL;
                v23 = (struct s_1418fc9c0_43 *)v18->f0x10_64;
            } else {
                v23 = NULL;
            }
            sub_145505ef0(local_c8);
            sub_145505f80(local_c8, v20->f0x40_64);
            v24 = (struct s_1418fc9c0_41 *)v18->f0x40_64;
            if (v24 == NULL) {
                v25 = *(uint32_u *)(v18->f0x10_64 + 8);
            } else {
                v25 = (v24->f0xa_32 & 0x7fffff) * 3;
            }
            if (v25 != 0) {
                if (!v22) {
                    v23 = (struct s_1418fc9c0_43 *)v19->f0x0_64;
                }
                v26 = v23->f0x28_64;
                if (v4->f0x12638_64 != 0) {
                    v4->f0x12638_64 = 0;
                    v4->f0x12523_8 = v4->f0x12523_8 | 1;
                }
                v27 = v4->f0x12530_32;
                v28 = (void *)local_150;
                local_154 = v25;
                if (v27 != 0) {
                    *(v256_t *)((void *)v4 + 0x12500) = v256(0, 0, 0, 0);
                    *(v256_t *)((void *)v4 + 0x124e0) = v256(0, 0, 0, 0);
                    *(v256_t *)((void *)v4 + 0x124c0) = v256(0, 0, 0, 0);
                    *(v256_t *)((void *)v4 + 0x124a0) = v256(0, 0, 0, 0);
                    *(v256_t *)((void *)v4 + 0x12480) = v256(0, 0, 0, 0);
                    *(v256_t *)((void *)v4 + 0x12460) = v256(0, 0, 0, 0);
                    *(v256_t *)((void *)v4 + 0x12440) = v256(0, 0, 0, 0);
                    *(v256_t *)((void *)v4 + 0x12420) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v4 + 0x12538) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v4 + 0x12558) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v4 + 0x12578) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v4 + 0x12598) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v4 + 0x125b8) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v4 + 0x125d8) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v4 + 0x125f8) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v4 + 0x12618) = v256(0, 0, 0, 0);
                    v4->f0x12523_8 = v4->f0x12523_8 | 0x20;
                }
                v4->f0x12530_32 = 0;
                if (v4->f0x1237d_8 != 4) {
                    v4->f0x1237d_8 = 4;
                    v4->f0x12520_64 = ((uint32_t)(v4->f0x123fd_8 != 4) << 18) | (v4->f0x12520_64 & 0xfffffffffffbffff);
                }
                v29 = v20->f0x28_64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v30 = *(ptr_u *)v28;
                local_f8 = u128(0x3f800000, 0x0);
                local_e8 = 0x3f80000000000000;
                local_d8 = 0x3f800000;
                local_108 = 0;
                sub_1455698e0(v30, v29, local_c8, v26, v21, 0, &local_d8, &local_e8, &local_f8, &local_108);
                v31 = ((uint64_t)v21 << 3) + (uint64_t)g_147b9a7e0;
                sub_145569550(v4, *(uint64_u *)&g_147b9a818, *(uint8_t *)&g_1469483c0, v21, *(uint64_u *)v31);
                v32 = (struct s_1418fc9c0_41 *)v18->f0x40_64;
                if (v32 == NULL) {
                    v33 = *(uint32_u *)(v18->f0x10_64 + 8);
                } else {
                    v33 = (v32->f0xa_32 & 0x7fffff) * 3;
                }
                sub_14517acc0(v4, v33, 0);
                if ((*(uint32_u *)v4->f0x12198_64 & 0xc000000) == 0) {
                    if ((uint8_t)sub_144e88f60(v4) != 0) {
                        v34 = (void *)v4->f0x12198_64;
                        while ((*(uint32_u *)v34 & 0xe000000) != 0x2000000) {
                            sub_140037a50(v34, 0, 1);
                        }
                        sub_140056cb0(v4, __noarg, __noarg);
                    }
                }
                sub_1455b2b20(v4, *(uint64_u *)v31);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v35 = *(uint16_u *)&g_147b9a406;
                v25 = local_154;
                if (v35 != 0) {
                    v36 = (uint32_t)v35 >> 2;
                    v37 = *(ptr_u *)local_150;
                    v38 = (uint64_t)v37 + (v36 << 3) + 0x5540;
                    if (*(uint64_u *)v38 != 0) {
                        *(uint64_u *)v38 = 0;
                        v37->f0x20_64 = v37->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v35 & 3));
                        sub_144da8e20(v37, v35, 0);
                        v25 = local_154;
                        *(uint16_u *)((void *)v37 + (v36 << 1) + 0x70c0) = 0;
                    }
                }
            }
            v14 = v25 == 0;
        }
    }
    v39 = v10 + 3408;
    if (*(uint32_u *)v39 == 0) {
        return;
    }
    v40 = (struct s_1418fc9c0_47 *)sub_141fb64c0(v10 + 1280);
    if (v40 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v41 = (void *)local_150;
    v42 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    if (v42->f0x715_8 == 0) {
        *(uint64_u *)local_148 = 0x3f800000;
        *(uint64_u *)&local_148[8] = 0;
        *(uint64_u *)&local_148[16] = 0x3f80000000000000;
        *(uint64_u *)&local_148[24] = 0;
        *(uint64_u *)&local_148[32] = 0;
        *(uint64_u *)&local_148[40] = 0x3f800000;
        *(uint128_t *)&local_148[48] = 0;
        sub_144e3d5c0(v42, local_148, 0);
    }
    v42->f0x715_8 = 1;
    v43 = v14 * 6;
    v44 = v43 + (uint64_t)g_147b9a7f0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(240);
    }
    v45 = *(uint16_u *)(g_147b9a7f2 + v43);
    v46 = *(ptr_u *)v41;
    if (v46->f0x1236e_16 != v45) {
        v46->f0x1236e_16 = v45;
        v46->f0x12520_64 = ((uint32_t)(v46->f0x123ee_16 != v45) << 20) | (v46->f0x12520_64 & 0xffffffffffefffff);
    }
    v47 = *(uint8_t *)(g_147b9a7f4 + v43);
    if (v46->f0x1236c_8 != v47) {
        v46->f0x1236c_8 = v47;
        v48 = v46->f0x12520_64;
        if (v46->f0x123ec_8 == v47) {
            v49 = v48 & 0xfffffffffff7ffff;
        } else {
            v49 = v48 | 0x80000;
        }
        v46->f0x12520_64 = v49;
    }
    v50 = *(uint16_u *)v44;
    if (v46->f0x12378_16 != v50) {
        v46->f0x12378_16 = v50;
        v46->f0x12522_8 = v46->f0x12522_8 | 0x20;
    }
    if (v4->f0x12638_64 != 0) {
        v4->f0x12638_64 = 0;
        v4->f0x12523_8 = v4->f0x12523_8 | 1;
    }
    if (v4->f0x12530_32 != 0) {
        *(v256_t *)((void *)v4 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12618) = v256(0, 0, 0, 0);
        v4->f0x12523_8 = v4->f0x12523_8 | 0x20;
    }
    v4->f0x12530_32 = 0;
    if (v4->f0x1237d_8 != 4) {
        v4->f0x1237d_8 = 4;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123fd_8 != 4) << 18) | (v4->f0x12520_64 & 0xfffffffffffbffff);
    }
    v51 = (struct s_1418fc9c0_51 *)v40->f0x28_64;
    if (v51 != NULL) {
        v52 = (struct s_1418fc9c0_52 *)v51->f0x8_64;
        if ((uint16_t)(v52->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_148[4] = v51->f0x16_16;
            *(uint32_u *)local_148 = v51->f0x12_32;
            v4->f0x121a4_8 = 1;
            sub_144dbce00(v4, 1, v52, local_148, 259);
            v51 = (struct s_1418fc9c0_51 *)v40->f0x28_64;
        }
    }
    v53 = *(uint16_u *)&g_147b9a820;
    if (v53 != 0) {
        v54 = (uint32_t)v53 >> 2;
        v55 = (uint64_t)v4 + (v54 << 3) + 64;
        if (*(uint64_u *)v55 != (uint64_t)v51) {
            *(ptr_u *)v55 = v51;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v53 & 3));
            sub_144d9dcb0(v4, v53, 0);
            *(uint16_u *)((void *)v4 + (v54 << 1) + 0x6200) = 0;
        }
    }
    v56 = (v14 << 3) + (uint64_t)g_147b9a800;
    sub_145569550(v4, *(uint64_u *)&g_147b9a818, *(uint8_t *)&g_1469483c1, 0, *(uint64_u *)v56);
    v57 = *(uint32_u *)v39;
    sub_144f54050(v4, 384, (uint32_t)((int32_t)(v57 + (uint64_t)((v57 - 1) >> 31) - 1) >> 1), 0);
    if ((*(uint32_u *)v4->f0x12198_64 & 0xc000000) != 0) {
        sub_1455b2b20(v4, *(uint64_u *)v56);
        return;
    }
    if ((uint8_t)sub_144e88f60(v4) == 0) {
        sub_1455b2b20(v4, *(uint64_u *)v56);
        return;
    }
    v58 = (void *)v4->f0x12198_64;
    while ((*(uint32_u *)v58 & 0xe000000) != 0x2000000) {
        sub_140037a50(v58, 0, 1);
    }
    sub_140056cb0(v4, __noarg, __noarg);
    sub_1455b2b20(v4, *(uint64_u *)v56);
    return;
}
