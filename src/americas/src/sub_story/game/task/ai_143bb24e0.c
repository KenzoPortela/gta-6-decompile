#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bb24e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14034ba60.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9130.h"
#include "americas/src/sub_story/game/camera/camera_140603f80.h"
#include "americas/src/sub_story/game/camera/camera_140603fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14061b860.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/scene/scene_140a78f00.h"
#include "americas/src/sub_story/game/network/network_140d67110.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf940.h"
#include "americas/src/sub_story/game/camera/camera_14203ac20.h"
#include "americas/src/sub_story/game/scene/scene_14296bbb0.h"
#include "americas/src/sub_story/game/scene/scene_14296bc70.h"
#include "americas/src/sub_story/game/script/script_142f71b60.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/vfx/vfx_143bb31a0.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/peds/peds_1450ea720.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453355e0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/peds/peds_145457df0.h"
#include "americas/src/sub_story/game/vfx/vfx_145588810.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_143bb24e0(void *a1, uint32_t a2)
{
    uint128_t v1;
    uint64_t v2, v4;
    uint8_t v3;
    uint128_t local_38;
    uint8_t local_28[12];

    v1 = *(uint128_t *)a1;
    v2 = sub_144ef6280(a2);
    if (v2 != 0) {
        v3 = 1;
        if ((*(uint8_t *)(v2 + 42) & 0x10) != 0 || (*(uint8_t *)(v2 + 182) & 0x10) != 0) {
            return v3;
        }
    }
    v4 = sub_144da28f0(a2);
    if ((uint8_t)v4 != 0) {
        local_38 = v1;
        sub_144dc3790(&local_38, local_28);
        if (-195.0f >= *(float_u *)&local_28[8]) {
            return 1;
        }
    }
    return 0;
}

void sub_143bb2560(struct s_143bb2560_0 *a1, struct s_143bb2560_1 *a2)
{
    uint64_t r14;
    uint32_t v1, v5, v6, v14, v16, v20, v22, v26, v37, v49, v80, v83, v97, v98;
    struct s_143bb2560_33 *v2;
    struct s_143bb2560_34 *v3;
    uint64_t v4, v8, v12, v21, v24, v29, v32, v33, v35, v36, v39, v40, v41, v42, v45, v46, v50, v52, v53,
        v63, v65, v89, v94, v99;
    struct s_143bb2560_36 *v7;
    struct s_143bb2560_37 *v9;
    uint128_t v10, v19, v38, v54, v59, v60, v64, v67, v68, v73, v78, v84;
    struct s_143bb2560_39 *v11;
    uint8_t v13, v15, v18, v30, v31, v43, v44, v47, v56, v66, v86;
    float v17, v23, v57, v58, v61, v62, v69, v71, v72, v74, v75, v76, v79, v81, v85, v90;
    struct s_1453d8250_0 *v25;
    struct s_1453d8250_0 *v27;
    struct s_143bb2560_40 *v28;
    struct s_143bb2560_44 *v34;
    void *v48, *v70, *v82;
    bool v51, v77, v96, v100;
    struct s_143bb2560_46 *v55;
    struct s_143bb2560_50 *v87;
    struct s_143bb2560_51 *v88, *v92, *v93;
    struct s_143bb2560_52 *v91;
    struct s_14017c310_0 *v95;
    struct s_1406b0800_0 *v101;
    uint8_t local_188;
    uint8_t local_171;
    uint32_t local_170;
    uint8_t local_16a;
    uint8_t local_169;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[60];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[25];

    v1 = a2->f0x9c_32;
    v2 = (struct s_143bb2560_33 *)sub_144fa1860(v1);
    v3 = (struct s_143bb2560_34 *)sub_144dd7510(v1);
    v4 = sub_144ef6280(v1);
    if (((v4 == 0) | (v3 == NULL)) != 0) {
        v5 = v1;
    } else if (((*(uint8_t *)(v4 + 20) & 0x20) != 0 || (*(uint8_t *)(v4 + 160) & 0x20) != 0) && (uint8_t)(v3->f0xfa_8 - 9) <= 2) {
        v6 = v3->f0x9c_32;
        if (!(*(float_u *)(sub_144f80af0(v6) + 1940) >= 1.0f)) {
            v5 = v1;
        } else {
            v7 = (struct s_143bb2560_36 *)sub_144eb3780(v6);
            v8 = sub_1450e1d80((void *)v7 + 64, a2);
            r14 = v7->f0x8_64;
            if ((uint8_t)sub_1451edeb0(r14, (uint32_t)v8) == 0) {
                v5 = v1;
            } else {
                v9 = (struct s_143bb2560_37 *)sub_1451eddb0(r14, (uint32_t)v8);
                if (v9 == NULL || (v9->f0x1c_8 & 0x20) == 0) {
                    v5 = v1;
                } else if (!(0.0f > v3->f0x68_f32)) {
                    v5 = v1;
                } else {
                    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        sub_1455db8cc(&g_14ab767b8);
                        if (*(uint32_u *)&g_14ab767b8 == -1) {
                            *(uint64_u *)&g_14ab767a0 = 0;
                            sub_1450e1440(&g_14ab767a8, 0);
                            sub_1455db934(&g_14ab767b8);
                        }
                    }
                    v10 = *(uint128_u *)&g_14ab767a0;
                    *(uint64_u *)&local_148[48] = *(uint64_u *)&g_14ab767b0;
                    *(uint128_u *)&local_148[32] = v10;
                    *(ptr_u *)local_148 = local_148;
                    *(uint32_u *)&local_148[8] = 23;
                    *(uint32_u *)&local_148[24] = 0;
                    *(uint8_t *)&local_148[28] = 0;
                    *(uint64_u *)&local_148[16] = 0xffffffff00000000;
                    *(uint32_u *)&local_148[56] = 0;
                    sub_1451eda70(local_148);
                    if ((uint8_t)sub_140332520(a2, local_148) != 0) {
                        sub_144631490(a2->f0x9c_32, 0, v3);
                    }
                    v5 = a2->f0x9c_32;
                }
            }
        }
    } else {
        v5 = v1;
    }
    local_160 = (uint64_t)v3;
    v11 = (struct s_143bb2560_39 *)sub_144dd1230(v5);
    if ((uint8_t)sub_1453d8230(v5) == 0) {
        if ((uint8_t)sub_144f874e0(v5) != 0) {
            v12 = sub_144ead8e0(a2, 0);
            v13 = v12;
            if ((uint8_t)v12 != 0) {
                v14 = (r14 & 0xffffffffffffff00) | 1;
            } else {
                if (!(0.0f >= a1->f0x8_f32)) {
                    v14 = 0;
                    v15 = (uint8_t)v14 ^ 1;
                    goto L_b24;
                }
                if ((uint8_t)sub_140d67640(a2) != 0) {
                    v16 = a2->f0x9c_32;
                    v14 = (uint32_t)sub_140603fc0(v16, v16);
                    v15 = (uint8_t)v14 ^ 1;
                    goto L_b24;
                }
                v14 = 0;
            }
            v15 = (uint8_t)v14 ^ 1;
            goto L_b24;
        }
    }
    v13 = 1;
    if (v11 == NULL) {
        v14 = 0;
        v15 = 0;
    } else {
        v17 = v11->f0x44_f32;
        v18 = f32_lessgreater(v17, 1.0f) | f32_unordered(v17, 1.0f);
        v14 = v17 == 1.0f;
        v15 = v11->f0x10_8 & v18 & v18;
    }
L_b24:
    v19 = sub_140a78f00(a2);
    v20 = a2->f0x9c_32;
    v21 = sub_144da28f0(v20);
    local_168 = (uint64_t)a1;
    if ((uint8_t)v21 == 0) {
        v22 = v20;
        local_170 = 0;
    } else {
        if ((v13 & (uint8_t)v14) == 1) {
            v23 = a1->f0x10_f32;
            if (v23 >= 0.0f) {
                a1->f0x4_f32 = v23 * as_f32((uint32_t)v19);
            }
        }
        a1->f0x10_32 = 0xbf800000;
        if ((uint8_t)sub_140f0d2b0() == 0) {
            local_170 = 0;
            sub_143332190();
            v22 = a2->f0x9c_32;
        } else {
            if (local_160 == 0) {
                v24 = 0;
            } else {
                v24 = sub_140603f80(a2->f0x9c_32);
            }
            if ((v15 | (uint8_t)v14 | (uint8_t)v24) != 1) {
                v25 = (struct s_1453d8250_0 *)sub_144eda820(a2->f0x9c_32);
                if (v25 == NULL) {
                    local_170 = 0;
                } else {
                    local_170 = (uint32_t)sub_1453d8250(v25, 0, 0, 1);
                }
                sub_143332190();
                v22 = a2->f0x9c_32;
            } else {
                sub_143331f80(a2, (uint8_t)v14, v15, (uint8_t)v24);
                v26 = a2->f0x9c_32;
                v27 = (struct s_1453d8250_0 *)sub_144eda820(v26);
                if (v27 == NULL) {
                    v22 = v26;
                    local_170 = 0;
                } else {
                    local_170 = (uint32_t)sub_1453d8250(v27, 0, 0, 1);
                    v22 = v26;
                }
            }
        }
    }
    v28 = (struct s_143bb2560_40 *)sub_144f03110(v22);
    if (v28 != NULL) {
        if ((uint8_t)sub_14296bc70(v28->f0x8_64) != 0) {
            sub_145457df0(local_168, a2);
            return;
        }
        if ((uint8_t)sub_14296bbb0(v28->f0x50_32) != 0) {
            sub_145457df0(local_168, a2);
            return;
        }
    }
    v29 = sub_145049640(v22);
    v30 = v2->f0xe42_8 & 0x20;
    local_158 = v29;
    if (v30 != 0) {
        v31 = 1;
    } else {
        v31 = (*(uint8_t *)(sub_144e63d10(v22) + 564) & 0x40) >> 6;
    }
    v32 = sub_144f12450(v22);
    v33 = sub_1450ea720(a2);
    if (v31 == 0 && ((uint8_t)v32 & v15) == 0) {
        if ((uint8_t)sub_145588810(a2) == 0) {
            if (((uint8_t)v14 | (uint8_t)sub_1453355e0(a2->f0x9c_32)) == 0) {
                v34 = (struct s_143bb2560_44 *)local_168;
                v34->f0x0_32 = 0;
                if ((uint8_t)v33 == 0) {
                    v34->f0x4_32 = 0;
                }
                v35 = local_158;
                v34->f0x8_32 = 0;
                if (v35 == 0) {
                    sub_145457df0(local_168, a2);
                    return;
                }
                v36 = local_158 + 20;
                *(uint8_t *)v36 = *(uint8_t *)v36 & 0xdf;
                sub_145457df0(local_168, a2);
                return;
            }
        }
    }
    local_171 = v33;
    v37 = a2->f0x9c_32;
    if ((uint8_t)sub_144e23920(v37) == 0) {
        v38 = sub_1403c9130(v37);
        v39 = sub_141bdf940(a2);
        v40 = sub_14203ac20(v37);
        v41 = local_160;
        v42 = v2->f0xe60_64;
        local_16a = v40;
        v43 = v41 == 0 ? (uint32_t)(uint8_t)v39 : (uint32_t)(uint8_t)v40;
        local_169 = v41 != 0;
        v44 = !((v42 >> 41) & 1);
        v45 = sub_144da10f0(v37);
        if ((~v43 & v44) != 0) {
            sub_145457df0(local_168, a2);
            return;
        }
        local_150 = v45;
        if (v45 == 0) {
            v46 = 0;
            v47 = sub_140380320(v37) != 0;
        } else {
            v48 = (void *)(v45 + 848);
            v49 = (uint32_t)sub_144e92640(v48, 167);
            v50 = sub_144e92640(v48, 114);
            v51 = v49 != -1;
            v46 = ((uint64_t)v49 & 0xffffffffffffff00) | (uint8_t)v51;
            if (v51 || (uint32_t)v50 == -1) {
                if ((uint32_t)sub_144e92640(v48, 106) == -1) {
                    v52 = sub_144e92640(v48, 2);
                    v47 = 1;
                    if ((uint32_t)v52 == -1) {
                        v47 = sub_140380320(v37) != 0;
                    }
                } else {
                    v47 = 1;
                }
            } else {
                v46 = 0;
                v47 = 1;
            }
        }
        if (v13 != 0) {
            if ((uint8_t)sub_140225460(a2) != 0) {
                v53 = local_160;
                if ((uint8_t)v46 != 0) {
                    ((void * (*)(FD_ANYARGS))sub_14062de50)(a2,   &v54);
                    v55 = (struct s_143bb2560_46 *)local_168;
                    v56 = 1;
                    goto L_b108;
                }
                local_d8 = *(uint128_t *)((void *)a2 + 112);
                sub_144dc3790(&local_d8, local_148);
                v55 = (struct s_143bb2560_46 *)local_168;
                v57 = *(float_u *)&local_148[8] + 150.0f;
                if (v57 != 0.0f) {
                    v58 = v57 * -0.05f;
                    v59 = ~(uint128_t)(uint32_t)-(int32_t)(v58 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v58)), 0, 32);
                } else {
                    v59 = 0;
                }
                if (*(int32_u *)&g_14929a1f8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_14929a1f8);
                    if (*(uint32_u *)&g_14929a1f8 == -1) {
                        *(uint64_u *)&g_14929a1f0 = sub_14061b860(1, 3);
                        ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_14929a1f8, 3);
                    }
                }
                v60 = ((fn_t)*(uint64_u *)&g_14929a1f0)(v59);
                if (!(as_f32((uint32_t)v60) > 0.0f)) {
                    v61 = 1.0f;
                } else {
                    v62 = f32_fma(as_f32((uint32_t)v60), 299.0f, 1.0f);
                    v61 = as_f32((uint32_t)v_select32x4(insert128(v60, (uint32_t)-(int32_t)(v62 < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43960000, as_u32(f32_min_x86(300.0f, v62)), 0, 32)));
                }
                v63 = sub_144e6ea40(a2->f0x9c_32);
                if (v63 == 0) {
                    v64 = 0x3f800000;
                    v46 = (uint64_t)local_148;
                } else {
                    v46 = sub_144e6e9f0(v63);
                    if ((uint8_t)sub_1401ff310(v46, 0x22acf5cd6) == 0) {
                        v64 = 0x3f800000;
                    } else {
                        v64 = sub_1401ff510(v46, 0x22acf5cd6);
                    }
                }
                v65 = sub_1452f71a0(a2->f0x9c_32);
                if (v65 == 0) {
                    v66 = 0;
                } else if ((*(uint8_t *)(v65 + 16) & 0x10) != 0) {
                    v66 = 1;
                } else {
                    v66 = (*(uint8_t *)(v65 + 20) & 0x10) >> 4;
                }
                v67 = insert128(v64, as_u32(as_f32((uint32_t)v64) * v61 * *(float_u *)&g_14abbef4c), 0, 32);
                if (v55->f0x14_8 != 0) {
                    v68 = 0;
                } else {
                    v68 = v67;
                }
                if (v66 != 0) {
                    v68 = 0;
                }
                v55->f0x0_64 = v_fadd32x4(v_shuffle32x4(v67, v68, 0, 4, 2, 3), (uint128_t)v55->f0x0_64);
                v55->f0x8_32 = 0;
                v54 = 0;
                v56 = 0;
                goto L_b108;
            }
        }
        v53 = local_160;
        if (v47 == 0) {
            if (v15 == 0) {
                v55 = (struct s_143bb2560_46 *)local_168;
                v54 = 0;
                v56 = 0;
            } else {
                v69 = *(float_u *)&g_14abbef4c;
                if (as_f32((uint32_t)v38) > 0.0f && (v31 | (local_169 & local_16a) | (uint8_t)((uint32_t)(v42 >> 41) & 1)) != 0) {
                    v70 = (void *)local_168;
                    *(float_u *)v70 = v69 + *(float_u *)v70;
                }
                v55 = (struct s_143bb2560_46 *)local_168;
                v71 = v69 + v55->f0x8_f32;
                v55->f0x8_f32 = v71;
                if ((!(v71 > 0.0f) | local_171) != 0) {
                    v54 = 0;
                    v56 = 0;
                } else {
                    v72 = v71 * 1.6666666f;
                    v73 = ~(uint128_t)(uint32_t)-(int32_t)(v72 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v72)), 0, 32);
                    if (*(int32_u *)&g_14929a208 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        sub_1455db8cc(&g_14929a208);
                        if (*(uint32_u *)&g_14929a208 == -1) {
                            *(uint64_u *)&g_14929a200 = sub_14061b860(1, 2);
                            ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_14929a208, 2);
                        }
                    }
                    v74 = as_f32((uint32_t)v19) * 0.33333334f * as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_14929a200))(v73));
                    v75 = v55->f0x4_f32;
                    if (!(0.0f > v75)) {
                        if (!(v75 > 0.0f)) {
                            v54 = 0;
                            v56 = 0;
                            goto L_b108;
                        }
                        v76 = f32_fma(-v74, v69, v75);
                        v77 = !(0.0f > v76);
                    } else {
                        v76 = f32_fma(v74, v69, v75);
                        v77 = !(v76 > 0.0f);
                    }
                    v55->f0x4_f32 = v76;
                    if (v77) {
                        v54 = 0;
                        v56 = 0;
                    } else {
                        v55->f0x4_32 = 0;
                        v54 = 0;
                        v56 = 0;
                    }
                }
            }
        } else {
            v55 = (struct s_143bb2560_46 *)local_168;
            v55->f0x4_64 = 0;
            v54 = 0;
            v56 = 0;
        }
    L_b108:
        if (v53 == 0) {
            v78 = *(uint128_t *)((void *)a2 + 112);
            local_e8 = v78;
            sub_144dc3790(&local_e8, local_148);
            v79 = *(float_u *)&local_148[8];
            v80 = a2->f0x9c_32;
            v81 = v55->f0x4_f32;
            local_f8 = v78;
            local_188 = local_170;
            if ((uint8_t)sub_143bb24e0(&local_f8, v80) == 0) {
                if (-170.0f >= v79) {
                    v46 = (uint64_t)local_148;
                    v82 = (void *)v55 + 4;
                    goto L_b116;
                }
                v46 = (uint64_t)local_148;
                v82 = (void *)v55 + 4;
                goto L_b114;
            }
            v46 = (uint64_t)local_148;
            v82 = (void *)v55 + 4;
        } else {
            v83 = a2->f0x9c_32;
            v81 = v55->f0x4_f32;
            local_108 = *(uint128_t *)((void *)a2 + 112);
            local_188 = local_170;
            if ((uint8_t)sub_143bb24e0(&local_108, v83) == 0) {
                v82 = (void *)v55 + 4;
                goto L_b114;
            }
            v82 = (void *)v55 + 4;
        }
        ((void * (*)(FD_ANYARGS))sub_14062de50)(a2,   &v84);
        v85 = as_f32((uint32_t)v84);
        v56 = 1;
        v86 = 1;
        goto L_b128;
    L_b114:
        if (as_f32((uint32_t)v38) >= 0.0f) {
            if (*(float_u *)local_168 > as_f32((uint32_t)v38)) goto L_b116;
        }
        if (v81 > as_f32((uint32_t)v19)) {
            if ((uint8_t)sub_140225460(a2) != 0) goto L_b116;
        }
        v87 = (struct s_143bb2560_50 *)local_158;
        if (v87 != NULL) {
            v87->f0x14_8 = v87->f0x14_8 & 0xdf;
        }
        v88 = (struct s_143bb2560_51 *)local_168;
        v85 = as_f32((uint32_t)v54);
        v86 = 0;
        v88->f0xc_32 = 0x3f000000;
        goto L_b128;
    L_b116:
        v89 = local_168 + 12;
        v90 = *(float_u *)v89;
        if (!(v90 > 0.0f)) {
            if ((uint8_t)sub_144db7b40(a2->f0x9c_32) == 0) {
                v91 = (struct s_143bb2560_52 *)local_150;
                v85 = *(float_u *)(g_146177ec0 + ((uint64_t)(sub_14034ba60(v91->f0x650_64, v91->f0x660_64) == 0) << 2));
                v92 = (struct s_143bb2560_51 *)local_168;
                v86 = 1;
                v92->f0xc_32 = 0x3f000000;
            } else {
                v85 = 1.0f;
                v93 = (struct s_143bb2560_51 *)local_168;
                v86 = 1;
                v93->f0xc_32 = 0x3f000000;
            }
        } else {
            *(float_u *)v89 = v90 - *(float_u *)&g_14abbef4c;
            v85 = as_f32((uint32_t)v54);
            v86 = 1;
        }
    L_b128:
        v94 = sub_144e6ea40(a2->f0x9c_32);
        if (v94 != 0) {
            v95 = (struct s_14017c310_0 *)sub_144e6e9f0(v94);
            *(float_u *)local_148 = as_f32((uint32_t)v19) - *(float_u *)v82;
            sub_14017c310(v95, 0xad67c4f1, local_148, 2);
        }
        if (((local_171 ^ 1) | !(as_f32((uint32_t)v19) > 0.0f)) == 0) {
            if (0.25f >= (as_f32((uint32_t)v19) - *(float_u *)v82) / as_f32((uint32_t)v19)) {
                sub_142f71b60(0xdf450081, 0x2710, 0xfffffff3);
            }
        }
        if ((v47 | !(v85 > 0.0f)) == 0) {
            *(ptr_u *)local_148 = local_c8;
            *(ptr_u *)&local_148[8] = (void *)sub_143bb31a0;
            *(ptr_u *)local_c8 = a2;
            *(float_u *)&local_c8[8] = v85;
            *(uint64_u *)&local_c8[16] = v53;
            *(ptr_u *)&local_148[16] = (void *)sub_1403a85f0;
            *(uint8_t *)&local_c8[24] = v56;
            *(ptr_u *)&local_148[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_148);
        }
        if (v86 == 0) {
            sub_145457df0(local_168, a2);
            return;
        }
        v96 = (uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0;
        v97 = v96 ? (uint32_t)0 : 0x5394da0f;
        v98 = v96 ? (uint32_t)0 : 44;
    } else {
        v99 = sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
        v100 = ((uint8_t)v99 & (*(float_u *)(local_168 + 4) >= as_f32((uint32_t)v19))) == 0;
        v97 = v100 ? (uint32_t)0 : 0xbf510728;
        v98 = v100 ? (uint32_t)0 : 56;
    }
    if (v97 == 0) {
        sub_145457df0(local_168, a2);
        return;
    }
    if (v98 == 0) {
        sub_145457df0(local_168, a2);
        return;
    }
    v101 = (struct s_1406b0800_0 *)sub_1450bcca0(a2->f0x9c_32);
    if (v101 == NULL) {
        sub_145457df0(local_168, a2);
        return;
    }
    sub_1406b0800(v101, v97, v98);
    sub_145457df0(local_168, a2);
    return;
}
