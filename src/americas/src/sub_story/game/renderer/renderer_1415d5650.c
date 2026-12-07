#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/scene/scene_140117ee0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14339bb70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa530.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_145351650.h"
#include "americas/src/sub_story/game/renderer/renderer_1457778c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145777af0.h"

void sub_1415d5650(void *a1)
{
    uint128_t v1;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[20];

    local_58 = *(uint128_t *)(*(uint64_u *)a1 + 112);
    sub_144dc3790(&local_58, local_48);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_48, 0,   &v1);
    *(uint128_t *)local_38 = *(uint128_u *)a1;
    *(uint32_u *)&local_38[16] = v1;
    sub_1415d56a0(local_38);
    return;
}

void sub_1415d56a0(struct s_1415d56a0_0 *a1)
{
    struct s_1415d56a0_33 *v1;
    struct s_1415d56a0_34 *v2;
    struct s_1415d56a0_35 *v3, *v5;
    bool v4, v11;
    uint32_t v6, v7, v8, v18, v23, v25, v26, v29, v31, v32;
    uint64_t v9, v22, v28, v37, v45, v47;
    float v10, v34;
    uint8_t v12, v13, v14, v15, v16;
    uint128_t v17, v33, v35, v36, v48, v49, v50, v51, v52;
    struct s_1415d56a0_42 *v19;
    struct s_1415d56a0_43 *v20;
    struct s_1415d56a0_44 *v21;
    struct s_1415d56a0_45 *v24;
    struct s_1415d56a0_46 *v27;
    struct s_1415d56a0_47 *v30;
    int16_t v38, v41;
    struct s_1415d56a0_38 *v39;
    struct s_1415d56a0_39 *v40;
    struct s_1415d56a0_40 *v42;
    void *v43;
    uint16_t v44;
    struct s_1415d56a0_41 *v46;
    uint8_t local_119;
    uint64_t local_118;
    uint32_t local_10c;
    uint8_t local_108[16];
    uint8_t local_f8[84];
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1415d56a0_33 *)a1->f0x8_64;
    v2 = (struct s_1415d56a0_34 *)a1->f0x0_64;
    v3 = (struct s_1415d56a0_35 *)v1->f0x30_64;
    v4 = v3 == NULL;
    if (v4) {
        v5 = (struct s_1415d56a0_35 *)v2->f0x38_64;
    } else {
        v5 = v3;
    }
    v6 = v2->f0x9c_32;
    v7 = v1->f0x4c_32;
    v8 = v1->f0x48_32;
    local_118 = (uint64_t)v2;
    v9 = sub_144eaa5a0(v6);
    v10 = v1->f0x3c_f32;
    if (v9 == 0 && *(float_u *)&g_1499a62d4 > v10) {
        return;
    }
    v11 = v8 != v7;
    v12 = !(*(float_u *)&g_1499a62d8 > v10);
    v13 = (v8 == 0) & v11 & v12;
    v14 = v7 == 0;
    v15 = v14;
    v16 = (v8 - 1 < 2) & v12;
    if ((uint8_t)(v7 != 0 ? (uint32_t)v13 : (uint32_t)v11) == 0 && v16 == 0) {
        return;
    }
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v17);
    sub_14026db50(local_108, v5, (uint32_t)(uint16_t)v17 | 0x10000);
    v18 = *(uint32_u *)(local_118 + 156);
    if ((uint8_t)sub_144dd11b0(v18) != 0) {
        v19 = (struct s_1415d56a0_42 *)sub_144eaa530(v18);
        if (v19 != NULL) {
            v20 = (struct s_1415d56a0_43 *)sub_1450e1520(v19->f0x9c_32);
            if (v20 != NULL) {
                v21 = (struct s_1415d56a0_44 *)v20->f0x88_64;
                if (v21 == NULL) {
                    v22 = 0;
                } else {
                    v23 = v21->f0x18_32;
                    if (v23 == 0x1ffff) {
                        v22 = 0;
                    } else {
                        v24 = *(ptr_u *)&g_14abbe2e8;
                        v25 = v23 & 0x1ffff;
                        v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
                        if ((~v26 & v24->f0x30_32) != 0) {
                            v22 = 0;
                        } else if ((v26 & 0x7fe0000) != (v23 & 0xfffe0000)) {
                            v22 = 0;
                        } else {
                            v22 = v25 * v24->f0x8_32 + v24->f0x0_64;
                        }
                    }
                }
                v27 = (struct s_1415d56a0_46 *)v20->f0xb0_64;
                if (v27 == NULL) {
                    v28 = 0;
                } else {
                    v29 = v27->f0x18_32;
                    if (v29 == 0x1ffff) {
                        v28 = 0;
                    } else {
                        v30 = *(ptr_u *)&g_14abbe2e8;
                        v31 = v29 & 0x1ffff;
                        v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
                        if ((~v32 & v30->f0x30_32) != 0) {
                            v28 = 0;
                        } else if ((v32 & 0x7fe0000) != (v29 & 0xfffe0000)) {
                            v28 = 0;
                        } else {
                            v28 = v31 * v30->f0x8_32 + v30->f0x0_64;
                        }
                    }
                }
                if (local_118 != v22 && local_118 != v28) {
                    return;
                }
                v33 = *(uint32_u *)&g_1499a62cc;
                *(uint128_t *)local_108 = v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)local_108);
            }
        }
    }
    v34 = *(float_u *)&local_108[8];
    v35 = v_shuffle32x4(0, *(uint128_u *)local_108, 4, 5, 2, 7);
    local_88 = *(uint128_t *)((void *)v1 + 16);
    sub_14016b380(&local_98, &local_88);
    v36 = *(uint32_u *)&g_1499a62c8;
    local_98 = v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), local_98);
    if (v4) {
        v37 = 0xffffffff;
    } else {
        sub_145351650(local_f8, v3);
        v38 = *(uint16_u *)&local_f8[8];
        if (v38 >= *(int16_u *)&local_f8[10]) {
            v37 = 0xffffffff;
        } else {
            v39 = (struct s_1415d56a0_38 *)v3->f0x1a8_64;
            v40 = *(ptr_u *)(*(uint64_u *)local_f8 + 368);
            if (v40 == NULL) {
                v41 = v38;
            } else {
                v41 = *(uint16_u *)(v40->f0x158_64 + (uint64_t)(uint32_t)v38 * 24 + 8);
            }
            v37 = sub_14010a630(v3, *(uint32_u *)(v39->f0x20_64 + (int64_t)v41 * 112 + 8));
        }
        v42 = *(ptr_u *)&local_f8[16];
        if (v42 != NULL) {
            v43 = *(ptr_u *)&local_f8[24];
            v44 = *(uint16_u *)v43;
            *(uint16_u *)v43 = v44 - 1;
            if (v44 == 1) {
                v45 = v42->f0x18_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v46 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    local_119 = v14;
                    local_10c = v37;
                    v46->f0x1440_8 = 1;
                    v47 = sub_1400063f0();
                    v15 = local_119;
                    v37 = local_10c;
                    v46->f0x1438_64 = v47;
                } else {
                    v47 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v47 != v45) {
                    sub_1402c59f0(v42);
                    v37 = (uint32_t)v37;
                }
            }
        }
        if ((uint32_t)v37 == -1) {
            return;
        }
    }
    v48 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    *(uint64_u *)local_f8 = local_118;
    *(ptr_u *)&local_f8[8] = v1;
    *(uint32_u *)&local_f8[16] = v37;
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = rsqrtps(v50);
    v52 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51);
    *(uint32_u *)&local_f8[20] = a1->f0x10_32;
    *(uint128_t *)&local_f8[32] = local_98;
    *(uint128_t *)&local_f8[48] = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v50), v_fmul32x4(v52, v35), 0x3f800000);
    *(float_u *)&local_f8[68] = f32_max_x86(0.0f, as_f32(as_u32(v34) ^ 0x80000000));
    *(float_u *)&local_f8[72] = f32_max_x86(0.0f, v34);
    *(uint32_u *)&local_f8[64] = (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v50)) & as_u32(as_f32((uint32_t)v52) * as_f32((uint32_t)v50));
    *(uint64_u *)&local_f8[76] = a1->f0x14_64;
    if ((v15 & v11) != 0) {
        sub_145777af0(local_f8);
        sub_1457778c0(local_f8);
    } else if (v13 != 0) {
        sub_145777f30(local_f8);
    } else if (v16 != 0) {
        sub_1415d5b70(local_f8);
    }
    return;
}

void sub_1415d5b70(struct s_1415d5b70_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v13, v14, v15, v16, v19, v20, v23, v25, v26, v36,
        v39, v42;
    struct s_1415d5b70_32 *v11;
    struct s_1415d5b70_33 *v12;
    float v17, v18, v21, v22, v24;
    uint64_t v27;
    uint32_t v28, v31, v32, v35, v37, v38, v40, v41, v43, v44;
    uint8_t v29;
    struct s_1415d5b70_34 *v30;
    v256_t v33, v34;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];
    uint8_t local_c8[128];

    if (*(uint8_t *)&g_1499a6344 != 1) {
        return;
    }
    v1 = a1->f0x40_32;
    v2 = *(uint128_t *)((void *)a1 + 32);
    v3 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 48));
    v4 = v_shuffle32x4(v_fsub32x4(v3, v2), 0, 0, 1, 6, 3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
    v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(v9, as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)v7)), 0, 32);
    if (*(float_u *)&g_1499a634c > as_f32((uint32_t)v10)) {
        return;
    }
    v11 = (struct s_1415d5b70_32 *)a1->f0x0_64;
    v12 = (struct s_1415d5b70_33 *)a1->f0x8_64;
    v13 = v_shuffle32x4(v_fmul32x4(v4, v3), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_shuffle32x4(v_fmul32x4(v4, v2 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v18 = f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17);
    v19 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v20 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
    v21 = f32_max_x86(as_f32((uint32_t)v20), as_f32((uint32_t)v19));
    v22 = 1.0f / (v18 + v21);
    v23 = a1->f0x48_32;
    v24 = v21 * v22 * as_f32((uint32_t)v10);
    v25 = insert128(v20, as_u32(v24), 0, 32);
    if (v24 > 0.0f && *(float_u *)&g_1499a6354 > v24) {
        return;
    }
    v26 = insert128(v10, as_u32(as_f32((uint32_t)v10) * (v18 * v22)), 0, 32);
    local_118 = u128(0x3f800000, 0x0);
    local_128 = *(uint128_t *)((void *)v12 + 32);
    local_138 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(v9, v4), 0x3f800000);
    sub_1410ccec0(local_108, &local_128, &local_138, &local_118);
    v27 = (int32_t)v12->f0x38_32;
    if (v11 == NULL) {
        v28 = 0x1ffff;
    } else {
        v29 = v11->f0x30_8;
        v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3));
        v31 = (uint32_t)(((uint64_t)v11 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
        v28 = (((uint32_t)v29 & 0x1f) << 17) | v31 | ((*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) << 5) & 0xffc00000);
    }
    v32 = *(uint32_u *)&g_1499a6340;
    v33 = *(v256_u *)local_108;
    v34 = *(v256_u *)&local_108[32];
    v35 = *(uint32_u *)&g_1499a62dc;
    *(uint32_u *)local_c8 = v28;
    *(uint32_u *)&local_c8[4] = 0;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_c8[16] = v27;
    *(uint32_u *)&local_c8[24] = v32;
    *(uint64_u *)&local_c8[32] = a1->f0x0_64;
    *(uint32_u *)&local_c8[40] = a1->f0x10_32;
    *(uint32_u *)&local_c8[44] = 2;
    *(v256_u *)&local_c8[80] = v34;
    *(v256_u *)&local_c8[48] = v33;
    v36 = sub_144e8f130(v12->f0x3c_32, *(uint32_u *)&g_1499a62d4, v35);
    v37 = *(uint32_u *)&g_1499a6350;
    v38 = *(uint32_u *)&g_1499a634c;
    *(uint32_u *)&local_c8[112] = v36;
    v39 = sub_144e8f130(v26, v38, v37);
    v40 = *(uint32_u *)&g_1499a6358;
    v41 = *(uint32_u *)&g_1499a6354;
    *(uint32_u *)&local_c8[116] = v39;
    v42 = sub_144e8f130(v25, v41, v40);
    v43 = *(uint32_u *)&g_1499a6360;
    v44 = *(uint32_u *)&g_1499a635c;
    *(uint32_u *)&local_c8[120] = v42;
    *(uint32_u *)&local_c8[124] = (uint32_t)sub_144e8f130(v23, v44, v43);
    sub_14339bb70(local_c8);
    return;
}
