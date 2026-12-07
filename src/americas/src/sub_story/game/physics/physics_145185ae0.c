#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145185ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_1400485b0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_14005acb0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/system/system_14011e0a0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_1401767c0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/script/script_14021f800.h"
#include "americas/src/sub_story/game/script/script_14021fd30.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1402ba4c0.h"
#include "americas/src/sub_story/game/task/ai_1402ba4d0.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/task/ai_1402bace0.h"
#include "americas/src/sub_story/game/task/ai_1402bae50.h"
#include "americas/src/sub_story/game/task/ai_1402bbbf0.h"
#include "americas/src/sub_story/game/task/ai_1402bbc00.h"
#include "americas/src/sub_story/game/renderer/renderer_140392ca0.h"
#include "americas/src/sub_story/game/audio/audio_140454c40.h"
#include "americas/src/sub_story/game/scene/scene_140555400.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/network/network_1407de650.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89d20.h"
#include "americas/src/sub_story/game/task/ai_140d86370.h"
#include "americas/src/sub_story/game/task/ai_140dc5400.h"
#include "americas/src/sub_story/game/system/system_140e82830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144840130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/vfx/vfx_14486eae0.h"
#include "americas/src/sub_story/game/vfx/vfx_14486efd0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/vfx/vfx_144e976e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/peds/peds_14526a670.h"
#include "americas/src/sub_story/game/scene/scene_1452ff750.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"

uint64_t sub_145185ae0(struct s_145185ae0_0 *a1, void *a2, uint32_t a3, uint128_t a4)
{
    struct s_145185ae0_32 *v1;
    uint64_t v2, v3;
    void *v4;
    uint128_t local_48;

    v1 = (struct s_145185ae0_32 *)a1->f0x8_64;
    if (v1->f0x34_32 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = (void *)(v1->f0x38_64 + v2);
            local_48 = *(uint128_t *)a2;
            sub_145185b50(v4, &local_48, a3, a4);
            v1 = (struct s_145185ae0_32 *)a1->f0x8_64;
            v3 = v3 + 1;
            v2 = v2 + 272;
            a4 = __clobbered_xmm3;
        } while (v3 < v1->f0x34_32);
    }
    return (uint64_t)v1;
}

void sub_145185b50(struct s_145185b50_0 *a1, void *a2, uint32_t a3, uint128_t a4)
{
    struct s_145185b50_32 *v1, *v11, *v43;
    void *v2, *v8, *v20, *v26, *v27, *v28, *v29, *v30, *v32, *v33, *v37, *v39, *v41, *v55, *v56, *v57,
        *v60, *v61;
    struct s_145185b50_34 *v3, *v44, *v52, *v59;
    uint64_t v4, v10, v22, v31, v42, v46, v66;
    uint128_t v5, v6, v13, v16, v34, v35, v40, v50, v53, v54, v58, v64;
    struct s_145185b50_44 *v7;
    struct s_1451c5ee0_0 *v9;
    float v12, v15;
    struct s_145185b50_36 *v14, *v63;
    struct s_145185b50_38 *v17;
    struct s_145185b50_39 *v18;
    struct s_145185b50_40 *v19;
    uint32_t v21, v24, v25, v45, v48, v49, v65;
    struct s_145185b50_41 *v23;
    struct s_145185b50_42 *v36;
    struct s_145185b50_43 *v38;
    struct s_145185b50_33 *v47;
    uint8_t v51;
    struct class_1461d96f0 *v62;
    uint128_t local_148;
    uint8_t local_138[16];
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_145185b50_32 *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a1->f0xfc_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v2 = (void *)a1 + 104;
    if (sub_144da31b0(v2) == 0) {
        if (sub_1451dc190(a1->f0x70_64) == 0 && a1->f0xdc_32 + 2 <= 2 && a1->f0x60_64 == 0) {
            if (a1->f0x10d_8 == 1) {
                v3 = (struct s_145185b50_34 *)v1->f0xe0_64;
                if (v3 != NULL && (v3->f0x104_8 & 0x10) != 0) {
                    local_c8 = *(uint128_t *)a1;
                    sub_1402bb440(v1->f0xd4_32, v1->f0xd8_64, 1, a3, &local_c8);
                }
            }
            v4 = 0x5bf7f75e;
            sub_140892300(a1, v4);
            a1->f0xfc_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
    }
    if (a1->f0xd0_32 == 1) {
        if ((uint8_t)sub_140d87890(a1, v1->f0xe0_64) == 0) {
            a4 = __clobbered_xmm3;
        } else {
            a1->f0xd0_32 = 2;
            a4 = __clobbered_xmm3;
        }
    }
    sub_145186410(&local_148, a1->f0xcc_32, a1->f0x105_8);
    v5 = local_148;
    v6 = v_fsub32x4(v5, *(uint128_u *)a1);
    if (a1->f0xd0_32 == 0) {
        local_88 = local_148;
        if ((uint8_t)sub_145186b60(a1, a1->f0x40_64, &local_88, a4) != 0) {
            v7 = (struct s_145185b50_44 *)sub_144da31b0(v2);
            if (v7 != NULL) {
                v8 = (void *)(v7->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v7->f0x7e_8 * 0x8ad0 + 0x8ac0));
                local_d8 = *(uint128_t *)a1;
                sub_145020110(v8, &local_d8, 1);
            }
            v9 = (struct s_1451c5ee0_0 *)a1->f0x48_64;
            if (v9 != NULL) {
                local_98 = *(uint128_t *)a1;
                sub_1451c5ee0(v9, &local_98);
            }
            v10 = sub_1451dc190(a1->f0x70_64);
            if (v10 != 0) {
                *(uint128_t *)(v10 + 16) = *(uint128_t *)a1;
            }
        }
    }
    if (sub_144da31b0(v2) != 0) {
        v11 = (struct s_145185b50_32 *)a1->f0x40_64;
        v12 = v11->f0x148_f32;
        if ((*(uint32_u *)(v11->f0xf0_64 + 4) & 3) == 1) {
            v13 = *(uint32_u *)(*(uint64_u *)&g_14ab73228 + 0x3158);
        } else {
            v13 = 0;
        }
        v14 = (struct s_145185b50_36 *)a1->f0x58_64;
        v15 = as_f32((uint32_t)v13) + v12;
        v16 = insert128(v13, as_u32(v15), 0, 32);
        if (v14 != NULL) {
            v17 = (struct s_145185b50_38 *)v14->f0x10_64;
            if (__builtin_expect(!!(v17 != NULL), 0)) {
                v16 = insert128(v13, as_u32(f32_fma((float)(int32_t)v17->f0x24_32, 0.01f, v15)), 0, 32);
            }
        }
        v18 = (struct s_145185b50_39 *)sub_144da31b0(v2);
        sub_144e63040(v18->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v18->f0x7e_8 * 0x8ad0 + 0x8ac0), v16);
    }
    if (sub_144da31b0(v2) != 0) {
        if ((uint8_t)sub_145187900(a1->f0x40_64, local_138) != 0) {
            v19 = (struct s_145185b50_40 *)sub_144da31b0(v2);
            v20 = (void *)(v19->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v19->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_e8 = *(uint128_t *)local_138;
            sub_14526a670(v20, &local_e8);
        }
        v21 = a1->f0xb0_32;
        v22 = (uint64_t)v21 & 0x1ffff;
        if (v22 != 0x1ffff) {
            v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
            if (v23 != NULL) {
                v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                if (((v24 >> 17) & 0x3ff) == v21 >> 22) {
                    v25 = v23->f0x30_32;
                    if ((v24 & v25) == v25) {
                        v26 = (void *)v23->f0x0_64;
                        if (v26 != NULL) {
                            v27 = v26 + (uint32_t)v22 * v23->f0x8_32;
                            local_11c = 0;
                            local_120 = 0;
                            sub_1402ba4e0(v27, &local_120, &local_11c);
                            v28 = (void *)sub_144da31b0(v2);
                            v29 = *(ptr_u *)v28;
                            VTCALL(v29, 3)(v28, 0x85995b82, v29);
                            v30 = v27 + 156;
                            v31 = sub_144e98ba0(*(uint32_u *)v30);
                            if (__builtin_expect(!!(v31 != 0), 0)) {
                                v32 = (void *)sub_144da31b0(v2);
                                v33 = (void *)(v31 + 48);
                                v34 = sub_1452ff750(v33, 0, 0);
                                v35 = sub_140555400(v33, 0, 0);
                                VCALL(v32, 3)(v32, 0x44fbeafa, (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v34)) & insert128(v35, as_u32(as_f32((uint32_t)v35) / as_f32((uint32_t)v34)), 0, 32));
                            }
                            if (*(uint8_t *)(v27 + 48) == 4) {
                                if (sub_144e7de50(v27, 0xffffffff) != 0) {
                                    v36 = (struct s_145185b50_42 *)VCALL(v27, 44)(v27);
                                    if (__builtin_expect(!!(v36 != NULL), 0)) {
                                        sub_14506cc20(v36->f0xa2_16, 0x5ef09723);
                                        v37 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(v2, 35);
                                        VCALL(v37, 3)(v37, 0xa4b283a9);
                                    }
                                }
                                v38 = (struct s_145185b50_43 *)sub_145186450(*(uint32_u *)v30);
                                v39 = (void *)sub_144da31b0(v2);
                                if (v38 != NULL) {
                                    sub_1402ba4c0(v38->f0x1c8_64);
                                    VCALL(v39, 3)(v39, 0x77f5d0b5);
                                    v39 = (void *)sub_144da31b0(v2);
                                    ((void (*)(FD_ANYARGS))sub_1402ba4d0)(v38->f0x1c8_64,   &v40);
                                    v41 = *(ptr_u *)v39;
                                    v42 = 0x3b80902b;
                                } else {
                                    v41 = *(ptr_u *)v39;
                                    v42 = 0x77f5d0b5;
                                    v40 = 0;
                                }
                                ((fn_t)*(uint64_u *)(v41 + 24))(v39, v42, v40);
                            }
                        }
                    }
                }
            }
        }
        v43 = (struct s_145185b50_32 *)a1->f0x40_64;
        v44 = (struct s_145185b50_34 *)v43->f0xe0_64;
        if (v44 != NULL) {
            sub_1402ba5a0(v44, sub_144da31b0(v2), v43);
        }
    }
    v45 = a1->f0xb0_32;
    v46 = (uint64_t)v45 & 0x1ffff;
    if (v46 != 0x1ffff) {
        v47 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v45 >> 17) & 0x1f) << 3));
        if (v47 != NULL) {
            v48 = *(uint32_u *)(v47->f0x28_64 + (v46 << 2));
            if (((v48 >> 17) & 0x3ff) == v45 >> 22) {
                v49 = v47->f0x30_32;
                if ((v48 & v49) == v49 && v47->f0x0_64 != 0) goto L_b16;
            }
        }
    }
    if (a1->f0x10a_8 == 0) {
        if (a1->f0x104_8 != 6) {
            local_148 = *(uint128_t *)((void *)a1 + 32);
        }
        if (a1->f0x10b_8 == 1) {
            local_148 = v_fadd32x4(local_148, *(uint128_u *)a2);
        }
    }
L_b16:
    v50 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    if (a1->f0x104_8 == 4) {
        local_a8 = *(uint128_t *)a1;
        if ((uint8_t)sub_140dc5400(&local_a8) != 0) {
            v51 = a1->f0x107_8;
            *(uint32_u *)local_138 = 0;
            local_b8 = *(uint128_t *)a1;
            sub_1409341a0(&local_b8, v51, local_138, (void *)a1 + 240);
        }
        if (a1->f0xf0_f32 > 0.0f) {
            if (sub_144da31b0(v2) != 0) {
                v52 = *(ptr_u *)(a1->f0x40_64 + 224);
                sub_14486efd0(v52->f0x64_32, v52->f0x68_64, local_138);
                v53 = sub_144d9ff70(&g_149e71cd8, sub_144d9ff70(&g_149e71ca0, *(uint32_u *)local_138));
                ((int8_t (*)(FD_ANYARGS))sub_1450c3c60)((void *)a1 + 184, a1->f0xf0_32,   &v54);
                powf(v54, v53);
                v55 = (void *)sub_144da31b0(v2);
                VCALL(v55, 3)(v55, 0x283bccce);
                v56 = (void *)sub_144da31b0(v2);
                v57 = *(ptr_u *)v56;
                VTCALL(v57, 3)(v56, 0xdc2ae03c, v57);
            }
        }
    }
    v58 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    if (sub_144da31b0(v2) != 0) {
        v59 = *(ptr_u *)(a1->f0x40_64 + 224);
        if (v59 != NULL) {
            if (sub_14513d310(v59, 0xa2b6991c) != 0) {
                v60 = (void *)sub_144da31b0(v2);
                v61 = *(ptr_u *)v60;
                VTCALL(v61, 3)(v60, 0xa2b6991c, v61);
            }
        }
    }
    v62 = (struct class_1461d96f0 *)a1->f0x60_64;
    if (v62 != NULL) {
        v63 = (struct s_145185b50_36 *)a1->f0x58_64;
        if (v63 != NULL) {
            if (v63->f0x2c_8 == 1) {
                sub_140891e10(a1->f0x40_64);
                *(uint8_t *)(*(uint64_u *)(a1->f0x40_64 + 256) + 44) = 0;
                v62 = (struct class_1461d96f0 *)a1->f0x60_64;
            }
        }
        if (v62->f0x388_32 == 6) {
            sub_140392ca0(v62);
        }
    }
    v64 = local_148;
    local_108 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    local_f8 = v64;
    local_118 = v5;
    sub_1451864a0(a1, local_138, &local_f8, &local_108, &local_118);
    v65 = *(uint32_u *)local_138;
    if (__builtin_expect(!!(v65 != 0), 0)) {
        v66 = v65;
        sub_140892300(a1, v66);
    }
    a1->f0xfc_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_145186410(void *a1, uint32_t a2, uint8_t a3)
{
    void *v1;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = (void *)(sub_1450c39a0(a3) + 0x24ca0);
    } else {
        v1 = (void *)&g_14a9f4930;
    }
    *(uint128_t *)a1 = *(uint128_t *)v1;
    return;
}

void *sub_145186450(uint32_t a1)
{
    uint16_t v1;
    struct s_145186450_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 1) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbe040;
            return (void *)(v1 * v2->f0x18_64 + v2->f0x10_64);
        }
    }
    return NULL;
}

void sub_1451864a0(struct s_1451864a0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1451864a0_32 *v1, *v37, *v39;
    void *v2, *v31, *v48;
    uint128_t v3, v4, v5, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24;
    bool v6;
    float v9;
    uint8_t v25, v36, v42;
    uint32_t v26, v29, v30, v34, v35, v41, v45, v46, v47, v49;
    uint64_t v27, v38, v43;
    struct s_1451864a0_0 *v28;
    struct s_1451864a0_35 *v32;
    uint16_t v33;
    struct s_1451864a0_33 *v40;
    struct s_1451864a0_34 *v44;
    uint128_t local_a8;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_80;

    v1 = (struct s_1451864a0_32 *)a1->f0x40_64;
    v2 = (void *)v1->f0xf0_64;
    if (a1->f0xd0_32 == 0) {
        v3 = *(uint128_t *)a4;
        v4 = *(uint128_t *)a3;
        v5 = *(uint128_t *)a5;
        v6 = *(uint8_t *)(v2 + 72) == 0;
        if (!v6 || *(uint8_t *)(v2 + 73) != 0) {
            v7 = *(uint128_t *)a1;
            v8 = a1->f0xe8_32;
            v9 = a1->f0xe0_f32;
            if (__builtin_expect(!!(!v6 && (v10 = a1->f0xe0_32, v11 = a1->f0xe4_32, v12 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_shuffle32x4(v10, v10, 0, 0, 0, 0)), 0), v_shuffle32x4(v11, v11, 0, 0, 0, 0)), (v_fcmp_uge32x4(v3, v_fmul32x4(v12, v12)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)), 1)) {
                *(uint32_u *)a2 = 0x9010ce33;
                return;
            }
            if (*(uint8_t *)(v2 + 73) != 0) {
                v13 = v_fsub32x4(v4, v5);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_shuffle32x4(v_fmul32x4(v13, v_fsub32x4(v7, v5)), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v18 = (uint128_t)as_u32(v9 + 1.0f);
                v19 = v_fmax_x86_32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 0, 0, 0, 0));
                v20 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v21 = rcpps(v20);
                v22 = v_fsub32x4(v_fmuladd32x4(v13, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v20) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5), v7);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                if (__builtin_expect(!!((v_fcmp_uge32x4(v_fmul32x4(v19, v19), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                    *(uint32_u *)a2 = 0xfecb7482;
                    return;
                }
            }
        }
    }
    v25 = *(uint8_t *)(v2 + 106);
    if (__builtin_expect(!!(v25 != 2), 0)) {
        v26 = v1->f0x120_32;
        v27 = (uint64_t)v26 & 0x1ffff;
        if (v27 != 0x1ffff) {
            v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3));
            if (v28 != NULL) {
                v29 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
                if (((v29 >> 17) & 0x3ff) == v26 >> 22) {
                    v30 = v28->f0x30_32;
                    if ((v29 & v30) == v30) {
                        v31 = (void *)v28->f0x0_64;
                        if (v31 != NULL) {
                            v32 = (struct s_1451864a0_35 *)sub_144dd1230(*(uint32_u *)(v31 + (uint32_t)v27 * v28->f0x8_32 + 156));
                            if (v32 != NULL) {
                                if (__builtin_expect(!!((((v25 != 1) ^ v32->f0x10_8) & 1) == 0), 1)) {
                                    *(uint32_u *)a2 = 0xb26a3d27;
                                    return;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((v1->f0x165_8 & 8) == 0), 1)) {
        *(uint32_u *)a2 = 0x994edfe1;
        return;
    }
    if ((*(uint8_t *)(v2 + 5) & 0x30) == 0) {
        *(uint32_u *)a2 = 0x994edfe1;
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(v2 + 74) != 0 || *(uint8_t *)&g_14a9f49d7 == 1), 0)) {
        v33 = *(uint16_u *)(sub_1450c39a0(a1->f0x105_8) + 0x24cc8);
        if (__builtin_expect(!!((uint8_t)sub_144e65ed0(v1, v33) == 0), 0)) {
            *(uint32_u *)a2 = 0x1d8cdf56;
            return;
        }
    }
    v34 = a1->f0xb4_32;
    if (__builtin_expect(!!(v34 != 0), 0)) {
        if (((uint8_t)v34 & 1) != 0) {
            local_a8 = *(uint128_t *)a1;
            if ((uint8_t)sub_1402ba870(&local_a8, 0, 1.0f) != 0) {
                v35 = 0;
                goto L_b61;
            }
            v36 = a1->f0xb4_32;
        } else {
            v36 = v34;
        }
        if ((v36 & 2) != 0) {
            local_a8 = *(uint128_t *)a1;
            if ((uint8_t)sub_1402ba870(&local_a8, 1, 1.0f) != 0) {
                v35 = 1;
                goto L_b61;
            }
            v36 = a1->f0xb4_32;
        }
        if ((v36 & 4) != 0) {
            local_a8 = *(uint128_t *)a1;
            if ((uint8_t)sub_1402ba870(&local_a8, 2, 1.0f) != 0) {
                v35 = 2;
                goto L_b61;
            }
            v36 = a1->f0xb4_32;
        }
        if ((v36 & 8) != 0) {
            local_a8 = *(uint128_t *)a1;
            if ((uint8_t)sub_1402ba870(&local_a8, 3, 1.0f) != 0) {
                v35 = 3;
                goto L_b61;
            }
            v36 = a1->f0xb4_32;
        }
        if ((v36 & 0x10) != 0) {
            local_a8 = *(uint128_t *)a1;
            if ((uint8_t)sub_1402ba870(&local_a8, 4, 1.0f) != 0) {
                v35 = 4;
                goto L_b61;
            }
            v36 = a1->f0xb4_32;
        }
        if ((v36 & 0x20) == 0) goto L_b12;
        local_a8 = *(uint128_t *)a1;
        if ((uint8_t)sub_1402ba870(&local_a8, 5, 1.0f) == 0) goto L_b12;
        v35 = 5;
    L_b61:
        *(uint32_u *)a2 = (uint32_t)sub_1402bbbf0(v35);
        return;
    }
L_b12:
    v37 = (struct s_1451864a0_32 *)a1->f0x40_64;
    v38 = sub_144e65df0(v37->f0xe0_64, v37->f0x120_32);
    if ((uint8_t)sub_1400485b0(v37, a1->f0x68_64, v38, 2) == 0) {
        *(uint32_u *)a2 = 0x8cdd3171;
        return;
    }
    if (a1->f0x104_8 == 4) {
        if (__builtin_expect(!!(0.0f >= a1->f0xf0_f32), 0)) {
            *(uint32_u *)a2 = 0x4e02eedc;
            return;
        }
    }
    v39 = (struct s_1451864a0_32 *)a1->f0x40_64;
    if ((v39->f0x165_8 & 1) != 0 && *(int32_u *)&g_14aaf30ac > 0) {
        *(uint32_u *)a2 = 0xb3ea53f3;
        return;
    }
    v40 = (struct s_1451864a0_33 *)a1->f0x58_64;
    if (v40 != NULL && v40->f0x2d_8 == 0) {
        *(uint32_u *)a2 = 0x994edfe1;
        return;
    }
    v41 = a1->f0xb0_32;
    v42 = 1;
    v43 = (uint64_t)v41 & 0x1ffff;
    if (v43 != 0x1ffff) {
        v44 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v41 >> 17) & 0x1f) << 3));
        if (__builtin_expect(!!(v44 != NULL), 0)) {
            v45 = v44->f0x30_32;
            v46 = *(uint32_u *)(v44->f0x28_64 + (v43 << 2));
            v47 = (v46 & v45) ^ v45;
            v42 = (v44->f0x0_64 == 0) | ((((v41 >> 22) ^ ((v46 >> 17) & 0x3ff)) | v47) != 0);
        }
    }
    if (v40 == NULL && v42 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_145186ab0(v39, &local_90, &local_88) != 0), 0)) {
            *(uint32_u *)a2 = 0x89bdd2b5;
            return;
        }
    }
    if (sub_144da31b0((void *)a1 + 104) != 0) {
        v48 = (void *)(a1->f0x40_64 + 292);
        local_90 = a1->f0xd4_64;
        sub_145213ee0(&local_90, &local_88);
        v49 = local_88;
        sub_145213ee0(v48, &local_80);
        if (v49 != local_80) {
            *(uint32_u *)a2 = 0x35398cab;
            return;
        }
    }
    *(uint32_u *)a2 = 0;
    return;
}

int8_t sub_145186ab0(struct s_145186ab0_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6;

    if (__builtin_expect(!!((uint32_t)sub_144e66270(*(uint32_u *)(a1->f0xf0_64 + 120)) != 0), 0)) {
        v1 = (void *)a1 + 240;
        v2 = 120;
        v3 = 124;
    } else {
        if (a1->f0x64_32 == 0) {
            return 0;
        }
        v4 = 0;
        v5 = 0;
        for (;;) {
            if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x68_64 + v4) + 24)) != 0) break;
            v5 = v5 + 1;
            if (v5 >= a1->f0x64_32) {
                return 0;
            }
            v4 = v4 + 16;
        }
        v1 = *(ptr_u *)(a1->f0x68_64 + (v5 << 4));
        v2 = 24;
        v3 = 28;
    }
    v6 = *(uint64_u *)v1;
    *(uint32_u *)a2 = *(uint32_u *)(v6 + v2);
    *(uint32_u *)a3 = *(uint32_u *)(v6 + v3);
    return 1;
}

int8_t sub_145186b60(struct s_145186b60_0 *a1, struct s_145186b60_1 *a2, uint64_t a3, uint128_t a4)
{
    uint128_t v1, v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v21, v22, v23, v24, v25, v26, v27,
        v30, v41, v54, v56, v57, v58, v59, v60, v61, v62, v63, v75, v76, v81, v85, v86, v87, v92, v94;
    float v2, v17, v19, v20, v69, v89, v91;
    bool v3, v49, v70, v90;
    uint32_t v5, v31, v34, v35, v36, v37, v42, v44, v45, v46, v47, v48, v77, v79, v83, v95;
    uint64_t v6, v7, v32, v53, v67, v73;
    struct s_145186b60_32 *v28, *v74, *v93;
    uint8_t v29, v50, v65, v71, v88;
    struct s_145186b60_33 *v33;
    void *v38, *v39, *v51, *v52, *v55;
    struct s_145186b60_34 *v40;
    struct s_145186b60_35 *v43;
    struct s_145186b60_37 *v64, *v80, *v84;
    struct s_145186b60_36 *v66, *v68, *v72, *v78, *v82;
    uint8_t local_1f8[16];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];

    v1 = *(uint128_t *)a1;
    v2 = *(float_u *)(a2->f0xf0_64 + 168);
    v3 = f32_unordered(v2, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v2, 0.0f) || v3), 0)) {
        v4 = *(uint128_t *)((void *)a1 + 48);
        v5 = *(uint32_u *)&g_14abbef40;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0), 0)) {
            a1->f0xfc_32 = v5;
            v6 = (uint64_t)local_88;
            v7 = (uint64_t)local_98;
        } else {
            v8 = v_fsub32x4(v4, v1);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = (uint128_t)as_u32(a1->f0xf4_f32 * 0.001f * (float)(int64_t)(uint64_t)(v5 - a1->f0xfc_32));
            v14 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v1);
            v15 = v_fsub32x4(v14, *(uint128_u *)a3);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = a1->f0xe4_f32;
            v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            if (!(v19 >= v17 * v17) || (v20 = a1->f0xe8_f32, !(v20 * v20 >= v19))) {
                v6 = (uint64_t)local_c8;
                v7 = (uint64_t)local_d8;
            } else {
                v21 = v_fsub32x4(v14, v4);
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                if (!(1.0f > as_f32((uint32_t)v24))) {
                    v25 = v_fsub32x4(v1, v4);
                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    if (__builtin_expect(!!((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), v24) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                        v1 = v14;
                        a4 = 0x3f800000;
                        goto L_b3;
                    }
                }
                v6 = (uint64_t)local_a8;
                v7 = (uint64_t)local_b8;
            }
        }
        *(uint128_t *)v6 = v1;
        *(uint128_t *)v7 = *(uint128_t *)a3;
        sub_1402bae50(a1, a2, v7, v6);
        a4 = __clobbered_xmm3;
    }
L_b3:
    v28 = (struct s_145186b60_32 *)a2->f0xf0_64;
    v29 = a1->f0x106_8;
    if (__builtin_expect(!!(((v29 == 0) | (v28->f0x28_8 != 0)) == 0), 1)) {
        v30 = v28->f0x10_32;
        local_e8 = v1;
        local_1b8 = v_shuffle32x4(v30, v30, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_1402ba850(local_1f8, &local_e8, &local_1b8);
        v1 = *(uint128_t *)local_1f8;
    }
    v31 = a1->f0xb0_32;
    v32 = (uint64_t)v31 & 0x1ffff;
    if (__builtin_expect(!!(v32 != 0x1ffff), 1)) {
        v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3));
        if (__builtin_expect(!!(v33 != NULL), 1)) {
            v34 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
            v35 = (v34 >> 17) & 0x3ff;
            if (v35 == v31 >> 22) {
                v36 = v33->f0x30_32;
                v37 = v34 & v36;
                if (v37 == v36) {
                    v38 = (void *)v33->f0x0_64;
                    if (v38 != NULL) {
                        v39 = v38 + (uint32_t)v32 * v33->f0x8_32;
                        if (a1->f0x10a_8 == 1) {
                            local_f8 = *(uint128_t *)a3;
                            sub_1402bace0(local_1f8, &local_f8, v39);
                            a4 = __clobbered_xmm3;
                            v1 = *(uint128_t *)local_1f8;
                            goto L_b19;
                        }
                        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v39, 1))(v39, 0xf34de615, v37, v35)   != 0), 1)) {
                            a4 = __clobbered_xmm3;
                            goto L_b19;
                        }
                        v40 = (struct s_145186b60_34 *)a1->f0x58_64;
                        if (v40 == NULL) {
                            v41 = 0;
                        } else {
                            v42 = v40->f0x18_32;
                            if (__builtin_expect(!!(v42 == 0x1ffff), 0)) {
                                v41 = 0;
                            } else {
                                v43 = *(ptr_u *)&g_149e8e208;
                                v44 = v42 & 0xfffe0000;
                                v45 = v42 & 0x1ffff;
                                v46 = *(uint32_u *)(v43->f0x28_64 + ((uint64_t)v45 << 2));
                                v47 = ~v46 & v43->f0x30_32;
                                v48 = v46 & 0x7fe0000;
                                v49 = v48 == v44;
                                v50 = v47 == 0;
                                if (v47 != 0 || v48 != v44) {
                                    if ((v50 & v49) != 1) {
                                        v41 = 0;
                                        goto L_b17;
                                    }
                                }
                                v51 = (void *)v43->f0x0_64;
                                if (v51 == NULL) {
                                    v41 = 0;
                                } else {
                                    v52 = v51 + v45 * v43->f0x8_32;
                                    v53 = *(uint64_u *)(v52 + 4);
                                    v54 = *(uint32_u *)v52;
                                    v41 = v_shuffle32x4(v_shuffle32x4(insert128(v54, v53, 64, 64), (uint128_t)v53, 0, 2, 5, 7), v54, 0, 1, 2, 4);
                                }
                            }
                        }
                    L_b17:
                        if (__builtin_expect(!!((*(uint32_u *)(a2->f0xf0_64 + 4) & 0xc000000) == 0x4000000), 0)) {
                            v55 = (void *)a1 + 16;
                            v41 = *(uint128_t *)v55;
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v41, 0)) & 7) == 0) {
                                sub_14486eae0(local_1f8, v39);
                                *(uint128_t *)v55 = *(uint128_t *)local_1f8;
                                v41 = *(uint128_t *)v55;
                            }
                        }
                        a4 = *(uint128_t *)(v39 + 112);
                        v56 = (uint32_t)v41;
                        v57 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v58 = v_fmuladd32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), *(uint128_u *)(v39 + 96), v_fmuladd32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), *(uint128_u *)(v39 + 80), v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)(v39 + 64), a4)));
                        v59 = v_shuffle32x4(v58, a4, 0, 1, 2, 7);
                        v60 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v57, v57), v59));
                        v61 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v60));
                        v62 = v_shuffle32x4(v_shuffle32x4(v58, v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), v59), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v61, v61, 0, 0, 0, 0), a4), 0, 1, 2, 7);
                        v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v62, v62, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v1 = v_fmuladd32x4(v_shuffle64x2(v63, v63, 1, 3), 0x4200000042000000, v62);
                        goto L_b19;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x10a_8 == 1), 0)) {
        if (__builtin_expect(!!(v29 == 4), 0)) {
            v64 = *(ptr_u *)(a2->f0xe0_64 + 104);
            *(float_u *)(a3 + 8) = *(float_u *)(v64->f0x0_64 + 12) + v64->f0x1c_f32;
            v28 = (struct s_145186b60_32 *)a2->f0xf0_64;
        }
        v65 = v28->f0x6a_8;
        if (v65 != 2) {
            v66 = (struct s_145186b60_36 *)a2->f0xe0_64;
            local_108 = *(uint128_t *)a3;
            v67 = sub_1451882e0(v66, &local_108, 1, v65);
            v1 = *(uint128_t *)a3;
            if (__builtin_expect(!!((uint8_t)(*(uint8_t *)(a2->f0xf0_64 + 106) != 1) != (uint8_t)v67), 0)) {
                a4 = __clobbered_xmm3;
            } else {
                v68 = (struct s_145186b60_36 *)a2->f0xe0_64;
                local_118 = *(uint128_t *)a3;
                sub_1402bbc00(v68, local_1f8, &local_118);
                *(uint128_t *)a3 = *(uint128_t *)local_1f8;
                v1 = v_shuffle32x4(v1, *(uint128_u *)a3, 4, 5, 2, 7);
                *(uint128_t *)a3 = v1;
                a4 = __clobbered_xmm3;
            }
        } else {
            v1 = *(uint128_t *)a3;
        }
    } else {
        v69 = v28->f0xa8_f32;
        v70 = f32_unordered(v69, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v69, 0.0f) || v70), 0)) {
            v71 = v28->f0x6a_8;
            if (v71 != 2) {
                v72 = (struct s_145186b60_36 *)a2->f0xe0_64;
                local_128 = v1;
                v73 = sub_1451882e0(v72, &local_128, 1, v71);
                if ((uint8_t)(*(uint8_t *)(a2->f0xf0_64 + 106) != 1) != (uint8_t)v73) {
                    a4 = __clobbered_xmm3;
                } else {
                    v1 = *(uint128_t *)a1;
                    local_138 = v1;
                    local_148 = *(uint128_t *)a3;
                    sub_1402bae50(a1, a2, &local_148, &local_138);
                    a4 = __clobbered_xmm3;
                }
            }
        } else if (v29 != 3) {
            return 0;
        }
    }
L_b19:
    if (a1->f0x10a_8 == 1) {
        v74 = (struct s_145186b60_32 *)a2->f0xf0_64;
        v75 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v74->f0x5c_8 * 0.01f);
        v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
        v77 = v74->f0x5d_8;
    } else {
        v76 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v77 = 0;
    }
    if (__builtin_expect(!!(a1->f0x106_8 == 2), 0)) {
        local_168 = v1;
        v78 = (struct s_145186b60_36 *)a2->f0xe0_64;
        sub_144de4a80(local_158, &local_168, __noarg, a4);
        v79 = v78->f0x64_32;
        local_1d8 = v76;
        v80 = (struct s_145186b60_37 *)v78->f0x68_64;
        sub_1450c75c0(v79, v80, local_1f8, local_158, &local_1d8, v77);
        v81 = *(uint128_t *)local_1f8;
    } else {
        v82 = (struct s_145186b60_36 *)a2->f0xe0_64;
        local_178 = v1;
        v83 = v82->f0x64_32;
        v84 = (struct s_145186b60_37 *)v82->f0x68_64;
        local_1c8 = v76;
        sub_1450c75c0(v83, v84, local_1f8, &local_178, &local_1c8, v77);
        v81 = *(uint128_t *)local_1f8;
    }
    v85 = v_fsub32x4(v81, v1);
    v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = a1->f0x106_8;
    v89 = *(float_u *)(a2->f0xf0_64 + 168) * 0.01f;
    v90 = v88 == 3;
    v91 = v89 * v89;
    if ((v90 | a1->f0x10c_8) == 1) {
        *(uint128_t *)local_1f8 = v81;
        if (v90) {
            *(uint32_u *)&local_1f8[8] = 0xc47a0000;
            v92 = 0xc47a0000;
        } else {
            v92 = a1->f0xec_32;
        }
        if ((uint8_t)sub_1451873c0(local_1f8, v92, v88 != 3, v90) != 0) {
            v81 = *(uint128_t *)local_1f8;
        }
    }
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))) >= v91) || ((uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 48))) & 7) == 7), 0)) {
        v93 = (struct s_145186b60_32 *)a2->f0xf0_64;
        if (v93->f0x28_8 == 0 && a1->f0x106_8 != 0) {
            v94 = v93->f0x10_32;
            local_1a8 = v81;
            local_1e8 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
            sub_1402ba850(local_1f8, &local_1a8, &local_1e8);
            v81 = *(uint128_t *)local_1f8;
        }
    } else {
        v81 = *(uint128_t *)a1;
        a1->f0x10e_8 = a1->f0x10e_8 ^ 1;
        local_188 = v81;
        local_198 = *(uint128_t *)a3;
        sub_1402bae50(a1, a2, &local_198, &local_188);
    }
    v95 = movemask32x4(v_fcmp_oeq32x4(v81, *(uint128_u *)a1));
    if ((~(uint8_t)v95 & 7) != 0) {
        *(uint128_t *)a1 = v81;
        return 1;
    }
    return 0;
}

int32_t sub_1451873c0(struct s_1451873c0_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;
    uint128_t local_78;
    uint32_t local_44;
    uint8_t local_40[8];
    uint128_t local_38;

    local_44 = 0;
    if (a3 != 0) {
        v1 = sub_144e79150(&g_149ed7c28, a1->f0x0_32, a1->f0x4_32);
        if ((uint32_t)v1 != -1) {
            if ((uint32_t)sub_1451874b0((uint32_t)v1, a1->f0x0_32, a1->f0x4_32) != 11) {
                return 0;
            }
        }
    }
    sub_145362750(local_40);
    local_38 = *(uint128_t *)a1;
    local_78 = 0;
    if ((uint32_t)sub_144f413e0(&local_38, &local_44, a4, 0, __unset(stack_28), __unset(stack_30), 1, local_40, 0) == 0) {
        return 0;
    }
    a1->f0x8_f32 = f32_max_x86(a1->f0x8_f32, f32_max_x86(*(float_u *)(g_149e74b30 + ((uint64_t)*(uint8_t *)&g_149e74b3c << 2)), as_f32((uint32_t)a2)) + as_f32(local_44));
    return 1;
}

int32_t sub_1451874b0(uint32_t a1, uint128_t a2, uint128_t a3)
{
    uint32_t local_38;

    sub_1451874e0(&local_38, a1, a2, a3);
    return local_38;
}

void sub_1451874e0(struct s_1451874e0_0 *a1, uint32_t a2, uint128_t a3, uint128_t a4)
{
    void *v1, *v6;
    uint64_t v2, v5, v7, v21, v32;
    uint128_t v3, v4, v22, v23, v26, v31;
    float v8, v10, v11, v14, v24, v25;
    int32_t v9, v12, v13, v15, v16, v17, v18, v19, v20, v29, v30;
    int64_t v27, v28;
    uint64_t local_b0;
    uint8_t local_a8[24];
    uint8_t local_90[24];
    uint128_t local_78;

    a1->f0x0_64 = 0xa0000000b;
    v1 = (void *)a1 + 16;
    *(uint128_t *)v1 = 0;
    a1->f0x20_64 = 0x342c80000;
    a1->f0x28_8 = 0;
    v2 = sub_144e79150(&g_149ed8030, a3, a4);
    v3 = sub_144e79500(a3);
    v4 = sub_144e79500(a4);
    if ((int32_t)a2 < 0 || *(uint32_u *)&g_149ed7d0c <= a2) {
        return;
    }
    v5 = a2;
    v6 = *(ptr_u *)(*(uint64_u *)&g_149ed8468 + (v5 << 4));
    if (v6 == NULL) {
        return;
    }
    v7 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_149ed7d10 + (v5 << 3));
    local_78 = v7;
    sub_144e7aa90(&g_149ed7c28, local_a8, &local_78);
    v8 = *(float_u *)&local_a8[4];
    if (!(as_f32((uint32_t)v4) >= v8)) {
        v9 = 0xffffffff;
    } else {
        v10 = *(float_u *)&local_a8[20];
        if (!(f32_fma(v10, (float)(int64_t)(uint64_t)*(uint32_u *)&local_a8[12], v8) > as_f32((uint32_t)v4))) {
            v9 = 0xffffffff;
        } else {
            v9 = f32_to_i64_trunc(f32_fma(f32_round_floor(as_f32((uint32_t)v4) * 100.0f), 0.01f, -v8) / v10);
        }
    }
    v11 = *(float_u *)local_a8;
    v12 = *(uint32_u *)&local_a8[8];
    if (!(as_f32((uint32_t)v3) >= v11)) {
        v13 = 0xffffffff;
    } else {
        v14 = *(float_u *)&local_a8[16];
        if (!(f32_fma(v14, (float)(int64_t)(uint64_t)v12, v11) > as_f32((uint32_t)v3))) {
            v13 = 0xffffffff;
        } else {
            v13 = f32_to_i64_trunc(f32_fma(f32_round_floor(as_f32((uint32_t)v3) * 100.0f), 0.01f, -v11) / v14);
        }
    }
    if (v12 <= v13) {
        return;
    }
    v15 = *(uint32_u *)&local_a8[12];
    if (v15 <= v9) {
        return;
    }
    v16 = v13 + v9 * v12;
    if (v16 == -1) {
        return;
    }
    local_b0 = 0x7777777777777777;
    v17 = v15 * v12 - 1;
    v18 = v17 < v16 ? v17 : v16;
    v19 = v18 / v12;
    v20 = v18 % v12;
    v21 = *(uint64_u *)&local_a8[16];
    *(uint64_u *)&local_90[8] = 0x400000004;
    v22 = v_fmul32x4((uint128_t)v21, u128(0x3e8000003e800000, 0x3e8000003e800000));
    v23 = v_shuffle32x4((uint128_t)v21, (uint128_t)v21, 1, 1, 3, 3);
    v24 = f32_fma(as_f32((uint32_t)v21), (float)(int64_t)(uint64_t)(v17 >= v20 ? v20 : v17), v11);
    v25 = f32_fma(as_f32((uint32_t)v23), (float)(int64_t)(uint64_t)(v17 < v19 ? v17 : v19), v8);
    v26 = v_shuffle32x4(v22, v22, 1, 1, 3, 3);
    *(float_u *)local_90 = v24;
    *(float_u *)&local_90[4] = v25;
    *(uint64_u *)&local_90[16] = v22;
    if (!(as_f32((uint32_t)v4) >= v25) || !(v25 + as_f32((uint32_t)v23) > as_f32((uint32_t)v4))) {
        v27 = 0xffffffff;
    } else {
        v27 = f32_to_i64_trunc(f32_fma(f32_round_floor(as_f32((uint32_t)v4) * 100.0f), 0.01f, -v25) / as_f32((uint32_t)v26));
    }
    if (!(as_f32((uint32_t)v3) >= v24) || !(v24 + as_f32((uint32_t)v21) > as_f32((uint32_t)v3))) {
        v28 = 0xffffffff;
    } else {
        v28 = f32_to_i64_trunc(f32_fma(f32_round_floor(as_f32((uint32_t)v3) * 100.0f), 0.01f, -v24) / as_f32((uint32_t)v22));
    }
    v29 = (uint32_t)v28 > 3 ? 0xffffffff : ((uint32_t)v27 > 3 ? 0xffffffff : (uint32_t)(v28 + (v27 << 2)));
    v30 = v29 < 15 ? v29 : 15;
    v31 = insert128((uint128_t)v21, as_u32(f32_fma(as_f32((uint32_t)v22), (float)(int32_t)(v30 & 3), f32_fma(0.125f, as_f32((uint32_t)v21), v24))), 0, 32);
    *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v31, insert128(v23, as_u32(f32_fma(as_f32((uint32_t)v26), (float)(int32_t)(v30 >> 2), f32_fma(0.125f, as_f32((uint32_t)v23), v25))), 0, 32), 0, 4, -1, -1), v31, 0, 1, -1, 4);
    if (__builtin_expect(!!((uint8_t)sub_145187870((uint32_t)v7, (uint32_t)(v7 >> 32), v16, v29, &local_b0) != 0), 0)) {
        v32 = local_b0;
    } else {
        v32 = *(uint64_u *)(v6 + ((int64_t)(int32_t)v16 << 3));
        local_b0 = v32;
    }
    a1->f0x0_32 = (uint32_t)sub_144e792a0(v32, (uint8_t)v29);
    sub_144e79190(a1, local_90, &local_b0, (uint32_t)v2, v16, v29);
    return;
}

int8_t sub_145187870(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint8_t v1, v2;
    uint32_t local_2c;
    uint64_t local_28;

    v1 = *(uint8_t *)&g_149ed7c68;
    local_28 = 0;
    local_2c = 0xffffffff;
    if (__builtin_expect(!!(v1 != 1 || *(uint32_u *)&g_149ed7d1c == 0), 1)) {
        v2 = 0;
    } else if ((uint8_t)sub_144849720(a1, a2, a3, a4, &local_28) == 0) {
        v2 = 0;
    } else {
        sub_1448406d0(&local_28, a1, a2, a3, a5, &local_2c);
        v2 = (int32_t)local_2c > -1;
    }
    return v2;
}

int8_t sub_145187900(struct s_145187900_0 *a1, void *a2)
{
    struct s_145187900_32 *v1;
    uint32_t v2, v4, v5, v8, v12, v13, v71, v72, v73, v74, v100;
    struct s_145187900_35 *v3;
    void *v6, *v14, *v75;
    uint64_t v7, v15, v16, v49, v76;
    struct s_145187900_34 *v9;
    uint128_t v10, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v50, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v101, v102, v103, v104, v105, v106, v107, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154,
        v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165;
    struct s_145187900_36 *v11;
    struct s_145187900_33 *v48;
    uint8_t v51;
    float v108, v110, v112;
    bool v109, v111, v113;
    uint8_t local_c8[48];

    v1 = (struct s_145187900_32 *)a1->f0x100_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x18_32;
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)&g_149e8e208;
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) == 0) {
                if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = v4 * v3->f0x8_32;
                        v8 = a1->f0x120_32;
                        v9 = (struct s_145187900_34 *)((uint64_t)v8 & 0x1ffff);
                        if ((uint64_t)v9 == 0x1ffff) {
                            v10 = v_fmul32x4(v_sitof32x4(v_sext16to32x4(*(uint64_u *)(v6 + v7 + 12))), u128(0x3800010038000100, 0x3800010038000100));
                            *(uint128_t *)a2 = v10;
                            return 1;
                        }
                        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                        if (v11 == NULL) {
                            v10 = v_fmul32x4(v_sitof32x4(v_sext16to32x4(*(uint64_u *)(v6 + v7 + 12))), u128(0x3800010038000100, 0x3800010038000100));
                            *(uint128_t *)a2 = v10;
                            return 1;
                        }
                        v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v9 << 2));
                        if (((v12 >> 17) & 0x3ff) == v8 >> 22 && (v13 = v11->f0x30_32, (v12 & v13) == v13)) {
                            v14 = (void *)v11->f0x0_64;
                            if (v14 != NULL) {
                                v9 = (struct s_145187900_34 *)(uint64_t)((uint32_t)(uint64_t)v9 * v11->f0x8_32);
                                v15 = (uint64_t)v14 + (uint64_t)v9;
                                v16 = v15 + 64;
                                v17 = *(uint128_t *)v16;
                                v18 = *(uint128_t *)(v15 + 80);
                                v19 = *(uint128_t *)(v15 + 96);
                                v20 = v_sitof32x4(v_sext16to32x4(*(uint64_u *)(v6 + v7 + 12)));
                                v21 = v_shuffle32x4(v19, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3);
                                v22 = v_fmul32x4(v20, u128(0x3800010038000100, 0x3800010038000100));
                                v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 6), v_shuffle32x4(v21, v21, 1, 2, 4, 5));
                                v24 = v_fadd32x4(v23, v_shuffle32x4(v21, v21, 0, 1, 6, 4));
                                v25 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v21, v23), v24, 0, 1, 2, 7));
                                v26 = rsqrtps(v25);
                                v27 = v_shuffle32x4(v_shuffle32x4(v18, v19, 4, 5, 2, 3), v17, 2, 0, 5, 4);
                                v28 = v_shuffle32x4(v_shuffle32x4(v17, v18, 4, 5, 2, 3), v19, 0, 5, 2, 3);
                                v29 = v_shuffle32x4(v28, v28, 1, 2, 4, 4);
                                v30 = v_fadd32x4(v27, v29);
                                v31 = v_fsub32x4(v27, v29);
                                v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v33 = *(uint32_u *)(v15 + 104);
                                v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                                v35 = v_shuffle32x4(v30, v31, 4, 1, 2, 3);
                                v36 = v_shuffle32x4(v30, v31, 0, 5, 2, 3);
                                v37 = (uint32_t)v32;
                                v38 = *(uint32_u *)v16;
                                v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                                v40 = *(uint32_u *)(v15 + 84);
                                v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                                v42 = v_fmuladd32x4(v_fneg32x4(v20), u128(0x3800010038000100, 0x3800010038000100), u128(0x8000000080000000, 0x8000000080000000));
                                v43 = (uint32_t)v_fcmp_olt32x4(0, v24);
                                v44 = v_select32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v_shuffle32x4(v31, v25, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v41, v34) & v_fcmp_olt32x4(v39, v34), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v30, v31, 1, 0, 6, 6), v25, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v39, v41), v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v36, v36, 1, 2), v25, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v35, v35, 0, 2, 5, 4), v25, 4, 1, 2, 3), v_shuffle32x4(v37, v37, 0, 0, 0, 0)))));
                                v45 = (uint32_t)v44;
                                v46 = v_shuffle32x4(v42, v22, 0, 5, 2, 7);
                                v47 = v_shuffle32x4(v42, v22, 4, 1, 2, 7);
                                v10 = v_fmuladd32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_shuffle32x4(v47, v47, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_shuffle64x2(v22, v42, 1, 2), v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v46, v46, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), v22))));
                                *(uint128_t *)a2 = v10;
                                return 1;
                            }
                        }
                        v10 = v_fmul32x4(v_sitof32x4(v_sext16to32x4(*(uint64_u *)(v6 + v7 + 12))), u128(0x3800010038000100, 0x3800010038000100));
                        *(uint128_t *)a2 = v10;
                        return 1;
                    }
                }
            }
        }
    }
    v48 = (struct s_145187900_33 *)a1->f0xf0_64;
    v49 = v48->f0x18_64;
    v50 = v48->f0x14_32;
    v51 = v48->f0x28_8;
    v52 = v_shuffle32x4(v_shuffle32x4(insert128(v50, v49, 64, 64), (uint128_t)v49, 0, 2, 5, 7), v50, 0, 1, 2, 4);
    v53 = v_fmul32x4(v52, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
    v54 = (v53 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v55 = v_ftosi_rtz32x4(v_fadd32x4(v53, v54));
    v56 = v_sitof32x4(v55);
    v57 = v_fmuladd32x4(v56, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v56, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v52, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
    v58 = v_fmul32x4(v57, v57);
    v59 = v_fmuladd32x4(v_fmul32x4(v58, v57), v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v57);
    v60 = v55 & u128(0x100000001, 0x100000001);
    v61 = v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v62 = v_select32x4(v_eq32x4(v60, 0), v59, v61);
    v63 = v_select32x4(v_sub32x4(0, v60), v59, v61);
    v64 = v_select32x4(v_eq32x4(v55 & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000));
    v65 = v_select32x4(v_eq32x4(v_sub32x4(v55, v_eq32x4(v54, v54)) & u128(0x200000002, 0x200000002), 0), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000));
    v66 = (uint32_t)v64;
    v67 = (uint32_t)v65;
    v68 = v_shuffle32x4(v64, v65, 2, 2, 6, 6);
    v69 = v_shuffle32x4(v65, v64, 2, 2, 6, 6);
    v70 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v64, v65, 1, 1, 5, 5), v_shuffle32x4(v67, v67, 0, 0, 0, 0)), v_shuffle32x4(v68, v68, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v65, v64, 1, 1, 5, 5)), v_shuffle32x4(v69, v69, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    if (__builtin_expect(!!(v51 != 3), 0)) {
        if (v51 != 2) {
            v71 = a1->f0x12c_32;
            if (v71 != 0x1ffff) {
                v9 = *(ptr_u *)&g_14ab7f648;
                v72 = v71 & 0x1ffff;
                v73 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v72 << 2));
                if ((v71 ^ v73) <= 0x1ffff) {
                    v74 = v9->f0x30_32;
                    if ((v73 & v74) == v74) {
                        v75 = (void *)v9->f0x0_64;
                        if (v75 != NULL) {
                            v76 = v72 * v9->f0x8_32;
                            v9 = (struct s_145187900_34 *)sub_1400637d0(*(uint32_u *)(a1->f0xe0_64 + 216));
                            if ((uint8_t)(uint64_t)v9 == 0) {
                                ((void (*)(FD_ANYARGS))sub_140454c40)(v75 + v76, local_c8,   &v9);
                                v77 = *(uint128_t *)local_c8;
                                v78 = *(uint128_t *)&local_c8[16];
                                v79 = *(uint128_t *)&local_c8[32];
                                v80 = v_shuffle32x4(v79, v_shuffle32x4(v77, v78, 0, 5, 2, 3), 4, 5, 2, 3);
                                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 2, 0, 5, 6), v_shuffle32x4(v80, v80, 1, 2, 4, 5));
                                v82 = v_fadd32x4(v81, v_shuffle32x4(v80, v80, 0, 1, 6, 4));
                                v83 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v80, v81), v82, 0, 1, 2, 7));
                                v84 = rsqrtps(v83);
                                v85 = v_shuffle32x4(v_shuffle32x4(v78, v79, 4, 5, 2, 3), v77, 2, 0, 5, 4);
                                v86 = v_shuffle32x4(v_shuffle32x4(v77, v78, 4, 5, 2, 3), v79, 0, 5, 2, 3);
                                v87 = v_shuffle32x4(v86, v86, 1, 2, 4, 4);
                                v88 = v_fadd32x4(v85, v87);
                                v89 = v_fsub32x4(v85, v87);
                                v90 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v91 = *(uint32_u *)&local_c8[40];
                                v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
                                v93 = v_shuffle32x4(v88, v89, 4, 1, 2, 3);
                                v94 = v_shuffle32x4(v88, v89, 0, 5, 2, 3);
                                v95 = (uint32_t)v90;
                                v96 = *(uint32_u *)local_c8;
                                v97 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
                                v98 = *(uint32_u *)&local_c8[20];
                                v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
                                v100 = v_fcmp_olt32x4(0, v82);
                                v101 = v_select32x4(v_fcmp_olt32x4(v99, v92) & v_fcmp_olt32x4(v97, v92), v_fmul32x4(v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v88, v89, 1, 0, 6, 6), v83, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v97, v99), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v94, v94, 1, 2), v83, 0, 5, 2, 3), v_shuffle32x4(v90, v90, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v93, v93, 0, 2, 5, 4), v83, 4, 1, 2, 3))));
                                v102 = v_fmul32x4(v_shuffle32x4(v90, v90, 3, 3, 7, 7), v_shuffle32x4(v89, v83, 0, 1, 2, 7));
                                v103 = v_select32x4(v_shuffle32x4((uint128_t)v100, (uint128_t)v100, 0, 0, 0, 0), v102, v101);
                                v104 = v70 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v105 = v_shuffle32x4(v104, v70, 0, 5, 2, 7);
                                v106 = (uint32_t)v103;
                                v107 = v_shuffle32x4(v104, v70, 4, 1, 2, 7);
                                *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v103, v103, 2, 2, 6, 6), v_shuffle32x4(v107, v107, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_shuffle64x2(v70, v104, 1, 2), v_fmuladd32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_shuffle32x4(v105, v105, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v103, v103, 3, 3, 7, 7), v70))));
                                return 1;
                            }
                        }
                    }
                }
            } else {
                v9 = (struct s_145187900_34 *)(uint64_t)v51;
            }
            v108 = v48->f0x8_f32;
            v109 = f32_unordered(v108, 0.0f);
            if (f32_lessgreater(v108, 0.0f) || v109) {
                *(uint128_t *)a2 = v70;
                return 1;
            }
            v110 = v48->f0xc_f32;
            v111 = f32_unordered(v110, 0.0f);
            if (!f32_lessgreater(v110, 0.0f) && !v111) {
                v112 = v48->f0x10_f32;
                v113 = f32_unordered(v112, 0.0f);
                if (!f32_lessgreater(v112, 0.0f) && !v113) {
                    return 0;
                }
            }
            *(uint128_t *)a2 = v70;
            return 1;
        }
        v9 = (struct s_145187900_34 *)sub_144f57850(*(uint32_u *)(a1->f0xe0_64 + 228));
        if (v9 != NULL) {
            v114 = *(uint128_t *)&v9->f0x40_32;
            v115 = *(uint128_t *)((void *)v9 + 80);
            v116 = *(uint128_t *)((void *)v9 + 96);
            v117 = v9->f0x54_32;
            v118 = v_shuffle32x4(v117, v117, 0, 0, 0, 0);
            v119 = v_shuffle32x4(v116, v_shuffle32x4(v114, v115, 0, 5, 2, 3), 4, 5, 2, 3);
            v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 2, 0, 5, 6), v_shuffle32x4(v119, v119, 1, 2, 4, 5));
            v121 = v_fadd32x4(v120, v_shuffle32x4(v119, v119, 0, 1, 6, 4));
            v122 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v119, v120), v121, 0, 1, 2, 7));
            v123 = rsqrtps(v122);
            v124 = v_shuffle32x4(v_shuffle32x4(v115, v116, 4, 5, 2, 3), v114, 2, 0, 5, 4);
            v125 = v_shuffle32x4(v_shuffle32x4(v114, v115, 4, 5, 2, 3), v116, 0, 5, 2, 3);
            v126 = v_shuffle32x4(v125, v125, 1, 2, 4, 4);
            v127 = v_fadd32x4(v124, v126);
            v128 = v_fsub32x4(v124, v126);
            v129 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v130 = v_shuffle32x4(v127, v128, 4, 1, 2, 3);
            v131 = v_shuffle32x4(v127, v128, 0, 5, 2, 3);
            v132 = (uint32_t)v129;
            v133 = v9->f0x68_32;
            v134 = v_shuffle32x4(v133, v133, 0, 0, 0, 0);
            v135 = v9->f0x40_32;
            v136 = v_shuffle32x4(v135, v135, 0, 0, 0, 0);
            v137 = (uint32_t)v_fcmp_olt32x4(0, v121);
            v138 = v_select32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v129, v129, 3, 3, 7, 7), v_shuffle32x4(v128, v122, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v136, v134) & v_fcmp_olt32x4(v118, v134), v_fmul32x4(v_shuffle32x4(v129, v129, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v127, v128, 1, 0, 6, 6), v122, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v136, v118), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v131, v131, 1, 2), v122, 0, 5, 2, 3), v_shuffle32x4(v129, v129, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v130, v130, 0, 2, 5, 4), v122, 4, 1, 2, 3)))));
            v139 = v70 ^ u128(0x8000000080000000, 0x8000000080000000);
            v140 = v_shuffle32x4(v139, v70, 0, 5, 2, 7);
            v141 = (uint32_t)v138;
            v142 = v_shuffle32x4(v139, v70, 4, 1, 2, 7);
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v138, v138, 2, 2, 6, 6), v_shuffle32x4(v142, v142, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v138, v138, 1, 1, 5, 5), v_shuffle64x2(v70, v139, 1, 2), v_fmuladd32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_shuffle32x4(v140, v140, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v138, v138, 3, 3, 7, 7), v70))));
            return 1;
        }
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_144e97a10)(*(uint64_u *)(a1->f0xe0_64 + 104), local_c8,   &v9);
    v143 = *(uint128_t *)local_c8;
    v144 = *(uint128_t *)&local_c8[16];
    v145 = *(uint128_t *)&local_c8[32];
    v146 = v_shuffle32x4(v145, v_shuffle32x4(v143, v144, 0, 5, 2, 3), 4, 5, 2, 3);
    v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 2, 0, 5, 6), v_shuffle32x4(v146, v146, 1, 2, 4, 5));
    v148 = v_fadd32x4(v147, v_shuffle32x4(v146, v146, 0, 1, 6, 4));
    v149 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v146, v147), v148, 0, 1, 2, 7));
    v150 = rsqrtps(v149);
    v151 = v_shuffle32x4(v_shuffle32x4(v144, v145, 4, 5, 2, 3), v143, 2, 0, 5, 4);
    v152 = v_shuffle32x4(v_shuffle32x4(v143, v144, 4, 5, 2, 3), v145, 0, 5, 2, 3);
    v153 = v_shuffle32x4(v152, v152, 1, 2, 4, 4);
    v154 = v_fadd32x4(v151, v153);
    v155 = v_fsub32x4(v151, v153);
    v156 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v150, v150), v149), u128(0x3f0000003f000000, 0x3f0000003f000000)), v150, v150), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v157 = *(uint32_u *)&local_c8[40];
    v158 = v_shuffle32x4(v157, v157, 0, 0, 0, 0);
    v159 = v_shuffle32x4(v154, v155, 4, 1, 2, 3);
    v160 = v_shuffle32x4(v154, v155, 0, 5, 2, 3);
    v161 = (uint32_t)v156;
    v162 = *(uint32_u *)local_c8;
    v163 = v_shuffle32x4(v162, v162, 0, 0, 0, 0);
    v164 = *(uint32_u *)&local_c8[20];
    v165 = v_shuffle32x4(v164, v164, 0, 0, 0, 0);
    v100 = v_fcmp_olt32x4(0, v148);
    v101 = v_select32x4(v_fcmp_olt32x4(v165, v158) & v_fcmp_olt32x4(v163, v158), v_fmul32x4(v_shuffle32x4(v156, v156, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v154, v155, 1, 0, 6, 6), v149, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v163, v165), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v160, v160, 1, 2), v149, 0, 5, 2, 3), v_shuffle32x4(v156, v156, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v159, v159, 0, 2, 5, 4), v149, 4, 1, 2, 3))));
    v102 = v_fmul32x4(v_shuffle32x4(v156, v156, 3, 3, 7, 7), v_shuffle32x4(v155, v149, 0, 1, 2, 7));
    v103 = v_select32x4(v_shuffle32x4((uint128_t)v100, (uint128_t)v100, 0, 0, 0, 0), v102, v101);
    v104 = v70 ^ u128(0x8000000080000000, 0x8000000080000000);
    v105 = v_shuffle32x4(v104, v70, 0, 5, 2, 7);
    v106 = (uint32_t)v103;
    v107 = v_shuffle32x4(v104, v70, 4, 1, 2, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v103, v103, 2, 2, 6, 6), v_shuffle32x4(v107, v107, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_shuffle64x2(v70, v104, 1, 2), v_fmuladd32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_shuffle32x4(v105, v105, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v103, v103, 3, 3, 7, 7), v70))));
    return 1;
}

int8_t sub_1451882e0(struct s_1451882e0_0 *a1, struct s_1451882e0_1 *a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1;
    uint64_t v2, v4, v8, v13;
    uint128_t v3, v7, v14, v15, v16, v17, v18, v19;
    bool v5;
    struct s_1451882e0_33 *v6;
    float v9, v20;
    uint32_t v10;
    struct s_1451882e0_34 *v11;
    struct s_1451882e0_35 *v12;
    void *v21;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint8_t *)(a1->f0x20_64 + 88);
    if (v1 == 1) {
        return 0;
    }
    if (v1 == 0) {
        v2 = v1;
        return 1;
    }
    if (a1->f0x103_8 == 1) {
        return 0;
    }
    v3 = *(uint128_t *)a2;
    if (__builtin_expect(!!(a3 == 0), 1)) {
        v4 = sub_144e79150(&g_149ed7c28, v3, v_shuffle32x4(v3, v3, 1, 1, 3, 3));
        if ((uint32_t)v4 == -1) {
            v5 = a4 == 1;
        } else {
            v4 = sub_1451874b0((uint32_t)v4, a2->f0x0_32, a2->f0x4_32);
            v5 = (uint32_t)v4 == 11;
        }
        return v5;
    }
    v6 = (struct s_1451882e0_33 *)a1->f0x8_64;
    if (v6 == NULL) {
        return 0;
    }
    if (v6->f0x4_32 == 0) {
        return 0;
    }
    v7 = v_shuffle32x4(v3, 0, 0, 1, 6, 3);
    v8 = 0;
    v9 = 100000000.0f;
    v10 = 0xffffffff;
    do {
        v11 = *(ptr_u *)(v6->f0x8_64 + (v8 << 3));
        if (v11->f0xe1_8 != 1) goto continue_b14;
        local_98 = v7;
        if ((uint8_t)sub_1402baa20(v11, &local_98) == 0) goto continue_b14;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v11, 9))(v11, &local_98)   != 3) {
            local_88 = *(uint128_t *)a2;
            v2 = VCALL(v11, 15)(v11, &local_88);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        } else {
            v12 = (struct s_1451882e0_35 *)v11->f0x8_64;
            v13 = (uint64_t)v12 + (uint64_t)v12->f0x1dc_8 * 12 + 468;
            v14 = v_fsub32x4(v_shuffle32x4((uint128_t)v12->f0x1e0_64, (uint128_t)v12->f0x1e0_32, 0, 1, 5, 4), v7);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fsub32x4(v_shuffle32x4((uint128_t)*(uint64_u *)v13, (uint128_t)*(uint32_u *)v13, 0, 1, 5, 4), v7);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))));
            v10 = v9 > v20 ? (uint32_t)v8 : v10;
            v9 = f32_min_x86(v20, v9);
        }
    continue_b14:
        v6 = (struct s_1451882e0_33 *)a1->f0x8_64;
        v8 = v8 + 1;
    } while (v8 < v6->f0x4_32);
    if ((int32_t)v10 < 0) {
        return 0;
    }
    v21 = *(ptr_u *)(v6->f0x8_64 + ((uint64_t)v10 << 3));
    local_78 = *(uint128_t *)a2;
    v2 = VCALL(v21, 15)(v21, &local_78);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    return 1;
}
