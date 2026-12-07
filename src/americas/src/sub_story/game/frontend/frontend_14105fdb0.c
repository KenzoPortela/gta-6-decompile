#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14105fdb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140003300.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/network/network_1400f9dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/peds/peds_140294c00.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/peds/peds_140bb4750.h"
#include "americas/src/sub_story/game/network/network_140d61540.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141451c00.h"
#include "americas/src/sub_story/game/scene/scene_141551fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"

void sub_14105fdb0(struct s_14105fdb0_0 *a1)
{
    void *rbp;
    uint8_t v1, v41, v42, v44, v45, v62, v63, v67, v76;
    void *v2, *v8, *v10, *v29, *v50, *v74, *v75;
    uint32_t v3, v6, v7, v11, v15, v20, v36, v37, v38, v40, v43, v49, v65, v69, v72, v73, v77, v87, v94,
        v95, v97, v98, v99;
    uint64_t v4, v9, v12, v13, v17, v31, v33, v34, v54, v56, v60, v70, v88, v100, v103;
    struct s_14105fdb0_38 *v5;
    struct s_14105fdb0_40 *v14;
    uint16_t v16, v55, v57, v59, v61, v102, v104;
    struct s_14105fdb0_41 *v18;
    int16_t v19;
    uint128_t v21, v22, v23, v24, v25, v26, v27, v46, v47, v48, v78, v79, v80, v81, v82, v83, v84, v86,
        v90, v91, v96;
    int32_t v28, v64;
    struct s_14105fdb0_32 *v30;
    bool v32;
    struct s_14105fdb0_33 *v35;
    struct s_14105fdb0_34 *v39;
    v256_t v51, v52, v53;
    struct s_1400b2470_0 *v58;
    struct s_14105fdb0_35 *v66;
    struct s_14105fdb0_36 *v68;
    struct s_14105fdb0_42 *v71;
    float v85, v89;
    struct s_141060d60_0 *v92;
    struct s_14105fdb0_37 *v93;
    struct s_1400b2470_0 *v101;
    uint8_t local_28d;
    uint32_t local_28c;
    uint8_t local_288[76];
    uint8_t local_238[304];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    a1->f0xb0_32 = 0xffffffff;
    v1 = a1->f0x1c0_8;
    a1->f0x1c0_8 = v1 & 0xfe;
    v2 = (void *)a1 + 16;
    *(uint128_t *)v2 = 0;
    v3 = a1->f0xc4_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        v9 = (uint32_t)v4 * v5->f0x8_32;
                        a1->f0x1c0_8 = v1 | 1;
                        v10 = v8 + v9;
                        v11 = a1->f0xd0_32;
                        v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v11 << 4);
                        if (*(uint16_u *)(v12 + 8) != (uint16_t)(v11 >> 16)) {
                            v13 = 0xffffffff;
                        } else {
                            v14 = *(ptr_u *)v12;
                            if (v14 == NULL || (v15 = v14->f0x155_8, (((v15 & 0xfffffffe) != 2) & (v15 - 11 > 5)) != 0)) {
                                v13 = 0xffffffff;
                            } else {
                                v16 = (uint16_t)sub_140193d70(v14, a1->f0xd0_64, 1);
                                if (v16 == 0xffff) {
                                    v17 = 0;
                                } else {
                                    v18 = (struct s_14105fdb0_41 *)v14->f0x1a8_64;
                                    v19 = *(uint16_u *)(v18->f0x28_64 + ((uint32_t)((uint64_t)v16 * 5) << 4) + 72);
                                    if (v19 == -1) {
                                        v17 = 0;
                                    } else {
                                        v17 = *(uint32_u *)(v18->f0x20_64 + (int64_t)v19 * 112 + 8);
                                    }
                                }
                                v20 = (uint32_t)sub_14010a630(v14, v17);
                                a1->f0xb0_32 = v20;
                                v13 = v20;
                            }
                        }
                        sub_145025b00(local_288, v10, v13, 0, 0, 1);
                        v21 = *(uint128_t *)local_288;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, 0)) & 7) == 0) {
                            return;
                        }
                        v22 = *(uint128_t *)&local_288[16];
                        v23 = *(uint128_t *)&local_288[32];
                        v24 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&local_288[48]);
                        v25 = v_shuffle32x4(v21, v23, 0, 4, 1, 5);
                        v26 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
                        v27 = (uint32_t)v24;
                        *(uint128_t *)v2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v21, v23, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v25, v26, 2, 6, 3, 7), v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v26, 0, 4, 1, 5), v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
                    }
                }
            }
        }
    }
    v28 = a1->f0xc0_32;
    if (v28 >= 6) {
        sub_141060780(local_288, (uint32_t)v28);
        v29 = (void *)sub_140bb4750(*(uint32_u *)local_288);
        if (v29 != NULL) {
            v30 = *(ptr_u *)&g_14a9b33c0;
            v31 = v30->f0x10_64 & a1->f0x100_64;
            v32 = v31 >= v30->f0x18_32;
            if (v32) {
                v33 = 0;
            } else {
                v33 = v31;
            }
            v34 = v30->f0x1c_32;
            rbp = (void *)v30->f0x20_64;
            v35 = (struct s_14105fdb0_33 *)sub_140b6d360(v29, (uint8_t)((*(uint32_u *)(rbp + v33 * v34 + 136) & 0x10) >> 4));
            if (v35 != NULL) {
                v36 = v35->f0x24_32;
                v37 = v35->f0x18_32;
                local_28d = v35->f0x1c_8;
                if (__builtin_expect(!!(v36 == 0), 0)) {
                    v38 = 0;
                } else {
                    if (v32) {
                        v31 = 0;
                    }
                    v39 = (struct s_14105fdb0_34 *)sub_140f73f60(v36, *(uint32_u *)(rbp + v31 * v34 + 64));
                    if (__builtin_expect(!!(v39 != NULL), 0)) {
                        v37 = v39->f0x8_32;
                        v38 = v39->f0x0_32;
                    } else {
                        v38 = v36;
                    }
                }
                v40 = a1->f0xfc_32;
                a1->f0xd8_32 = v38;
                a1->f0xfc_32 = (f32_to_i32_trunc((float)(int32_t)(uint32_t)local_28d * (0.003921569f * (float)(int32_t)(v40 >> 24))) << 24) | (((f32_to_i32_trunc((float)(int32_t)((v37 >> 16) & 0xff) * (0.003921569f * (float)(int32_t)((v40 >> 16) & 0xff))) & 0xff) << 16) | (((f32_to_i32_trunc((float)(int32_t)((v37 >> 8) & 0xff) * (0.003921569f * (float)(int32_t)((v40 >> 8) & 0xff))) & 0xff) << 8) | (f32_to_i32_trunc((float)(int32_t)(v37 & 0xff) * (0.003921569f * (float)(int32_t)(v40 & 0xff))) & 0xff)));
            }
        }
    }
    *(uint32_u *)&local_288[16] = 0;
    *(uint32_u *)&local_288[68] = 0x3f800000;
    sub_140b6df90(local_238);
    *(uint64_u *)&local_238[164] = 0x4040000040400000;
    v41 = *(uint8_t *)&local_238[173];
    *(uint64_u *)local_288 = a1->f0xb8_64;
    *(uint8_t *)&local_288[12] = (uint8_t)sub_141060760((uint32_t)v28);
    *(uint32_u *)&local_288[72] = a1->f0xfc_32;
    *(uint128_t *)&local_288[48] = *(uint128_t *)((void *)a1 + 96);
    *(uint32_u *)&local_288[64] = a1->f0xf8_32;
    *(uint128_t *)&local_288[32] = *(uint128_t *)a1;
    *(uint32_u *)&local_288[8] = a1->f0xd8_32;
    *(uint8_t *)&local_238[172] = a1->f0x190_8;
    *(uint64_u *)&local_238[128] = a1->f0x100_64;
    v42 = a1->f0x1c0_8 >> 1;
    v43 = ((uint64_t)rbp & 0xffffffffffffff00) | v42;
    v44 = v42 & 0xf;
    v45 = v44;
    *(uint8_t *)&local_238[173] = (v41 & 0x10) | v44;
    v46 = *(uint128_u *)((void *)a1 + 408);
    v47 = a1->f0x194_32;
    *(uint32_u *)&local_238[160] = a1->f0x1a8_32;
    *(uint64_u *)&local_238[152] = (uint64_t)(v46 >> 64);
    *(uint64_u *)&local_238[192] = a1->f0x1b0_64;
    *(uint128_t *)&local_238[208] = *(uint128_t *)((void *)a1 + 64);
    *(uint64_u *)&local_238[224] = a1->f0x1b8_64;
    *(uint128_t *)&local_238[240] = *(uint128_t *)((void *)a1 + 32);
    *(uint128_t *)&local_238[256] = *(uint128_t *)((void *)a1 + 48);
    v48 = *(uint128_u *)((void *)a1 + 232);
    v49 = a1->f0xf4_32;
    *(uint128_u *)&local_238[136] = insert128(v_shuffle32x4(v48, v47, 0, 4, 2, 3), (uint64_t)v46, 64, 64);
    *(uint64_u *)&local_238[176] = a1->f0xc4_64;
    *(uint64_u *)&local_238[184] = a1->f0xd0_64;
    *(uint32_u *)&local_238[272] = a1->f0xb0_32;
    v50 = (void *)a1 + 272;
    v51 = *(v256_u *)v50;
    v52 = *(v256_u *)((void *)a1 + 304);
    v53 = *(v256_u *)((void *)a1 + 354);
    *(v256_u *)&local_238[64] = *(v256_u *)((void *)a1 + 336);
    *(v256_u *)local_238 = v51;
    *(v256_u *)&local_238[32] = v52;
    *(v256_u *)&local_238[82] = v53;
    if ((void *)local_238 == v50) {
        v54 = (uint64_t)(v48 >> 32);
    } else {
        v55 = a1->f0x182_16;
        if (__builtin_expect(!!(v55 < 8964), 0)) {
            v56 = ((uint64_t)v55 << 1) + (uint64_t)g_149e4a210;
            v57 = atomic_add16(v56, 1);
        }
        v58 = (struct s_1400b2470_0 *)sub_144fab510();
        v59 = *(uint16_u *)&local_238[114];
        if (v59 < 8964) {
            v60 = ((uint64_t)v59 << 1) + (uint64_t)g_149e4a210;
            v61 = atomic_add16(v60, 0xffff);
            if (__builtin_expect(!!(v61 == 1), 0)) {
                sub_1400b2470(v58, v59);
                v45 = *(uint8_t *)&local_238[173] & 0xef;
            }
        }
        *(uint16_u *)&local_238[114] = a1->f0x182_16;
        v43 = ((uint64_t)rbp & 0xffffffffffffff00) | (a1->f0x1c0_8 >> 1);
        v49 = a1->f0xf4_32;
        v54 = a1->f0xec_64;
    }
    v62 = ((uint8_t)v43 & 0x10) | v45;
    v63 = v62;
    *(uint32_u *)&local_238[116] = a1->f0x184_32;
    *(uint32_u *)&local_288[68] = v49;
    *(uint64_u *)&local_238[164] = v54;
    *(uint8_t *)&local_238[173] = v62;
    v64 = a1->f0xc0_32;
    if (v64 > 5) {
        sub_141060780(&local_28c, (uint32_t)v64);
        v65 = local_28c;
        *(uint32_u *)&local_288[16] = v65;
        v66 = (struct s_14105fdb0_35 *)sub_140bb4750(v65);
        if (v66 != NULL) {
            v67 = (v62 & 0xbf) | (v66->f0x9_8 << 6);
            *(uint8_t *)&local_238[173] = v67;
            v63 = v67;
        }
    } else {
        *(uint32_u *)&local_288[16] = 0;
    }
    if (*(uint8_t *)&local_288[12] == 6) {
        *(uint128_t *)&local_238[288] = *(uint128_t *)v2;
        *(uint32_u *)&local_238[272] = a1->f0xb0_32;
        v68 = *(ptr_u *)&local_238[192];
        if (__builtin_expect(!!(v68->f0x54_8 == 1), 0)) {
            v69 = *(uint32_u *)&local_238[180];
            v70 = (uint64_t)v69 & 0x1ffff;
            if (v70 != 0x1ffff) {
                v71 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v69 >> 17) & 0x1f) << 3));
                if (v71 != NULL) {
                    v72 = *(uint32_u *)(v71->f0x28_64 + (v70 << 2));
                    if (((v72 >> 17) & 0x3ff) == v69 >> 22) {
                        v73 = v71->f0x30_32;
                        if ((v72 & v73) == v73) {
                            v74 = (void *)v71->f0x0_64;
                            if (v74 != NULL) {
                                v75 = v74 + (uint32_t)v70 * v71->f0x8_32;
                                if (*(uint8_t *)(v75 + 48) == 3) {
                                    if ((uint8_t)sub_14062d8c0(v75, 0.0f) == 0) {
                                        v76 = v63 | 4;
                                        *(uint8_t *)&local_238[173] = v76;
                                        v63 = v76;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((v63 & 4) == 0) {
            v77 = *(uint32_u *)&local_288[8];
            if (v77 != 0) {
                if (v68 != NULL) {
                    v78 = *(uint128_t *)&local_238[208];
                    v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                    v82 = rsqrtps(v81);
                    v83 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v81) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v78);
                    v84 = sub_144e8f130(*(uint32_u *)&local_238[224], v68->f0x40_32, v68->f0x44_32);
                    v85 = v68->f0x60_f32;
                    v86 = *(uint128_t *)&local_288[32];
                    v87 = *(uint32_u *)&local_238[176];
                    v88 = (uint64_t)v87 & 0x1ffff;
                    v89 = *(float_u *)&local_288[64];
                    v90 = (uint128_t)as_u32(v89 * 0.5f * f32_fma(as_f32((uint32_t)v84), v68->f0x64_f32 - v85, v85));
                    v91 = v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v83);
                    if (v88 == 0x1ffff) {
                        v92 = NULL;
                    } else {
                        v93 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v87 >> 17) & 0x1f) << 3));
                        if (v93 == NULL) {
                            v92 = NULL;
                        } else {
                            v94 = v93->f0x30_32;
                            v95 = *(uint32_u *)(v93->f0x28_64 + (v88 << 2));
                            v92 = (struct s_141060d60_0 *)((((v87 >> 22) ^ ((v95 >> 17) & 0x3ff)) | ((v95 & v94) ^ v94)) == 0 ? v93->f0x8_32 * (uint32_t)v88 + v93->f0x0_64 : 0);
                        }
                    }
                    v96 = *(uint128_t *)&local_288[48];
                    v97 = v68->f0x7c_32;
                    v99 = *(uint32_u *)&local_288[72];
                    v98 = *(uint32_u *)&local_238[136];
                    v100 = *(uint64_u *)&local_238[128];
                    local_78 = v_fadd32x4(v91, v86);
                    local_68 = v_fsub32x4(v86, v91);
                    local_88 = v96;
                    sub_141060d60(v92, v77, &local_68, &local_78, &local_88, v89, v99, v98, v100, v97, local_238);
                }
            }
        }
    }
    sub_1410607a0(local_288);
    v101 = (struct s_1400b2470_0 *)sub_144fab510();
    v102 = *(uint16_u *)&local_238[114];
    if (__builtin_expect(!!(v102 >= 8964), 1)) {
        return;
    }
    v103 = ((uint64_t)v102 << 1) + (uint64_t)g_149e4a210;
    v104 = atomic_add16(v103, 0xffff);
    if (v104 != 1) {
        return;
    }
    sub_1400b2470(v101, v102);
    return;
}

int32_t sub_141060760(uint64_t a1)
{
    return (uint32_t)a1 > 6 ? 0 : (uint32_t)((uint64_t)0x40306050201 >> ((uint8_t)(a1 << 3) & 0x3f));
}

void sub_141060780(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1499a440c;
    *(uint32_u *)a1 = 0;
    if (v1 != 0) {
        *(uint32_u *)a1 = *(uint32_u *)(*(uint64_u *)&g_1499a4410 + ((uint64_t)a2 << 2) - 24);
    }
    return;
}

void sub_1410607a0(struct s_1410607a0_0 *a1)
{
    int8_t v1, v8, v9, v15, v33, v37, v46, v59;
    uint32_t v2, v3, v4, v7, v12, v22, v27, v28, v31, v34, v35, v38, v39, v40, v41, v44, v47, v48, v49,
        v58, v60, v61, v62, v64, v65, v66, v67, v68;
    uint64_t v5, v6, v11, v17, v18, v23, v24, v25, v30, v63;
    void *v10, *v19, *v21, *v29, *v32, *v50, *v52;
    struct s_1410607a0_32 *v13;
    struct s_1410607a0_35 *v14;
    struct s_1410607a0_36 *v16;
    bool v20;
    struct s_1410607a0_33 *v26;
    struct s_1410607a0_34 *v36;
    uint128_t v42, v51, v53, v54, v55, v56, v57;
    struct s_1410607a0_37 *v43;
    struct s_1410607a0_38 *v45;
    uint8_t local_f4[12];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_80[24];

    v1 = a1->f0xc_8;
    if (v1 != 6) {
        v2 = *(uint32_u *)&g_148758ac8;
        v3 = a1->f0x8_32;
        if (__builtin_expect(!!(((v3 == 0) | (v2 == 0)) != 0), 1)) {
            return;
        }
        v4 = v2 - 1;
        v5 = *(uint64_u *)&g_148758ad0;
        v6 = v4 & v3;
        v7 = *(uint32_u *)(v5 + (v6 << 4));
        v8 = v7 != 0;
        if (((v7 != v3) & v8) != 1) {
            v9 = v8;
        } else {
            v10 = (void *)(v5 + 16);
            do {
                v6 = (uint32_t)(((v6 << 4) + (uint64_t)v10 - v5) >> 4) & v4;
                v11 = v6 << 4;
                v12 = *(uint32_u *)(v5 + v11);
                v9 = v12 != 0;
            } while (v12 != 0 && v12 != v3);
        }
        if (v9 == 0) {
            return;
        }
        v13 = *(ptr_u *)(v5 + (v6 << 4) + 8);
        if (v13 == NULL) {
            return;
        }
        v14 = (struct s_1410607a0_35 *)v13->f0x0_64;
        if (v14 == NULL || v14->f0x0_64 == 0 || v14->f0x8_64 == 0) {
            return;
        }
        if (v14->f0x10_64 == 0) {
            return;
        }
        if (v14->f0x18_64 == 0) {
            return;
        }
        v15 = a1->f0xfd_8;
        a1->f0xfd_8 = v15 & 0x7f;
        if ((v13->f0x4d_8 & 8) == 0 || (v16 = *(uint64_u *)&g_14a9b33c0, v17 = v16->f0x10_64 & a1->f0xd0_64, v18 = v16->f0x1c_32, v19 = v16->f0x20_64, v20 = v17 >= v16->f0x18_32, (*(uint8_t *)(v19 + (v20 ? 0 : v17) * v18 + 140) | *(uint8_t *)(v19 + (v20 ? 0 : v17 * v18) + 141)) != 1)) {
            v21 = (void *)a1 + 253;
        } else {
            a1->f0xfd_8 = v15 | 0x80;
            a1->f0xf4_64 = 0;
            v21 = (void *)a1 + 253;
        }
    } else {
        a1->f0xfd_8 = a1->f0xfd_8 & 0x7f;
        v13 = NULL;
        v21 = (void *)a1 + 253;
    }
    v22 = a1->f0x100_32;
    v23 = (uint32_t)v1 << 5;
    v24 = v23 + (uint64_t)g_146b17b50;
    v25 = (uint64_t)v22 & 0x1ffff;
    if (v25 != 0x1ffff) {
        v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3));
        if (v26 != NULL) {
            v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
            if (((v27 >> 17) & 0x3ff) == v22 >> 22) {
                v28 = v26->f0x30_32;
                if ((v27 & v28) == v28) {
                    v29 = (void *)v26->f0x0_64;
                    if (v29 != NULL) {
                        v30 = (uint32_t)v25 * v26->f0x8_32;
                        v31 = *(uint32_u *)(g_146b17b6c + v23);
                        if (__builtin_expect(!!((uint8_t)sub_141553470(v31) == 0), 0)) {
                            return;
                        }
                        v32 = v29 + v30;
                        *(ptr_u *)&local_f4[4] = v21;
                        v33 = *(uint8_t *)(v32 + 48);
                        v34 = (uint32_t)v33 & 0x1f;
                        if (lshr32(28, v34) & 1) {
                            v35 = a1->f0x10_32;
                            if ((uint8_t)sub_1400f9dc0(v35, *(uint32_u *)&g_149587500) != 0) {
                                v36 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v33 << 3));
                                v37 = a1->f0xfc_8;
                                v38 = a1->f0x48_32;
                                v39 = a1->f0xe8_32;
                                v40 = (uint32_t)(((uint64_t)v32 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
                                v41 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)v40 << 2));
                                local_98 = 0x3f80000000000000;
                                local_a8 = *(uint128_t *)((void *)a1 + 48);
                                v42 = *(uint128_t *)((void *)a1 + 32);
                                *(uint32_u *)local_80 = (v34 << 17) | v40 | ((v41 << 5) & 0xffc00000);
                                *(uint32_u *)&local_80[4] = 0;
                                *(ptr_u *)&local_80[8] = (void *)&g_14980fab0;
                                local_b8 = v42;
                                *(uint64_u *)&local_80[16] = 0;
                                sub_140294c00(local_80, v35, &local_b8, &local_a8, &local_98, v39, (void *)a1 + 208, v38, v37);
                                return;
                            }
                        }
                        v43 = *(ptr_u *)(v32 + 56);
                        if (v43 == NULL) {
                            v44 = 0;
                        } else {
                            v44 = (uint32_t)1 << (v43->f0x155_8 & 0x1f);
                        }
                        if ((v31 & v44) == 0) {
                            return;
                        }
                        v21 = *(ptr_u *)&local_f4[4];
                    }
                }
            }
        }
    }
    v45 = (struct s_1410607a0_38 *)sub_14334fe60(a1->f0x0_64, v13, v24, a1);
    if (v45 == NULL) {
        return;
    }
    v45->f0x7c_32 = a1->f0x48_32;
    v46 = a1->f0xc_8;
    if (v46 == 0) {
        v47 = 10;
        v45->f0x84_32 = v47;
    } else if (v46 == 3) {
        v48 = 10;
        v45->f0x84_32 = v48;
    } else if (v46 == 6) {
        v49 = 50;
        v45->f0x84_32 = v49;
    }
    v50 = (void *)a1 + 32;
    v51 = *(uint128_t *)v50;
    local_e8 = v51;
    if ((uint8_t)sub_143350470(v45, &local_e8, local_f4) == 0) {
        v52 = (void *)v45 + 80;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v52)) & 7) == 0 && v45->f0x88_32 != 0) {
            v53 = v_fsub32x4(v51, *(uint128_u *)((void *)v45 + 192));
            v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = rsqrtps(v56);
            *(uint128_t *)v52 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v56), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v53), 0x3f800000);
        }
        v58 = *(uint32_u *)local_f4;
        if (v58 != 1 || a1->f0xc_8 != 0) {
            if (__builtin_expect(!!(v58 == 2), 1)) {
                return;
            }
        } else {
            v59 = *(uint8_t *)v21;
            if ((v59 & 1) != 0) {
                if ((v59 & 2) == 0) {
                    if (v45->f0x88_32 + 500 >= *(uint32_u *)&g_14abbef40) {
                        v45->f0x84_32 = v45->f0x84_32 + 1;
                        return;
                    }
                }
                v60 = a1->f0xf8_32;
                v62 = a1->f0x48_32;
                v63 = a1->f0xd0_64;
                v61 = a1->f0xd8_32;
                v64 = a1->f0xf0_32;
                v65 = a1->f0xec_32;
                v66 = a1->f0xe4_32;
                v67 = a1->f0xe0_32;
                v68 = a1->f0xdc_32;
                local_c8 = *(uint128_t *)((void *)a1 + 48);
                local_d8 = *(uint128_t *)v50;
                sub_141451c00(a1->f0x10_32, 0, &local_d8, &local_c8, v68, v67, v66, v65, v64, v63, v62, 1, 0, 0, 0, v61, v60, 0x3f800000);
            }
        }
    } else {
        sub_141551fa0(v45, a1);
    }
    v45->f0x84_32 = v45->f0x84_32 + 1;
    return;
}

void sub_141060d60(struct s_141060d60_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint64_t a11)
{
    bool v1;
    uint8_t v2, v44;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v26, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    float v23;
    uint32_t v24, v25, v29, v43, v46;
    struct s_14095b900_0 *v27;
    uint64_t v28, v39, v40, v41, v42;
    struct s_141060d60_32 *v45;
    uint8_t local_1e8[297];

    v1 = a1 == NULL;
    if (v1) {
        v2 = 16;
    } else {
        v2 = (a1->f0x30_8 == 2) | 0x10;
    }
    if (*(uint8_t *)(g_14ab83a12 + v2) != 0) {
        return;
    }
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, v3)) & 7) == 0) {
        return;
    }
    v5 = v_fsub32x4(v3, v4);
    v6 = *(uint128_t *)a5;
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10);
    v12 = v_fmul32x4(v11, v5);
    v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    v15 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v13, v_shuffle32x4(v6, v6, 2, 0, 5, 7)));
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
    if (v23 == 0.0f) {
        return;
    }
    v24 = a10;
    v25 = a8;
    v26 = a6;
    v27 = (struct s_14095b900_0 *)a11;
    v28 = a9;
    v29 = a7;
    *(uint64_u *)&local_1e8[4] = 0x1ffff00000000;
    *(uint128_t *)&local_1e8[16] = 0;
    *(uint16_u *)&local_1e8[33] = 0;
    *(uint64_u *)&local_1e8[48] = 0xffffffffffffffff;
    *(uint64_u *)&local_1e8[56] = 0xffffffff00000000;
    *(uint128_t *)&local_1e8[144] = 0;
    *(uint16_u *)&local_1e8[164] = 0xffff;
    v30 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v31 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v32 = v_fmuladd32x4(v_fneg32x4(v31), v13, v_fmul32x4(v14, v30));
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32);
    *(v256_u *)&local_1e8[168] = *(v256_t *)&g_146175ea0;
    v38 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v9)), 0, 32) & insert128(v11, as_u32(as_f32((uint32_t)v11) * as_f32((uint32_t)v9)), 0, 32);
    *(uint64_u *)&local_1e8[200] = 0x3f800000;
    *(uint64_u *)&local_1e8[208] = 0x3f800000bf800000;
    *(uint128_u *)&local_1e8[216] = 0;
    *(uint64_u *)&local_1e8[232] = 0;
    *(uint64_u *)&local_1e8[240] = 0x3f8000003e4ccccd;
    *(uint64_u *)&local_1e8[248] = 0x3f80000040a00000;
    *(uint64_u *)&local_1e8[256] = 0x3f8000003f19999a;
    *(uint16_u *)&local_1e8[264] = 0;
    *(uint64_u *)&local_1e8[268] = 0xffffffffffffffff;
    *(uint64_u *)&local_1e8[276] = 0xffffffff;
    *(uint16_u *)&local_1e8[284] = 257;
    *(uint32_u *)&local_1e8[286] = 0;
    *(uint16_u *)&local_1e8[290] = 0;
    *(uint8_t *)&local_1e8[292] = 1;
    *(uint32_u *)&local_1e8[293] = 0;
    *(uint32_u *)local_1e8 = a2;
    *(uint8_t *)&local_1e8[32] = v2;
    *(uint128_t *)&local_1e8[64] = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v5, v4);
    *(uint128_t *)&local_1e8[112] = v37;
    *(uint128_t *)&local_1e8[80] = v20;
    *(uint128_t *)&local_1e8[96] = v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v37, v37, 2, 0, 5, 7), v_fmul32x4(v31, v_shuffle32x4(v37, v37, 1, 2, 4, 7)));
    v39 = sub_140f73f40(v2);
    v40 = *(uint64_u *)&g_146df5b88;
    v41 = (uint64_t)(uint32_t)v40 * 0x5cdcfaa7 + (v40 >> 32);
    *(uint128_t *)&local_1e8[128] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v26, v38, 0, 4, 2, 3), (uint128_t)*(uint32_u *)v39, 0, 1, 4, 3), v26, 0, 1, 2, 4);
    *(uint32_u *)&local_1e8[160] = v29;
    *(uint8_t *)&local_1e8[280] = ((uint32_t)v41 & 0x7fff) < 0x3fff;
    v42 = (uint64_t)(uint32_t)v41 * 0x5cdcfaa7 + (v41 >> 32);
    *(uint64_u *)&g_146df5b88 = v42;
    *(uint8_t *)&local_1e8[281] = ((uint32_t)v42 & 0x7fff) < 0x3fff;
    *(uint32_u *)&local_1e8[192] = v24;
    *(uint32_u *)&local_1e8[180] = v25;
    *(uint64_u *)&local_1e8[40] = v28;
    if (v1) {
        v43 = 0x1ffff;
    } else {
        v44 = a1->f0x30_8;
        v45 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v44 << 3));
        v46 = (uint32_t)(((uint64_t)a1 - v45->f0x0_64) / v45->f0x8_32) & 0x1ffff;
        v43 = (((uint32_t)v44 & 0x1f) << 17) | v46 | ((*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1e8[8] = v43;
    *(uint8_t *)&local_1e8[283] = v1;
    *(uint8_t *)&local_1e8[282] = a1 != NULL;
    *(uint8_t *)&local_1e8[285] = 0;
    *(uint8_t *)&local_1e8[288] = 1;
    sub_140f770d0(local_1e8, v27);
    return;
}
