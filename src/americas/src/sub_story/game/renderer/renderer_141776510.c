#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141776510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t sub_141776510(struct s_141776510_0 *a1, struct s_14095b900_0 *a2, void *a3)
{
    uint128_t xmm2;
    uint32_t v1, v4, v5, v6, v10, v27, v38, v41, v44, v65, v67, v78, v81, v82, v93;
    uint64_t v2, v9, v11, v13, v16, v18, v28, v37, v39, v48, v50, v51, v56, v57, v61, v62, v63, v66, v68,
        v71, v74, v75, v96;
    struct s_141776510_32 *v3;
    void *v7, *v25, *v45, *v46, *v86;
    struct s_141776510_33 *v8;
    struct s_1450bb7f0_0 *v12;
    uint128_t v14, v22, v23, v26, v29, v30, v32, v33, v47, v49, v83, v84, v85, v87, v88, v89, v90, v91,
        v92;
    struct s_141776510_35 *v15;
    uint8_t v17, v42, v53, v64, v79;
    float v19, v20, v21, v24, v31, v34, v35, v36, v52, v54, v55, v58, v59;
    v256_t v40;
    struct s_141776510_36 *v43;
    struct s_141776510_37 *v60;
    struct s_141776510_39 *v69;
    struct s_141776510_41 *v70;
    uint16_t v72, v95, v97;
    struct s_141776510_42 *v73;
    struct s_141776510_43 *v76;
    bool v77;
    struct s_141776510_44 *v80;
    struct s_1400b2470_0 *v94;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint8_t local_200[8];
    uint8_t local_1f8[297];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v5 = (v4 >> 17) & 0x3ff;
            if (v5 == v1 >> 22 && (v6 = v3->f0x30_32, (v4 & v6) == v6)) {
                v7 = (void *)v3->f0x0_64;
                if (v7 != NULL) {
                    v8 = v7 + (uint32_t)v2 * v3->f0x8_32;
                    v9 = v5;
                    goto L_b10;
                }
            }
        }
    }
    v10 = a1->f0x40_32;
    v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
    if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) {
        v12 = NULL;
    } else {
        v12 = *(ptr_u *)v11;
    }
    v8 = (struct s_141776510_33 *)sub_144f8c2c0(v12);
    if (v8 == NULL) {
        xmm2 = __clobbered_xmm2;
        v13 = 0;
        v8 = NULL;
        goto L_b13;
    }
    v9 = __clobbered_r9;
    xmm2 = __clobbered_xmm2;
L_b10:
    if (v8->f0x30_8 == 3) {
        return 0;
    }
    v13 = (v9 & 0xffffffffffffff00) | 1;
L_b13:
    v14 = *(uint128_t *)((void *)a1 + 48);
    v15 = (struct s_141776510_35 *)a1->f0x60_64;
    if (a1->f0x5c_8 == 0) {
        v14 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v16 = *(uint64_u *)&g_14ab4e7c0;
    v17 = v15->f0x1e_8;
    v18 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
    v19 = (float)(int32_t)((uint32_t)v18 & 0x7fffff);
    if (v17 != 1) {
        v20 = v15->f0x28_f32;
        v21 = v15->f0x30_f32;
        v18 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
        v22 = insert128(xmm2, as_u32(f32_fma((v15->f0x2c_f32 - v20) * 1.1920929e-7f, v19, v20)), 0, 32);
        v23 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v18 & 0x7fffff), (v15->f0x34_f32 - v21) * 1.1920929e-7f, v21));
    } else {
        v24 = v15->f0x20_f32;
        v22 = (uint128_t)as_u32(a1->f0x58_f32 * v15->f0x50_f32 * f32_fma((v15->f0x24_f32 - v24) * 1.1920929e-7f, v19, v24));
        v23 = v22;
    }
    v25 = (void *)a1 + 32;
    v26 = v_fmul32x4(v14, *(uint128_u *)v25);
    *(uint64_u *)&g_14ab4e7c0 = v18;
    if (a3 != NULL) {
        *(float_u *)a3 = f32_max_x86(as_f32((uint32_t)v22), as_f32((uint32_t)v23));
    }
    v27 = v15->f0x0_32;
    local_218 = v13;
    local_210 = (uint64_t)v25;
    if (v17 == 0) {
        local_88 = *(uint128_t *)v25;
        local_a8 = v14;
        sub_140b6dfd0(local_1f8, &local_88, &local_a8);
        v28 = (uint64_t)local_1f8;
        v29 = __clobbered_xmm2;
        v30 = *(uint128_t *)v28;
    } else {
        v31 = v15->f0x8_f32;
        if (v31 > 0.0f) {
            v32 = v_shuffle32x4(v26, 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))));
            if (v31 > v34) {
                local_98 = *(uint128_t *)v25;
                local_c8 = v14;
                sub_140b6dfd0(local_1f8, &local_98, &local_c8);
                v35 = v15->f0x8_f32;
                v36 = as_f32((uint32_t)v22) * v15->f0xc_f32 * (v35 - v34);
                v29 = insert128(v22, as_u32(v36), 0, 32);
                v27 = v15->f0x4_32;
                v30 = *(uint128_t *)local_1f8;
                v23 = insert128(v22, as_u32(v36 / v35 + as_f32((uint32_t)v22)), 0, 32);
                goto L_b27;
            }
        }
        local_b8 = *(uint128_t *)v25;
        sub_140b6e090(local_1f8, &local_b8);
        v37 = (uint64_t)local_1f8;
        v29 = __clobbered_xmm2;
        v30 = *(uint128_t *)v37;
    }
L_b27:
    v38 = v15->f0x18_32;
    v39 = a1->f0x48_16;
    *(uint64_u *)local_1f8 = 0;
    *(uint32_u *)&local_1f8[8] = 0x1ffff;
    *(uint128_t *)&local_1f8[16] = 0;
    *(uint16_u *)&local_1f8[32] = 255;
    *(uint8_t *)&local_1f8[34] = 0;
    *(uint128_u *)&local_1f8[40] = v_eq32x4(v29, v29);
    *(uint64_u *)&local_1f8[56] = 0xffffffff00000000;
    *(v256_u *)&local_1f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[128] = v256(0, 0, 0, 0);
    v40 = *(v256_t *)&g_146175ea0;
    *(uint32_u *)&local_1f8[160] = 0xffffffff;
    *(uint16_u *)&local_1f8[164] = 0xffff;
    *(v256_u *)&local_1f8[168] = v40;
    *(uint64_u *)&local_1f8[200] = 0x3f800000;
    *(uint64_u *)&local_1f8[208] = 0x3f800000bf800000;
    *(uint128_u *)&local_1f8[216] = 0;
    *(uint64_u *)&local_1f8[232] = 0;
    *(uint64_u *)&local_1f8[240] = 0x3f8000003e4ccccd;
    *(uint64_u *)&local_1f8[248] = 0x3f80000040a00000;
    *(uint64_u *)&local_1f8[256] = 0x3f8000003f19999a;
    *(uint16_u *)&local_1f8[264] = 0;
    *(uint64_u *)&local_1f8[268] = 0xffffffffffffffff;
    *(uint64_u *)&local_1f8[276] = 0xffffffff;
    *(uint16_u *)&local_1f8[284] = 257;
    *(uint16_u *)&local_1f8[290] = 0;
    *(uint32_u *)&local_1f8[286] = 0;
    *(uint8_t *)&local_1f8[292] = 1;
    *(uint32_u *)&local_1f8[293] = 0;
    if (v8 == NULL) {
        v41 = 0x1ffff;
    } else {
        v42 = v8->f0x30_8;
        v43 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v42 << 3));
        v13 = v43->f0x8_32;
        v44 = (uint32_t)(((uint64_t)v8 - v43->f0x0_64) / v13) & 0x1ffff;
        v41 = (((uint32_t)v42 & 0x1f) << 17) | v44 | ((*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1f8[8] = v41;
    *(uint32_u *)local_1f8 = v27;
    *(uint8_t *)&local_1f8[32] = (v15->f0x1f_8 << 2) | 0x18;
    v45 = (void *)local_210;
    v46 = (void *)a1 + 16;
    *(uint128_t *)&local_1f8[64] = *(uint128_t *)v46;
    *(uint128_t *)&local_1f8[112] = *(uint128_t *)v45;
    *(uint128_t *)&local_1f8[80] = v30;
    v47 = *(uint128_t *)&local_1f8[112];
    *(uint128_t *)&local_1f8[96] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7)), v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_shuffle32x4(v30, v30, 2, 0, 5, 7)));
    v48 = sub_140f73f40(24);
    v49 = v_shuffle32x4(v22, v23, 0, 4, 2, 3);
    v50 = *(uint64_u *)&g_146df5b88;
    v51 = (uint64_t)(uint32_t)v50 * 0x5cdcfaa7 + (v50 >> 32);
    *(uint128_t *)&local_1f8[128] = v_shuffle32x4(v_shuffle32x4(v49, (uint128_t)*(uint32_u *)v48, 0, 1, 4, 3), v22, 0, 1, 2, 4);
    *(uint64_u *)&local_1f8[40] = v39;
    *(uint32_u *)&local_1f8[160] = v38;
    *(uint64_u *)&g_146df5b88 = v51;
    *(uint8_t *)&local_1f8[280] = ((uint32_t)v51 & 0x7fff) < 0x3fff;
    *(uint32_u *)&local_1f8[184] = v15->f0x38_32;
    if (a1->f0x7c_8 != 1) {
        v52 = 0.0f;
    } else {
        v52 = v15->f0x50_f32 * v15->f0x48_f32;
    }
    *(float_u *)&local_1f8[172] = v52;
    v53 = local_218;
    if (a1->f0x7d_8 == 0) {
        v54 = 0.0f;
        v55 = v15->f0x50_f32;
    } else {
        v55 = v15->f0x50_f32;
        v54 = v55 * v15->f0x4c_f32;
    }
    *(float_u *)&local_1f8[176] = v54;
    v56 = *(uint64_u *)&g_14ab4e7c0;
    v57 = (uint64_t)(uint32_t)v56 * 0x5cdcfaa7 + (v56 >> 32);
    *(float_u *)&local_1f8[192] = v55 * v15->f0x44_f32;
    v58 = v15->f0x3c_f32;
    v59 = v15->f0x40_f32;
    *(uint64_u *)&g_14ab4e7c0 = v57;
    *(float_u *)&local_1f8[180] = f32_fma((float)(int32_t)((uint32_t)v57 & 0x7fffff), (v59 - v58) * 1.1920929e-7f, v58);
    *(uint64_u *)&local_1f8[272] = a1->f0x50_64;
    v60 = *(ptr_u *)&g_14a9b33c0;
    *(uint8_t *)&local_1f8[282] = v53;
    *(uint8_t *)&local_1f8[283] = v53 ^ 1;
    *(uint16_u *)&local_1f8[284] = 1;
    v61 = v60->f0x148_64;
    if (v39 == v60->f0x338_64 || v39 == v60->f0x340_64 || v39 == v60->f0x2e0_64) {
        v62 = v60->f0x128_64;
        v63 = v60->f0x158_64;
    } else {
        v62 = v60->f0x128_64;
        v63 = v60->f0x158_64;
        if (v39 != v61 && v39 != v62 && v39 != v63 && v39 != v60->f0x168_64 && v39 != v60->f0x138_64 && v39 != v60->f0x118_64 && v39 != v60->f0x180_64) {
            *(uint8_t *)&local_1f8[288] = 1;
            goto L_b55;
        }
    }
    v64 = 1;
    *(uint8_t *)&local_1f8[34] = 1;
    if (v39 != v61 && v39 != v62 && v39 != v63 && v39 != v60->f0x168_64 && v39 != v60->f0x138_64) {
        v64 = v39 == v60->f0x118_64;
    }
    *(uint8_t *)&local_1f8[290] = v64;
    if (a1->f0x7e_8 == 1) {
        if (a1->f0x5c_8 != 0) {
            v65 = 0;
            goto L_b93;
        }
        *(uint8_t *)&local_1f8[285] = 1;
        *(uint8_t *)&local_1f8[292] = 0;
    }
L_b55:
    if (v53 != 0 && v8->f0x30_8 == 2 && v39 == v60->f0x178_64) {
        if (a1->f0x5c_8 != 0) {
            v65 = 0;
            goto L_b93;
        }
        *(uint8_t *)&local_1f8[288] = 1;
        *(uint8_t *)&local_1f8[291] = 1;
    }
    v66 = a1->f0x40_64;
    if ((uint32_t)v66 == 0) {
        v67 = 0xffffffff;
    } else {
        v68 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v66 << 4);
        if (*(uint16_u *)(v68 + 8) != (uint16_t)(v66 >> 16)) {
            v67 = 0xffffffff;
        } else {
            v69 = *(ptr_u *)v68;
            if (v69 == NULL) {
                v67 = 0xffffffff;
            } else {
                v70 = *(ptr_u *)(v69->f0x8_64 + 32);
                if (v70 == NULL) {
                    v67 = 0xffffffff;
                } else {
                    v71 = v66 >> 32;
                    if ((uint16_t)(v66 >> 32) != 0xfffe && v70->f0x10_8 == 6) {
                        local_208 = (uint64_t)v70;
                        v72 = (uint16_t)sub_1403dc2f0(v69, v71);
                        if (v72 != 0xffff) {
                            v73 = (struct s_141776510_42 *)local_208;
                            if (v72 < v73->f0x9a_16) {
                                if (*(uint64_u *)(v73->f0x70_64 + ((uint64_t)v72 << 3)) != 0) goto L_b69;
                                v53 = local_218;
                                v67 = 0xffffffff;
                                goto L_b71;
                            }
                        }
                        v53 = local_218;
                        v67 = 0xffffffff;
                        goto L_b71;
                    }
                L_b69:
                    v74 = sub_14108d2a0(v66);
                    v53 = local_218;
                    *(uint32_u *)&local_1f8[268] = v74;
                    *(uint64_u *)&local_1f8[56] = v66;
                    v67 = v74;
                }
            }
        }
    }
L_b71:
    v75 = a1->f0x68_64;
    if (v75 != 0) {
        *(uint8_t *)&local_1f8[32] = 25;
        v76 = (struct s_141776510_43 *)a1->f0x70_64;
        v77 = v76 == NULL;
        if (v77) {
            v78 = 0x1ffff;
        } else {
            v79 = v76->f0x30_8;
            v80 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v79 << 3));
            v81 = (uint32_t)(((uint64_t)v76 - v80->f0x0_64) / v80->f0x8_32) & 0x1ffff;
            v78 = (((uint32_t)v79 & 0x1f) << 17) | v81 | ((*(uint32_u *)(v80->f0x28_64 + ((uint64_t)v81 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_1f8[8] = v78;
        *(uint64_u *)&local_1f8[16] = v75;
        *(uint128_t *)&local_1f8[128] = v_shuffle32x4(v_shuffle32x4(v49, (uint128_t)*(uint32_u *)sub_140f73f40(25), 0, 1, 4, 3), v22, 0, 1, 2, 4);
        *(uint8_t *)&local_1f8[34] = 1;
        v82 = a1->f0x78_32;
        *(uint32_u *)&local_1f8[268] = v82;
        *(uint8_t *)&local_1f8[290] = 1;
        *(uint8_t *)&local_1f8[282] = 1;
        if (v77) {
            v53 = local_218;
            v67 = v82;
        } else {
            v53 = local_218;
            if (v76->f0x30_8 != 2) {
                v67 = v82;
            } else {
                v83 = *(uint128_t *)((void *)v76 + 112);
                v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v83, v83, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v85 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v84, v84, 1, 3), 0x4200000042000000, v83), *(uint128_u *)v46);
                v86 = (void *)local_210;
                v87 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
                v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                v90 = rsqrtps(v89);
                v91 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v85, *(uint128_u *)v86), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90)), 0, 0, 1, 2, 7);
                v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7))) > 0.0f)) {
                    v67 = v82;
                } else {
                    *(uint128_t *)&local_1f8[112] = *(uint128_t *)v86;
                    v67 = v82;
                }
            }
        }
    }
    if (v53 != 0 && v8->f0x30_8 == 2 && a1->f0x7f_8 == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 81))(v8)   == 0) {
            v93 = 0xffffffff;
        } else {
            sub_14006e840(VCALL(v8, 21)(v8), local_200, 0x5e453131);
            if (*(uint8_t *)local_200 == 0) {
                v93 = 0xffffffff;
            } else {
                v93 = *(uint32_u *)&local_200[4];
            }
            v67 = *(uint32_u *)&local_1f8[268];
        }
        if (v67 != (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(v8->f0x20_64 + 248) + 202) && v67 != v93) {
            v65 = 0;
            goto L_b93;
        }
    }
    if (v15->f0x1d_8 == 1) {
        *(uint64_u *)&local_1f8[48] = v39;
    }
    v65 = (uint32_t)sub_140f770d0(local_1f8, a2);
L_b93:
    v94 = (struct s_1400b2470_0 *)sub_144fab510();
    v95 = *(uint16_u *)&local_1f8[164];
    if (v95 > 8963) {
        return v65;
    }
    v96 = ((uint64_t)v95 << 1) + (uint64_t)g_149e4a210;
    v97 = atomic_add16(v96, 0xffff);
    if (v97 != 1) {
        return v65;
    }
    sub_1400b2470(v94, v95);
    return v65;
}
