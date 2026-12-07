#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d4760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a650.h"
#include "americas/src/sub_story/game/audio/audio_14000a790.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140072c40.h"
#include "americas/src/sub_story/game/audio/audio_140072ed0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/audio/audio_1404deda0.h"
#include "americas/src/sub_story/game/network/network_1404dee40.h"
#include "americas/src/sub_story/game/network/network_1404dee90.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/network/network_140527450.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/network/network_1407d8c10.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14156afd0.h"
#include "americas/src/sub_story/game/network/network_141924ff0.h"
#include "americas/src/sub_story/game/network/network_1439885e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a78870.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24590.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ed86f0.h"
#include "americas/src/sub_story/game/peds/peds_144ed87b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/network/network_1452d4fd0.h"
#include "americas/src/sub_story/game/network/network_1452e9f30.h"
#include "americas/src/sub_story/game/task/ai_1453d7ff0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588a790.h"

void sub_1452d4760(struct s_1452d4760_0 *a1)
{
    uint64_t r15;
    struct s_1452d4760_32 *v1, *v11, *v35, *v40, *v47, *v49, *v50, *v54, *v55;
    struct s_1452d4760_33 *v2;
    uint32_t v3, v5, v8, v9, v15, v19, v24, v27, v28, v32;
    uint64_t v4, v6, v16, v20, v31, v34, v39, v52;
    struct s_1452d4760_34 *v7;
    void *v10, *v13, *v14, *v29, *v51;
    struct s_144ed87b0_0 *v12, *v22, *v33, *v36, *v45, *v48;
    bool v17;
    struct s_145001f10_0 *v18;
    struct s_1452d4760_35 *v21;
    struct s_1452d4760_36 *v23;
    struct s_1452d4760_37 *v25;
    struct s_1452d4760_41 *v26;
    struct s_1452d4760_38 *v30;
    uint128_t v37, v42, v43, v44, v46;
    float v38, v41;
    struct s_1452d4760_40 *v53;
    uint8_t local_de;
    uint8_t local_dd;
    uint8_t local_dc[28];
    uint8_t local_bc[4];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_1452d4760_32 *)a1->f0x10_64;
    v2 = (struct s_1452d4760_33 *)v1->f0x2998_64;
    *(ptr_u *)&local_dc[12] = v2;
    v3 = v2->f0xae8_32;
    *(uint64_u *)&local_dc[4] = v3;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(v1->f0x204_32 == v1->f0x200_32), 0)) {
        return;
    }
    local_dd = (uint8_t)sub_1452e9f30((void *)v1 + 0x29d2);
    if ((uint8_t)sub_140072c40(*(uint64_u *)&local_dc[12] + 4288, 0.0f) == 0) {
        local_de = 1;
    } else {
        local_de = v1->f0x2a84_f32 > 0.0f;
    }
    if (__builtin_expect(!!(*(int32_u *)&local_dc[4] < 1), 0)) {
        return;
    }
    v4 = 0;
    do {
        v5 = *(uint32_u *)(*(uint64_u *)&local_dc[12] + (v4 << 2) + 2696);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b30;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_b30;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b30;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_b30;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b30;
        v11 = (struct s_1452d4760_32 *)a1->f0x10_64;
        v12 = (void *)v11 + 7528;
        v13 = v10 + (uint32_t)v6 * v7->f0x8_32;
        if ((uint8_t)sub_144ed87b0(v12, v13) != 0) goto continue_b30;
        v14 = v13 + 156;
        v15 = *(uint32_u *)v14;
        if ((uint8_t)sub_144dc4120((void *)v11 + 0x2874, v15, 2) != 0) goto continue_b30;
        v16 = sub_144ef6280(v15);
        v17 = v16 == 0;
        if (__builtin_expect(!!(!v17), 1)) {
            if (*(int8_t *)(v16 + 130) >= 0) {
                if (*(int8_t *)(v16 + 270) >= 0) goto L_1452d494a;
            }
            sub_1452d4e30(v12, v13, 1000);
            goto continue_b30;
        }
    L_1452d494a:
        v18 = (struct s_145001f10_0 *)sub_144e63d10(v15);
        if (v18 == NULL) {
            v19 = v15;
        } else {
            v20 = sub_145001f10(v18, 0, 1);
            if (v20 == a1->f0x8_64) goto continue_b30;
            v19 = *(uint32_u *)v14;
        }
        v21 = (struct s_1452d4760_35 *)sub_144dd7540(v19);
        if (v21 != NULL && (v21->f0x11_8 & 8) != 0 && v21->f0x8e8_64 != 0) {
            v22 = (struct s_144ed87b0_0 *)(a1->f0x10_64 + 7528);
            sub_1452d4e30(v22, v13, 1000);
        } else {
            v23 = (struct s_1452d4760_36 *)sub_144f03110(v19);
            r15 = (r15 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(v23 != NULL), 0)) {
                v24 = v23->f0x50_32;
                if (v24 == 0x1ffff) {
                    v25 = NULL;
                } else {
                    v26 = *(ptr_u *)&g_14abb6918;
                    v27 = v24 & 0x1ffff;
                    v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
                    if ((~v28 & v26->f0x30_32) != 0) {
                        v25 = NULL;
                    } else if ((v28 & 0x7fe0000) != (v24 & 0xfffe0000)) {
                        v25 = NULL;
                    } else {
                        v29 = (void *)v26->f0x0_64;
                        if (v29 == NULL) {
                            v25 = NULL;
                        } else {
                            v25 = v29 + v27 * v26->f0x8_32;
                            if ((uint8_t)sub_144dc4120(a1->f0x10_64 + 0x2874, v25->f0x9c_32, 2) != 0) goto continue_b30;
                            r15 = 0;
                        }
                    }
                }
            } else {
                v25 = NULL;
            }
            v30 = (struct s_1452d4760_38 *)sub_144fab120(v19);
            if (__builtin_expect(!!(((v30 == NULL) | ((uint8_t)sub_144e23920(v19) ^ 1)) == 0), 0)) {
                if ((uint8_t)sub_144e24590(*(uint32_u *)(a1->f0x8_64 + 156)) != 0) {
                    v31 = v30->f0x8_64;
                    *(uint64_u *)&local_dc[20] = v31;
                    if ((uint8_t)sub_141924ff0(v31) == 0) {
                        if ((uint8_t)sub_1439885e0(*(uint64_u *)&local_dc[20]) == 0) goto L_b69;
                    }
                    if ((uint8_t)sub_140905200(v30) == 0) goto L_b24;
                L_b69:
                    v32 = *(uint32_u *)v30->f0x1a0_64;
                    if ((uint8_t)sub_14062de20(v32) == 0) {
                        if ((uint8_t)sub_14588a790(v32) == 0) {
                            v33 = (struct s_144ed87b0_0 *)(a1->f0x10_64 + 7528);
                            sub_1452d4e30(v33, v13, 1000);
                            goto continue_b30;
                        }
                    }
                }
            }
        L_b24:
            if (local_de == 0) {
                v34 = sub_1404deda0(v19);
                v35 = (struct s_1452d4760_32 *)a1->f0x10_64;
                if ((uint8_t)v34 != 0) {
                    v36 = (void *)v35 + 7528;
                    sub_1452d4e30(v36, v13, 1000);
                    goto continue_b30;
                }
            } else {
                v35 = (struct s_1452d4760_32 *)a1->f0x10_64;
            }
            local_a8 = *(uint128_t *)(v13 + 112);
            sub_144dc3790(&local_a8, &local_98);
            v37 = local_98;
            v38 = v35->f0x48_f32;
            local_b8 = v37;
            v39 = sub_144ed86f0((void *)v35 + 320, &local_b8);
            sub_1452d4d40(a1->f0x8_64, local_bc, local_dc);
            if ((uint8_t)v39 == 0) {
                v40 = (struct s_1452d4760_32 *)a1->f0x10_64;
                v41 = *(float_u *)local_dc;
                v42 = v_fsub32x4(*(uint128_t *)((void *)v40 + 48), v37);
                v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) > v41 * v41) {
                    v45 = (void *)v40 + 7528;
                    sub_1452d4e30(v45, v13, 1000);
                    goto continue_b30;
                }
            }
            v46 = v_shuffle64x2(v37, v37, 1, 2);
            if (as_f32((uint32_t)v_select32x4(insert128(v46, (uint32_t)-(int32_t)(as_f32((uint32_t)v46) < v38), 0, 32), (uint128_t)as_u32(v38 - as_f32((uint32_t)v46)), insert128(v46, as_u32(as_f32((uint32_t)v46) - v38), 0, 32))) > 5.0f) {
                v47 = (struct s_1452d4760_32 *)a1->f0x10_64;
                v48 = (void *)v47 + 7528;
            } else if ((uint8_t)sub_1452d4f60(v13) != 0) {
                v49 = (struct s_1452d4760_32 *)a1->f0x10_64;
                v48 = (void *)v49 + 7528;
            } else {
                if ((uint8_t)sub_1404dee40(*(uint32_u *)v14) == 0) {
                    if (local_dd == 0) {
                        v50 = (struct s_1452d4760_32 *)a1->f0x10_64;
                        v51 = (void *)v50 + 0x2874;
                        if ((uint8_t)sub_144dc4120(v51, *(uint32_u *)v14, 1) == 0) {
                            if (__builtin_expect(!!((uint8_t)r15 == 0), 0)) {
                                v52 = sub_144dc4120(v51, v25->f0x9c_32, 1);
                                if (v17 || (uint8_t)v52 != 0) {
                                    if ((uint8_t)v52 == 0) goto L_b46;
                                    goto L_b48;
                                }
                            } else if (v17) goto L_b46;
                            if ((*(uint8_t *)(v16 + 131) & 1) != 0 || (*(uint8_t *)(v16 + 271) & 1) != 0) goto L_b48;
                        L_b46:
                            if (v50->f0x2a50_32 == 8) goto continue_b30;
                            if ((uint8_t)sub_1453d7ff0(v13) == 0) goto continue_b30;
                            if (local_de == 0) {
                                v53 = *(ptr_u *)(a1->f0x10_64 + 0x2988);
                                if (v53 != NULL) {
                                    if ((uint8_t)sub_14000a650(v53->f0x74_32) != 0) {
                                        if ((uint8_t)sub_144e52850(*(uint32_u *)v14) == 0) goto continue_b30;
                                        if ((uint8_t)sub_140527450(v53, v13) != 0) goto continue_b30;
                                    }
                                }
                            }
                        }
                    }
                L_b48:
                    sub_1404dee90(a1, v13);
                    v54 = (struct s_1452d4760_32 *)a1->f0x10_64;
                    if (v54->f0x204_32 != v54->f0x200_32) goto continue_b30;
                    return;
                }
                v55 = (struct s_1452d4760_32 *)a1->f0x10_64;
                v48 = (void *)v55 + 7528;
            }
            sub_1452d4e30(v48, v13, 1000);
        }
    continue_b30:
        v4 = v4 + 1;
    } while (*(uint64_u *)&local_dc[4] != v4);
    return;
}

void sub_1452d4d40(struct s_144dc7dd0_0 *a1, void *a2, void *a3)
{
    sub_1452d4d70(a1, a2, a3);
    *(float_u *)a2 = 0.5f * *(float_u *)a2;
    *(float_u *)a3 = 0.5f * *(float_u *)a3;
    return;
}

void sub_1452d4d70(struct s_144dc7dd0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v6, v7, v8;
    float v4, v5, v9;
    uint8_t local_58[64];

    sub_144dc7dd0(a1, local_58, 0, 0, 0);
    v1 = *(uint128_t *)local_58;
    v2 = v_fsub32x4(v1, *(uint128_u *)&local_58[48]);
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    *(uint32_u *)a2 = (uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(-0.5f, v5 * v5 * v4, 0.5f), v5, v5) * v4);
    v6 = v_fsub32x4(v1, *(uint128_u *)&local_58[16]);
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32(rsqrtss((uint32_t)v8));
    *(uint32_u *)a3 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * as_f32((uint32_t)v8), 0.5f), v9, v9) * as_f32((uint32_t)v8)), 0, 32);
    return;
}

void sub_1452d4e30(struct s_1452d4e30_0 *a1, struct s_1452d4e30_1 *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!(a1->f0x60_8 != 1), 1)) {
        return;
    }
    if (__builtin_expect(!!((~a1->f0x0_32 & 0x1ffff) != 0), 0)) {
        if ((~a1->f0x8_32 & 0x1ffff) == 0) {
            v1 = 1;
        } else if ((~a1->f0x10_32 & 0x1ffff) == 0) {
            v1 = 2;
        } else if ((~a1->f0x18_32 & 0x1ffff) == 0) {
            v1 = 3;
        } else if ((~a1->f0x20_32 & 0x1ffff) == 0) {
            v1 = 4;
        } else if ((~a1->f0x28_32 & 0x1ffff) == 0) {
            v1 = 5;
        } else if ((~a1->f0x30_32 & 0x1ffff) == 0) {
            v1 = 6;
        } else if ((~a1->f0x38_32 & 0x1ffff) == 0) {
            v1 = 7;
        } else if ((~a1->f0x40_32 & 0x1ffff) == 0) {
            v1 = 8;
        } else if ((~a1->f0x48_32 & 0x1ffff) == 0) {
            v1 = 9;
        } else if ((~a1->f0x50_32 & 0x1ffff) == 0) {
            v1 = 10;
        } else {
            if ((~a1->f0x58_32 & 0x1ffff) != 0) {
                return;
            }
            v1 = 11;
        }
    } else {
        v1 = 0;
    }
    v2 = (void *)a1 + (v1 << 3);
    *(uint32_u *)v2 = a2->f0x9c_32;
    *(uint32_u *)(v2 + 4) = a3 + *(uint32_u *)&g_14abbef40;
    return;
}

int8_t sub_1452d4f60(void *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    struct s_1452d4f60_32 *v4;

    if (*(uint8_t *)&g_14a17f9d0 != 1) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14a17e2d4;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(g_14a17e2d8 + v3);
        v5 = sub_1452d4fd0(v4, a1);
        if ((uint8_t)v5 != 0) break;
        v3 = v3 + 8;
        if (v2 == v3) {
            return 0;
        }
    }
    return (int32_t)v4->f0x24_32 > 1;
}
