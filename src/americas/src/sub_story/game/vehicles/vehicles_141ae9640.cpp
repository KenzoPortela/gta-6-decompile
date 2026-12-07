#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae9640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402d95b0.h"
#include "americas/src/sub_story/game/peds/peds_1402d9f70.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a7840.h"
#include "americas/src/sub_story/game/peds/peds_1408064a0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148da0.h"
#include "americas/src/sub_story/game/renderer/renderer_141254e70.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf71f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d6e00.h"

void class_1465d3c30::vf4(struct s_1402116c0_1 *a2, struct s_1402138e0_2 *a3)
{
    this->vt->vf18(this, a2);
    this->vt->vf17(this, a2, a3);
    sub_1402116c0(((struct class_14647d050 *)(this)), a2, a3);
    sub_141ae9bb0(this, a2, a3); return;
}

uint64_t class_1465d3c30__vf18(uint64_t a1, struct s_141ae9690_1 *a2)
{
    struct s_141ae9690_32 *v1;
    struct s_141ae9690_33 *v2;
    uint32_t v3;
    void *v4, *v7;
    uint64_t v5, v6;

    v1 = (struct s_141ae9690_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = (struct s_141ae9690_33 *)v1->f0x20_64;
        for (;;) {
            v3 = v2->f0xc_32;
            if (v3 != 0) {
                v4 = (void *)v2->f0x10_64;
                v5 = (uint64_t)v3 << 3;
                v6 = 0;
                do {
                    v7 = *(ptr_u *)(((char *)(v4)) + v6);
                    if (v7 != NULL) {
                        v1 = (struct s_141ae9690_32 *)VCALL(v7, 0)(v7, 0x1da56761);
                        if ((uint8_t)(uint64_t)v1 != 0) {
                            return (uint64_t)v1;
                        }
                    }
                    v6 = v6 + 8;
                } while (v5 != v6);
            }
            v2 = (struct s_141ae9690_33 *)v2->f0x28_64;
            if (v2 == NULL) {
                return (uint64_t)v1;
            }
        }
    }
    v1 = (struct s_141ae9690_32 *)a2->f0x38_64;
    if (v1 != NULL) {
        return ((uint64_t)(sub_141bf71f0(((struct s_140212fd0_33 *)(v1->f0x20_64)))));
    }
    return (uint64_t)v1;
}

uint64_t class_1465d3c30__vf17(uint64_t a1, struct s_141ae9710_1 *a2, struct s_141ae9710_2 *a3)
{
    struct s_141ae9710_32 *v1;
    struct s_141ae9710_33 *v2;
    float v3, v9, v10, v11, v12, v14, v23, v24;
    struct s_141ae9710_34 *v4;
    uint32_t v5, v7, v15, v18, v19, v22, v25, v27;
    struct s_140c05810_0 *v6;
    uint64_t v8, v16, v20, v26, v29;
    uint128_t v13;
    void *v17, *v21, *v28, *v30;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = (struct s_141ae9710_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    v2 = (struct s_141ae9710_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x61c_f32;
    if ((int32_t)a3->f0xc8_32 < 1) {
        v4 = (struct s_141ae9710_34 *)v2;
    } else if (a3->f0x124_32 == 0) {
        v4 = (struct s_141ae9710_34 *)v2;
    } else {
        v5 = a3->f0x98_32;
        if (v5 == 0) {
            v4 = (struct s_141ae9710_34 *)v2;
        } else {
            *(uint64_u *)local_88 = 0;
            v4 = (struct s_141ae9710_34 *)sub_141255580(local_88, v5);
            v6 = ((struct s_140c05810_0 *)(*(ptr_u *)local_88));
            if (v6 != NULL) {
                v4 = (struct s_141ae9710_34 *)a3->f0x128_64;
                v7 = v4->f0x8_32;
                if (v7 != 0) {
                    v4 = (struct s_141ae9710_34 *)sub_140c05810(v6, v7, 1);
                    if (v4 != NULL) {
                        v8 = VCALL(v4, 41)(v4);
                        if ((uint32_t)v8 == 0) {
                            v4 = (struct s_141ae9710_34 *)v8;
                        } else {
                            local_8c = 0;
                            *(uint32_u *)local_78 = 0;
                            v4 = (struct s_141ae9710_34 *)VCALL(v4, 34)(v4, 0, local_78, &local_8c);
                            v9 = as_f32(local_8c);
                            v10 = *(float_u *)local_78;
                            v2->f0x74c_f32 = v10;
                            v2->f0x750_f32 = v9;
                            if (v10 != v9) {
                                if (__builtin_expect(!!(v10 > v3), 0)) {
                                    v3 = v3 + 6.2831855f;
                                } else if (v3 > v9) {
                                    v3 = v3 + -6.2831855f;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if ((int32_t)v2->f0x54c_32 > -1) {
        return (uint64_t)v4;
    }
    *(uint128_t *)local_88 = 0;
    if (__builtin_expect(!!((uint8_t)sub_1402dbc10(v1->f0x9c_32, local_88) != 0), 0)) {
        v11 = f32_fma(*(float_u *)&local_88[8], -0.017453292f, v3);
        v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v13 = fmodf(v12 + v11, 6.2831855f);
        v14 = as_f32((uint32_t)v13) - v12;
        v3 = as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32)));
    }
    v15 = a3->f0x174_32;
    if (__builtin_expect(!!(v15 != a3->f0x170_32), 0)) {
        v16 = v15;
        v17 = (void *)a3->f0x178_64;
    } else {
        v18 = (v15 > 1 ? v15 >> 1 : 1) + v15;
        v17 = (void *)sub_144d9c140(4, ((uint64_t)v18 << 2) + ((uint64_t)v18 << 3));
        v19 = a3->f0x174_32;
        if (v19 != 0) {
            memcpy(v17, ((void *)(a3->f0x178_64)), ((uint64_t)v19 << 2) + ((uint64_t)v19 << 3));
        }
        v20 = a3->f0x178_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        a3->f0x178_64 = (uint64_t)v17;
        a3->f0x170_32 = v18;
        v16 = a3->f0x174_32;
    }
    a3->f0x174_32 = v16 + 1;
    v21 = ((char *)(v17)) + (uint64_t)(uint32_t)v16 * 12;
    *(uint32_u *)v21 = 0x6f50198b;
    *(float_u *)(((char *)(v21)) + 4) = v3;
    *(uint8_t *)(((char *)(v21)) + 8) = 1;
    v2->f0x620_f32 = v3;
    local_8c = 0;
    *(uint128_t *)local_78 = 0;
    v2 = (struct s_141ae9710_33 *)sub_141ae9a80(v1, &local_8c, ((struct s_1400044d0_16 *)(local_78)));
    if (__builtin_expect(!!((uint8_t)(uint64_t)v2 != 0), 0)) {
        v22 = a3->f0x174_32;
        v23 = as_f32(local_8c) * 0.28653294f;
        v24 = f32_min_x86(1.0f, v23) * 3.49f;
        v25 = -(int32_t)(v23 < 0.0f);
        if (v22 != a3->f0x170_32) {
            v26 = v22;
        } else {
            v27 = v22 >> 1;
            ((void (*)(FD_ANYARGS))sub_1402dcf90)(((char *)((void *)a3)) + 368, (v22 > 1 ? v27 : 1) + v22, (uint8_t)v27);
            v26 = a3->f0x174_32;
        }
        v28 = (void *)a3->f0x178_64;
        a3->f0x174_32 = v26 + 1;
        v29 = (uint32_t)v26;
        v30 = ((char *)(v28)) + v29 * 12;
        *(uint32_u *)v30 = 0x52fdf336;
        *(uint32_u *)(((char *)(v30)) + 4) = ~v25 & as_u32(v24);
        *(uint8_t *)(((char *)(v30)) + 8) = 1;
        v2 = (struct s_141ae9710_33 *)(v29 * 3);
    }
    return (uint64_t)v2;
}

int8_t sub_141ae9a80(struct s_141ae9a80_0 *a1, void *a2, struct s_141ae9a80_2 *a3)
{
    uint32_t v1;
    struct s_141ae9a80_32 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8;
    uint64_t v9;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_145430e70(v1, 117) == 0), 1)) {
        return 0;
    }
    v2 = (struct s_141ae9a80_32 *)sub_1403a7840(v1, 1);
    if (v2 != NULL && v2->f0x30_8 == 2) {
        v3 = ((char *)((void *)a1)) + 112;
        local_58 = *(uint128_t *)v3;
        sub_144dc3790(&local_58, local_78);
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        local_48 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v_fmul32x4(v4, u128(0x3fc000003fc00000, 0x3fc000003fc00000)), *(uint128_u *)local_78);
        v9 = sub_14158c8d0(v2, ((struct class_1462f7170 *)(a1)), &local_48, 15.0f, ((uint64_t)(a3)), 1, 0);
        if ((uint8_t)v9 != 0) {
            local_68 = *(uint128_t *)v3;
            sub_144dc3790(&local_68, local_78);
            *(float_u *)a2 = *(float_u *)&local_78[8] - a3->f0x8_f32;
            return 1;
        }
    }
    return 0;
}

void sub_141ae9bb0(struct class_1465d3c30 *a1, struct s_141ae9bb0_1 *a2, struct s_141ae9bb0_2 *a3)
{
    struct s_141ae9bb0_32 *v1;
    struct s_141ae9bb0_35 *v2;
    struct s_141ae9bb0_36 *v3;
    uint32_t v4, v10, v26, v27, v30, v31, v33, v37, v40, v41, v46, v47, v48, v52, v53, v55, v67, v69,
        v71, v73, v74, v77, v79, v80, v81, v84, v85, v88, v89, v91, v95, v98, v99, v104, v105, v106, v110,
        v111, v113, v118;
    void *v5, *v11, *v19, *v21, *v44, *v57, *v58, *v61, *v63, *v64, *v70, *v75, *v78, *v102;
    uint64_t v6, v7, v12, v13, v22, v23, v28, v29, v32, v35, v42, v43, v45, v50, v56, v86, v87, v90, v93,
        v100, v101, v103, v108, v114, v115;
    struct s_141ae9bb0_34 *v8;
    struct s_141ae9bb0_33 *v9;
    struct s_141ae9bb0_37 *v14;
    uint128_t v15, v62, v65, v66, v72, v76;
    float v16, v17, v39, v97;
    struct s_140c05810_0 *v18;
    struct s_141ae9bb0_40 *v20;
    struct s_141ae9bb0_48 *v24;
    struct s_141ae9bb0_49 *v25;
    struct s_141ae9bb0_50 *v34;
    bool v36, v51, v94, v109;
    struct s_141ae9bb0_51 *v38;
    struct s_141ae9bb0_52 *v49;
    struct s_141ae9bb0_53 *v54;
    int64_t v59, v60, v116, v117;
    struct s_141ae9bb0_38 *v68;
    struct s_141ae9bb0_42 *v82;
    struct s_141ae9bb0_43 *v83;
    struct s_141ae9bb0_44 *v92;
    struct s_141ae9bb0_45 *v96;
    struct s_141ae9bb0_46 *v107;
    struct s_141ae9bb0_47 *v112;
    struct s_141ae9bb0_54 *v119;
    uint8_t local_b8[80];

    v1 = (struct s_141ae9bb0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        v2 = (struct s_141ae9bb0_35 *)a2->f0x38_64;
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_141ae9bb0_36 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x10_64;
                v6 = (uint64_t)v4 << 3;
                v7 = 0;
                do {
                    v8 = ((struct s_141ae9bb0_34 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                    if (v8 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x5c496c1e)   != 0) goto break_b18;
                    }
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            v3 = (struct s_141ae9bb0_36 *)v3->f0x28_64;
            if (__builtin_expect(!!(v3 == NULL), 1)) {
                return;
            }
        }
    } else {
        v9 = (struct s_141ae9bb0_33 *)v1->f0x20_64;
        for (;;) {
            v10 = v9->f0xc_32;
            if (v10 != 0) {
                v11 = (void *)v9->f0x10_64;
                v12 = (uint64_t)v10 << 3;
                v13 = 0;
                do {
                    v8 = ((struct s_141ae9bb0_34 *)(*(ptr_u *)(((char *)(v11)) + v13)));
                    if (v8 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x5c496c1e)   != 0) goto break_b18;
                    }
                    v13 = v13 + 8;
                } while (v12 != v13);
            }
            v9 = (struct s_141ae9bb0_33 *)v9->f0x28_64;
            if (__builtin_expect(!!(v9 == NULL), 1)) {
                return;
            }
        }
    }
break_b18:
    if (a1->f0x40_64 == 0) {
        return;
    }
    v14 = (struct s_141ae9bb0_37 *)v8->f0x28_64;
    ((void (*)(FD_ANYARGS))sub_141148da0)(v14,   &v15);
    if (__builtin_expect(!!(a3->f0x94_32 == 0 || a3->f0xd4_32 == 0), 0)) {
        if (__builtin_expect(!!(a3->f0xc8_32 == 0 || a3->f0x124_32 == 0), 0)) {
            v16 = as_f32((uint32_t)v15);
            v17 = 0.0f;
        } else {
            v18 = (struct s_140c05810_0 *)sub_140c05930(a3->f0x98_32);
            if (v18 == NULL) {
                return;
            }
            v19 = (void *)sub_140c05810(v18, *(uint32_u *)(a3->f0x128_64 + 8), 1);
            if (v19 == NULL) {
                return;
            }
            v20 = (struct s_141ae9bb0_40 *)sub_141bb7df0(v14->f0x780_64, v14->f0x7c8_32);
            if (v20 == NULL) {
                v16 = as_f32((uint32_t)v15);
                v17 = 0.0f;
            } else {
                v21 = (void *)v20->f0xf8_64;
                *(ptr_u *)&local_b8[56] = v20;
                if (__builtin_expect(!!(v21 == NULL), 0)) {
                    v22 = 0;
                } else {
                    VCALL(v21, 5)(v21, v20->f0x1a0_64,   &v23);
                    v22 = (uint32_t)v23;
                }
                v24 = (struct s_141ae9bb0_48 *)VCALL(v19, 37)(v19, v22);
                if (v24 == NULL) {
                    return;
                }
                v25 = (struct s_141ae9bb0_49 *)v24->f0x40_64;
                *(uint64_u *)&local_b8[32] = 0x3f80000000000000;
                *(ptr_u *)&local_b8[72] = v19;
                *(ptr_u *)local_b8 = v25;
                *(uint64_u *)&local_b8[40] = 0x7ea9dfc47ea9dfc4;
                *(uint32_u *)&local_b8[48] = 0xffc528e4;
                v26 = v25->f0x1c_32;
                *(uint64_u *)&local_b8[24] = 0;
                *(uint64_u *)&local_b8[8] = 0xffffffff;
                *(uint64_u *)&local_b8[16] = 0xffffffffffffffff;
                v27 = v26 & 0x7fffffff;
                if (v27 == 0) {
                    return;
                }
                *(uint64_u *)&local_b8[64] = v27;
                v28 = ((uint64_t)v27 << 4) + ((uint64_t)v27 << 6);
                v29 = 0;
                v30 = 0;
                v31 = 0;
                v32 = 0;
                for (;;) {
                    v33 = (int32_t)(v29 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v29 & 0x1f);
                    if ((v33 & v30) == 0) {
                        v34 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_b8));
                        v35 = v34->f0x20_64;
                        v36 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_b8)), ((struct s_1400525e0_35 *)((v35 != 1 ? v35 + (uint64_t)v34 + 32 : 0) + v32))) != 0;
                        if (v36) {
                            v37 = v33;
                        } else {
                            v37 = 0;
                        }
                        if (v36) break;
                        v30 = v30 | v33;
                        v31 = v31 | v37;
                    } else if ((v33 & v31) != 0) break;
                    v32 = v32 + 80;
                    if (v28 == v32) {
                        v29 = *(uint64_u *)&local_b8[64];
                        break;
                    }
                    v29 = v29 + 1;
                }
                v38 = ((struct s_140014650_34 *)(*(ptr_u *)local_b8));
                v39 = *(float_u *)&local_b8[32];
                v40 = v38->f0x1c_32;
                *(uint32_u *)&local_b8[16] = v29;
                v41 = v40 & 0x7fffffff;
                if (!(v39 > 0.0f)) {
                    v42 = 0;
                } else {
                    if (v41 == 0) {
                        return;
                    }
                    v43 = v38->f0x20_64;
                    v44 = (void *)((v43 == 1 ? 0 : v43 + (uint64_t)v38 + 32) + 72);
                    v42 = 0;
                    for (;;) {
                        if (*(float_u *)v44 >= v39) break;
                        v42 = v42 + 1;
                        if (v41 == v42) {
                            v42 = 0;
                            break;
                        }
                        v44 = ((char *)(v44)) + 80;
                    }
                }
                *(uint32_u *)&local_b8[12] = v42;
                *(uint32_u *)&local_b8[8] = 0xffffffff;
                *(uint32_u *)&local_b8[28] = 0;
                *(uint64_u *)&local_b8[20] = 0xffffffff;
                if (v41 == 0) {
                    return;
                }
                v45 = 0;
                v46 = 0;
                v47 = 0;
                for (;;) {
                    v48 = (int32_t)(v45 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v45 & 0x1f);
                    if ((v48 & v46) == 0) {
                        v49 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_b8));
                        v50 = v49->f0x20_64;
                        v51 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_b8)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v42 + v45) % v41) * 80 + (v50 != 1 ? v50 + (uint64_t)v49 + 32 : 0)))) != 0;
                        v52 = v51 ? v48 : 0;
                        if (v51) break;
                        v46 = v46 | v48;
                        v47 = v47 | v52;
                    } else if ((v48 & v47) != 0) break;
                    v53 = (uint32_t)v45 + 1;
                    if (v41 == v53) {
                        v45 = v41;
                        break;
                    }
                    v45 = v53;
                }
                v54 = ((struct s_140014650_34 *)(*(ptr_u *)local_b8));
                v55 = v54->f0x1c_32 & 0x7fffffff;
                if ((uint32_t)v45 >= v55) {
                    return;
                }
                v56 = v54->f0x20_64;
                v57 = *(ptr_u *)&local_b8[72];
                v58 = ((char *)((void *)v54)) + 32 + v56;
                if (((v58 == NULL) | (v56 == 1)) != 0) {
                    return;
                }
                v59 = (int32_t)((uint32_t)v45 + *(uint32_u *)&local_b8[12]);
                v60 = v59 / v55;
                if ((int32_t)v60 != v60) __trap("de");
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v57, 42))(v57, (uint32_t)(v59 % v55), v55, v58)   != 2) {
                    v61 = *(ptr_u *)&local_b8[56];
                    v16 = as_f32((uint32_t)v15);
                    ((uint64_t (*)(FD_ANYARGS))sub_140816f40)(v61,   &v62);
                    v17 = as_f32((uint32_t)v62);
                } else {
                    v63 = (void *)v14->f0x780_64;
                    v64 = *(ptr_u *)&local_b8[56];
                    if (__builtin_expect(!!(v63 == NULL), 1)) {
                        v16 = as_f32((uint32_t)v15);
                        ((uint64_t (*)(FD_ANYARGS))sub_140816f40)(v64,   &v65);
                        v17 = as_f32((uint32_t)v65);
                    } else {
                        v16 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v63, 13))(v63));
                        ((uint64_t (*)(FD_ANYARGS))sub_140816f40)(v64,   &v66);
                        v17 = as_f32((uint32_t)v66);
                    }
                }
            }
        }
    } else {
        v67 = a3->f0x64_32;
        if (v67 == 0) {
            return;
        }
        v68 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v69 = v68->f0x20_32;
        if (v69 == 0) {
            return;
        }
        v70 = (void *)v68->f0x28_64;
        v71 = v69 - 1;
        v72 = (uint8_t)v67 & 0x7f;
        v73 = v67 >> 7;
        for (;;) {
            v74 = v73 & v71;
            v75 = ((char *)(v70)) + (uint64_t)v74 * 272;
            v76 = *(uint128_t *)v75;
            v77 = movemask8x16(v_eq8x16(v76, v_shuffle8x16(v72, v72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v77 != 0) {
                v78 = ((char *)(v75)) + 16;
                v79 = (uint16_t)v77;
                do {
                    v80 = ctz32(v79);
                    if (*(uint32_u *)(((char *)(v78)) + (v80 << 4)) != v67) goto continue_141ae9d33;
                    v81 = (v74 << 4) | v80;
                    if (v81 == -1) {
                        return;
                    }
                    *(uint32_u *)local_b8 = *(uint32_u *)(a3->f0xd8_64 + 8);
                    v82 = (struct s_141ae9bb0_42 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v70)) + (uint64_t)(v81 >> 4) * 272 + ((v80 & 0xf) << 4) + 20)), local_b8);
                    if (v82 == NULL) {
                        return;
                    }
                    v83 = (struct s_141ae9bb0_43 *)v82->f0x40_64;
                    *(uint64_u *)&local_b8[32] = 0x3f80000000000000;
                    *(ptr_u *)local_b8 = v83;
                    *(uint64_u *)&local_b8[40] = 0x7ea9dfc47ea9dfc4;
                    *(uint32_u *)&local_b8[48] = 0xffc528e4;
                    v84 = v83->f0x1c_32;
                    *(uint64_u *)&local_b8[24] = 0;
                    *(uint64_u *)&local_b8[8] = 0xffffffff;
                    *(uint64_u *)&local_b8[16] = 0xffffffffffffffff;
                    v85 = v84 & 0x7fffffff;
                    if (__builtin_expect(!!(v85 == 0), 0)) {
                        return;
                    }
                    *(uint64_u *)&local_b8[56] = v85;
                    v86 = ((uint64_t)v85 << 4) + ((uint64_t)v85 << 6);
                    v87 = 0;
                    v88 = 0;
                    v89 = 0;
                    v90 = 0;
                    for (;;) {
                        v91 = (int32_t)(v87 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v87 & 0x1f);
                        if (__builtin_expect(!!((v91 & v88) == 0), 1)) {
                            v92 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_b8));
                            v93 = v92->f0x20_64;
                            v94 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_b8)), ((struct s_1400525e0_35 *)((v93 != 1 ? v93 + (uint64_t)v92 + 32 : 0) + v90))) != 0;
                            if (v94) {
                                v95 = v91;
                            } else {
                                v95 = 0;
                            }
                            if (v94) break;
                            v88 = v88 | v91;
                            v89 = v89 | v95;
                        } else if ((v91 & v89) != 0) break;
                        v90 = v90 + 80;
                        if (__builtin_expect(!!(v86 == v90), 1)) {
                            v87 = *(uint64_u *)&local_b8[56];
                            break;
                        }
                        v87 = v87 + 1;
                    }
                    v96 = ((struct s_140014650_34 *)(*(ptr_u *)local_b8));
                    v97 = *(float_u *)&local_b8[32];
                    v98 = v96->f0x1c_32;
                    *(uint32_u *)&local_b8[16] = v87;
                    v99 = v98 & 0x7fffffff;
                    if (!(v97 > 0.0f)) {
                        v100 = 0;
                    } else {
                        if (v99 == 0) {
                            return;
                        }
                        v101 = v96->f0x20_64;
                        v102 = (void *)((v101 == 1 ? 0 : v101 + (uint64_t)v96 + 32) + 72);
                        v100 = 0;
                        for (;;) {
                            if (*(float_u *)v102 >= v97) break;
                            v100 = v100 + 1;
                            if (v99 == v100) {
                                v100 = 0;
                                break;
                            }
                            v102 = ((char *)(v102)) + 80;
                        }
                    }
                    *(uint32_u *)&local_b8[12] = v100;
                    *(uint32_u *)&local_b8[8] = 0xffffffff;
                    *(uint32_u *)&local_b8[28] = 0;
                    *(uint64_u *)&local_b8[20] = 0xffffffff;
                    if (__builtin_expect(!!(v99 == 0), 1)) {
                        return;
                    }
                    v103 = 0;
                    v104 = 0;
                    v105 = 0;
                    for (;;) {
                        v106 = (int32_t)(v103 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v103 & 0x1f);
                        if (__builtin_expect(!!((v106 & v104) == 0), 1)) {
                            v107 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_b8));
                            v108 = v107->f0x20_64;
                            v109 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_b8)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v100 + v103) % v99) * 80 + (v108 != 1 ? v108 + (uint64_t)v107 + 32 : 0)))) != 0;
                            v110 = v109 ? v106 : 0;
                            if (v109) break;
                            v104 = v104 | v106;
                            v105 = v105 | v110;
                        } else if ((v106 & v105) != 0) break;
                        v111 = (uint32_t)v103 + 1;
                        if (__builtin_expect(!!(v99 == v111), 1)) {
                            v103 = v99;
                            break;
                        }
                        v103 = v111;
                    }
                    v112 = ((struct s_140014650_34 *)(*(ptr_u *)local_b8));
                    v113 = v112->f0x1c_32 & 0x7fffffff;
                    if ((uint32_t)v103 >= v113) {
                        return;
                    }
                    v114 = v112->f0x20_64;
                    v115 = (uint64_t)&v112->f0x20_64 + v114;
                    if (((v115 == 0) | (v114 == 1)) != 0) {
                        return;
                    }
                    v116 = (int32_t)((uint32_t)v103 + *(uint32_u *)&local_b8[12]);
                    v117 = v116 / v113;
                    if ((int32_t)v117 != v117) __trap("de");
                    v17 = *(float_u *)(v115 + (uint64_t)(uint32_t)(v116 % v113) * 80 + 72);
                    v16 = as_f32((uint32_t)v15);
                    goto break_b103;
                continue_141ae9d33:
                    v118 = (v79 - 1) & v79;
                    v79 = v118;
                } while (v79 != 0);
            }
            if (movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0)) != 0) {
                return;
            }
            v73 = v74 + 1;
        }
    }
break_b103:
    if (!(v16 > v17)) {
        return;
    }
    v119 = (struct s_141ae9bb0_54 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    if (v119 != NULL) {
        sub_1456d6e00(v119->f0x9c_32, 0, 0); return;
    }
    return;
}
