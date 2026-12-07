#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14192bda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140080ae0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/peds/peds_140f59580.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/physics/physics_141289ca0.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/scene/scene_14534ea50.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14192bda0(struct s_14192bda0_0 *a1, void *a2, uint128_t a3, struct class_1463fa7c0 *a4, uint8_t a5, uint8_t a6)
{
    struct s_1400f70b0_0 *v1;
    uint32_t v2;
    bool v3;
    uint32_t v4, v9, v10, v12, v13;
    uint8_t v5;
    uint64_t v6, v7, v15, v16, v17, v18, v20;
    void *v8;
    struct s_140e5ba30_0 *v11;
    struct s_141289ca0_0 *v14;
    struct s_140e5ba30_1 *v19;
    uint8_t local_8a8[64];
    uint8_t local_868[128];
    uint8_t local_7e8[1920];
    uint8_t local_68[40];

    if (a1 == NULL) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab72e08;
    *(uint128_t *)local_68 = *(uint128_t *)a2;
    v2 = (uint32_t)sub_144f8d270(v1, local_68, a3, local_868, 128, 0);
    v3 = v2 == 0;
    if (!v3) {
        sub_14192c550(local_868, local_7e8 + ((int64_t)v2 << 4) - 128, (int64_t)v2);
    }
    v4 = a1->f0x9c_32;
    if (sub_144e58980(v4) != 0) {
        v5 = 0;
    } else if ((uint8_t)sub_144e72530(v4) != 0) {
        v5 = 0;
    } else if (a4 == NULL) {
        v5 = 1;
    } else {
        v5 = a4->f0x18_64 == 0;
    }
    __chkstk();
    *(ptr_u *)&local_68[24] = local_8a8;
    if (v3) {
        return;
    }
    *(uint32_u *)&local_68[36] = 0;
    v6 = (uint64_t)local_868;
    v7 = 1;
    do {
        v8 = (void *)(*(uint64_u *)(*(uint64_u *)v6 - 32) & 0xfffffffffffffff0);
        if (v8 != a1) {
            if (__builtin_expect(!!((uint8_t)sub_14192c0c0(a1, v8, v5, a4, a6) != 0), 0)) {
                v9 = *(uint32_u *)&local_68[36];
                *(ptr_u *)(*(uint64_u *)&local_68[24] + ((uint64_t)v9 << 3)) = v8;
                *(uint32_u *)&local_68[36] = v9 + 1;
            }
        }
        if (v7 >= (uint32_t)v2) break;
        v6 = v6 + 16;
        v7 = v7 + 1;
    } while (*(uint32_u *)&local_68[36] < 8);
    if (*(uint32_u *)&local_68[36] == 0) {
        return;
    }
    v10 = a1->f0x9c_32;
    v11 = (struct s_140e5ba30_0 *)sub_145311f50(v10);
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 0x20045, 1, 1, 1, 1, 5);
        v12 = a1->f0x9c_32;
        v11 = (struct s_140e5ba30_0 *)sub_145311f50(v12);
        if (v11 == NULL) {
            return;
        }
        v13 = v12;
    } else {
        v13 = v10;
    }
    v14 = (struct s_141289ca0_0 *)sub_144f20050(v13);
    v15 = *(uint32_u *)&local_68[36];
    if (v14 == NULL) {
        v16 = 0;
        for (;;) {
            sub_140e5ba30(v11, *(uint64_u *)(*(uint64_u *)&local_68[24] + (v16 << 3)), 0, 0);
            v16 = v16 + 1;
            if (v15 == v16) {
                return;
            }
        }
    }
    if (a5 == 0) {
        v17 = 0;
        for (;;) {
            sub_140e5ba30(v11, *(uint64_u *)(*(uint64_u *)&local_68[24] + (v17 << 3)), 0, 0);
            v17 = v17 + 1;
            if (v15 == v17) {
                return;
            }
        }
    }
    v18 = 0;
    for (;;) {
        v19 = *(ptr_u *)(*(uint64_u *)&local_68[24] + (v18 << 3));
        v20 = sub_141097610(v11, v19);
        sub_140e5ba30(v11, v19, 0, 0);
        if (v20 == 0) {
            sub_141289ca0(v14, v19, 0, 0, 0, 1);
        }
        v18 = v18 + 1;
        if (v15 == v18) break;
    }
    return;
}

int32_t sub_14192c0c0(struct s_14192c0c0_0 *a1, struct s_14192c0c0_1 *a2, uint8_t a3, struct class_1463fa7c0 *a4, uint8_t a5)
{
    uint32_t v1, v2, v5, v8, v9, v11, v13, v14, v18;
    struct s_1451d0260_0 *v3;
    struct s_14192c0c0_32 *v4;
    uint64_t v6, v23, v25;
    struct s_14192c0c0_33 *v7;
    struct s_14192c0c0_34 *v10;
    struct s_14192c0c0_35 *v12;
    uint8_t v15, v16, v17;
    struct s_14192c0c0_36 *v19;
    struct s_144ffa120_0 *v20;
    struct s_14192c0c0_39 *v21;
    struct s_14192c0c0_37 *v22;
    struct s_14192c0c0_38 *v24;
    void *v26;
    uint128_t v27, v28, v30, v31, v32, v33;
    float v29;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144db7b20(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb1320(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140625430(sub_144fa1860(a1->f0x9c_32), a2) == 0) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_1451d0260_0 *)sub_145311f50(v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_14192c0c0_32 *)sub_1451d0260(v3, a2);
        if (v4 != NULL) {
            v5 = v4->f0x18_32;
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) {
                return 0;
            }
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 == NULL) {
                return 0;
            }
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
                return 0;
            }
            v9 = v7->f0x30_32;
            if ((v8 & v9) != v9) {
                return 0;
            }
            if (v7->f0x0_64 == 0) {
                return 0;
            }
            v10 = (struct s_14192c0c0_34 *)v4->f0x0_64;
            if (v10 == NULL) {
                return 0;
            }
            v11 = v10->f0xc_32;
            if (v11 != 0x1ffff) {
                v12 = *(ptr_u *)&g_149e407e0;
                v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2));
                if ((v11 ^ v13) <= 0x1ffff) {
                    v14 = v12->f0x30_32;
                    if ((v13 & v14) == v14 && v12->f0x0_64 != 0) goto L_b24;
                }
            }
            if ((v10->f0x18_8 & 1) == 0 || v10->f0x10_32 == 0x1ffff) {
                return 0;
            }
            if (v10->f0x14_32 == 0x1ffff) {
                return 0;
            }
        L_b24:
            if (0.0f > v4->f0x58_f32) {
                return 0;
            }
        }
    }
    if (a4 != NULL) {
        for (;;) {
            a4 = (struct class_1463fa7c0 *)a4->f0x18_64;
            if (a4 == NULL) break;
            if ((a4->f0xd0_32 & 0x7ff) == 207) {
                if (sub_14041e240(a4->f0x328_32) != (uint64_t)a2) break;
                v15 = 1;
                goto L_b27;
            }
        }
    }
    v16 = a5;
    v17 = (uint8_t)sub_144e72530(v2);
    if (__builtin_expect(!!((uint8_t)sub_140cad6d0(a1, a2, v16, 0, 1, 0, 1, v17, 1, 1) == 0), 0)) {
        return 0;
    }
    v15 = 0;
L_b27:
    if (a3 != 0) {
        v18 = a1->f0x9c_32;
        v19 = (struct s_14192c0c0_36 *)sub_14526f780(v18);
        if (__builtin_expect(!!(v19 != NULL && v19->f0x15f0_32 == 0), 0)) {
            v20 = (struct s_144ffa120_0 *)sub_144f20050(v18);
            if (v20 != NULL) {
                v21 = (struct s_14192c0c0_39 *)sub_144ffa120(v20, a2);
                if (v21 != NULL) {
                    if ((uint8_t)sub_144fd5390(v21->f0x50_32) == 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v22 = (struct s_14192c0c0_37 *)sub_144ef6280(a1->f0x9c_32);
    if (v22 != NULL) {
        if ((v22->f0x19_8 & 0x20) != 0 || (v22->f0xa5_8 & 0x20) != 0) goto L_b34;
    }
    v22 = (struct s_14192c0c0_37 *)sub_144ef6160(a1);
    if ((uint8_t)(uint64_t)v22 != 0) {
        v22 = (struct s_14192c0c0_37 *)sub_144e238f0(a2->f0x9c_32);
        if ((uint8_t)(uint64_t)v22 != 0) {
            v22 = (struct s_14192c0c0_37 *)sub_140081040(a1, a2);
            if ((uint8_t)(uint64_t)v22 == 0) {
                v22 = (struct s_14192c0c0_37 *)sub_144f68b80(a2->f0x9c_32);
                if (v22 != NULL && (int32_t)v22->f0xcc84_32 <= 0) {
                    if ((v22->f0xcc8c_8 & 0x10) != 0) {
                        v23 = ((uint64_t)v22 & 0xffffffffffffff00) | 1;
                    } else {
                        v24 = (struct s_14192c0c0_38 *)sub_144ef6380(a1->f0x9c_32);
                        if (__builtin_expect(!!(v24 == NULL), 1)) {
                            return 0;
                        }
                        v23 = sub_140f59580(v24->f0x40_64, a2);
                    }
                    if ((v15 & (uint8_t)v23) == 0) {
                        return v23;
                    }
                    goto L_b35;
                }
            }
        }
    }
L_b34:
    if (v15 == 0) {
        return ((uint64_t)v22 & 0xffffffffffffff00) | 1;
    }
L_b35:
    v25 = sub_144f20050(a1->f0x9c_32);
    if (v25 != 0) {
        v26 = (void *)(v25 + 24);
        v27 = sub_14192c4f0(v26, a2);
        v25 = ((void * (*)(FD_ANYARGS))sub_14534ea50)(v26, a2, 2,   &v28);
        v29 = f32_max_x86(as_f32((uint32_t)v28), as_f32((uint32_t)v27));
        local_68 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_68, &local_48);
        local_78 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_78, &local_58);
        v30 = v_fsub32x4(local_58, local_48);
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = (uint128_t)as_u32(v29 * v29);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    }
    return (v25 & 0xffffffffffffff00) | 1;
}

float sub_14192c4f0(struct s_142d72d70_0 *a1, struct s_14192c4f0_1 *a2)
{
    struct s_14192c4f0_32 *v1;
    uint32_t v2;
    float v3;
    uint128_t v4;

    v1 = (struct s_14192c4f0_32 *)sub_144ef4370(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x144_f32;
        if (__builtin_expect(!!(!(0.0f >= v3)), 0)) {
            ((void (*)(FD_ANYARGS))sub_142d72d70)(a1, a2,   &v4);
            v2 = as_u32(as_f32((uint32_t)v4) * v3);
        } else {
            v2 = 0;
        }
    }
    return as_f32(v2);
}

void sub_14192c550(struct s_14192c550_0 *a1, struct s_14192c550_0 *a2, uint64_t a3)
{
    uint64_t v1, v12, v13, v19, v20, v28, v62, v64, v65, v67, v69, v70, v73, v74, v79, v80, v86, v88,
        v94;
    struct s_14192c550_0 *v2, *v5, *v9, *v45, *v46, *v47, *v52, *v54, *v58, *v78, *v92, *v93, *v97, *v98;
    void *v3, *v14, *v15, *v24, *v25, *v31, *v32, *v34, *v35, *v68, *v76, *v77, *v90, *v91;
    int64_t v4, v63, v66, v71, v72, v75, v81, v82, v83, v84, v85, v87, v89;
    uint32_t v6, v8, v16, v18, v23, v26, v33, v36, v40, v42, v48, v49, v51, v53, v95, v96;
    uint128_t v7, v10, v11, v17, v21, v22, v27, v29, v30, v37, v38, v39, v41, v43, v44, v50, v55, v56,
        v57, v59, v60, v61;
    uint128_t local_58;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 16;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 4;
                v5 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 5 << 4);
                if (__builtin_expect(!!(v4 < 41), 0)) {
                    v6 = v5->f0x8_32;
                    if (v6 < a1->f0x8_32) {
                        v7 = *(uint128_u *)v5;
                        local_58 = v7;
                        *(uint128_u *)v5 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v7;
                        v8 = v5->f0x8_32;
                    } else {
                        v8 = v6;
                    }
                    if (*(uint32_u *)((void *)a2 - 8) >= v8) {
                        v9 = v5;
                    } else {
                        v10 = *(uint128_u *)v3;
                        local_58 = v10;
                        *(uint128_u *)v3 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = v10;
                        if (v5->f0x8_32 >= a1->f0x8_32) {
                            v9 = v5;
                        } else {
                            v11 = *(uint128_u *)v5;
                            local_58 = v11;
                            *(uint128_u *)v5 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = v11;
                            v9 = v5;
                        }
                    }
                } else {
                    v12 = (uint64_t)(v4 + 1) >> 3;
                    v13 = v12 << 4;
                    v14 = (void *)a1 + v13;
                    v15 = v14 + 8;
                    v16 = *(uint32_u *)v15;
                    if (v16 < a1->f0x8_32) {
                        v17 = *(uint128_u *)v14;
                        local_58 = v17;
                        *(uint128_u *)v14 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v17;
                        v18 = *(uint32_u *)v15;
                    } else {
                        v18 = v16;
                    }
                    v19 = v12 << 5;
                    v20 = v19 + (uint64_t)a1;
                    if (*(uint32_u *)(v20 + 8) < v18) {
                        v21 = *(uint128_u *)v20;
                        local_58 = v21;
                        *(uint128_u *)v14 = v21;
                        *(uint128_u *)v20 = *(uint128_u *)v14;
                        if (__builtin_expect(!!(*(uint32_u *)v15 < a1->f0x8_32), 0)) {
                            v22 = *(uint128_u *)v14;
                            local_58 = v22;
                            *(uint128_u *)v14 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = v22;
                        }
                    }
                    v23 = v5->f0x8_32;
                    v24 = (void *)v5 - v13;
                    v25 = v24 + 8;
                    if (v23 >= *(uint32_u *)v25) {
                        v26 = v23;
                    } else {
                        v27 = *(uint128_u *)v5;
                        local_58 = v27;
                        *(uint128_u *)v5 = *(uint128_u *)v24;
                        *(uint128_u *)v24 = v27;
                        v26 = v5->f0x8_32;
                    }
                    v28 = v13 + (uint64_t)v5;
                    if (*(uint32_u *)(v28 + 8) < v26) {
                        v29 = *(uint128_u *)v28;
                        local_58 = v29;
                        *(uint128_u *)v5 = v29;
                        *(uint128_u *)v28 = *(uint128_u *)v5;
                        if (v5->f0x8_32 < *(uint32_u *)v25) {
                            v30 = *(uint128_u *)v5;
                            local_58 = v30;
                            *(uint128_u *)v5 = *(uint128_u *)v24;
                            *(uint128_u *)v24 = v30;
                        }
                    }
                    v31 = v3 + (-v12 << 4);
                    v32 = v31 + 8;
                    v33 = *(uint32_u *)v32;
                    v34 = v3 - v19;
                    v35 = v34 + 8;
                    if (v33 >= *(uint32_u *)v35) {
                        v36 = v33;
                    } else {
                        v37 = *(uint128_u *)v31;
                        local_58 = v37;
                        *(uint128_u *)v31 = *(uint128_u *)v34;
                        *(uint128_u *)v34 = v37;
                        v36 = *(uint32_u *)v32;
                    }
                    if (*(uint32_u *)((void *)a2 - 8) < v36) {
                        v38 = *(uint128_u *)v3;
                        local_58 = v38;
                        *(uint128_u *)v31 = v38;
                        *(uint128_u *)v3 = *(uint128_u *)v31;
                        if (*(uint32_u *)v32 < *(uint32_u *)v35) {
                            v39 = *(uint128_u *)v31;
                            local_58 = v39;
                            *(uint128_u *)v34 = v39;
                            *(uint128_u *)v31 = *(uint128_u *)v34;
                        }
                    }
                    v40 = v5->f0x8_32;
                    if (v40 < *(uint32_u *)v15) {
                        v41 = *(uint128_u *)v5;
                        local_58 = v41;
                        *(uint128_u *)v5 = *(uint128_u *)v14;
                        *(uint128_u *)v14 = v41;
                        v42 = v5->f0x8_32;
                    } else {
                        v42 = v40;
                    }
                    if (*(uint32_u *)v32 >= v42) {
                        v9 = v5;
                    } else {
                        v43 = *(uint128_u *)v31;
                        local_58 = v43;
                        *(uint128_u *)v31 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = v43;
                        if (v5->f0x8_32 >= *(uint32_u *)v15) {
                            v9 = v5;
                        } else {
                            v44 = *(uint128_u *)v5;
                            local_58 = v44;
                            *(uint128_u *)v5 = *(uint128_u *)v14;
                            *(uint128_u *)v14 = v44;
                            v9 = v5;
                        }
                    }
                }
                while ((uint64_t)v9 > (uint64_t)a1) {
                    if (v9->f0x8_32 != *(uint32_u *)((void *)v9 - 8)) break;
                    v9 = (void *)v9 - 16;
                }
                v45 = (void *)v5 + 16;
                while ((uint64_t)v45 < (uint64_t)a2) {
                    if (v9->f0x8_32 != v45->f0x8_32) break;
                    v45 = (void *)v45 + 16;
                }
                v46 = v45;
                v47 = v9;
                for (;;) {
                    if ((uint64_t)v45 < (uint64_t)a2) {
                        v48 = v9->f0x8_32;
                        v49 = v45->f0x8_32;
                        if (__builtin_expect(!!(v48 >= v49), 0)) {
                            if (v48 > v49) goto L_14192c7b1;
                            if (v45 != v46) {
                                v50 = *(uint128_u *)v46;
                                local_58 = v50;
                                *(uint128_u *)v46 = *(uint128_u *)v45;
                                *(uint128_u *)v45 = v50;
                            }
                            v46 = (void *)v46 + 16;
                        }
                        v45 = (void *)v45 + 16;
                        continue;
                    }
                L_14192c7b1:
                    if ((uint64_t)v47 > (uint64_t)a1) {
                        for (;;) {
                            v51 = v9->f0x8_32;
                            v52 = (void *)v47 - 16;
                            v53 = *(uint32_u *)((void *)v47 - 8);
                            if (v53 >= v51) {
                                if (v53 > v51) break;
                                v54 = (void *)v9 - 16;
                                if (v47 == v9) {
                                    v9 = v54;
                                } else {
                                    v55 = *(uint128_u *)v54;
                                    local_58 = v55;
                                    *(uint128_u *)v54 = *(uint128_u *)v52;
                                    *(uint128_u *)v52 = v55;
                                    v9 = v54;
                                }
                            }
                            if ((uint64_t)v52 <= (uint64_t)a1) goto L_b39;
                            v47 = v52;
                        }
                    }
                    v52 = v47;
                L_b39:
                    if (v45 == a2 && v52 == a1) break;
                    if (__builtin_expect(!!(v52 == a1), 0)) {
                        if (v46 != v45) {
                            v56 = *(uint128_u *)v9;
                            *(uint128_u *)v9 = *(uint128_u *)v46;
                            *(uint128_u *)v46 = v56;
                        }
                        v57 = *(uint128_u *)v9;
                        local_58 = v57;
                        *(uint128_u *)v9 = *(uint128_u *)v45;
                        *(uint128_u *)v45 = v57;
                        v45 = (void *)v45 + 16;
                        v9 = (void *)v9 + 16;
                        v46 = (void *)v46 + 16;
                        v47 = a1;
                    } else {
                        v47 = (void *)v52 - 16;
                        if (v45 == a2) {
                            v58 = (void *)v9 - 16;
                            if (v52 != v9) {
                                v59 = *(uint128_u *)v47;
                                *(uint128_u *)v47 = *(uint128_u *)v58;
                                *(uint128_u *)v58 = v59;
                            }
                            v60 = *(uint128_u *)v58;
                            local_58 = v60;
                            v46 = (void *)v46 - 16;
                            *(uint128_u *)v58 = *(uint128_u *)v46;
                            *(uint128_u *)v46 = v60;
                            v9 = v58;
                        } else {
                            v61 = *(uint128_u *)v45;
                            local_58 = v61;
                            *(uint128_u *)v45 = *(uint128_u *)v47;
                            *(uint128_u *)v47 = v61;
                            v45 = (void *)v45 + 16;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)((uint64_t)v9 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v46))) {
                    sub_14192c550(a1, v9, a3);
                    v2 = a2;
                    a1 = v46;
                } else {
                    sub_14192c550(v46, a2, a3);
                    v2 = v9;
                    a2 = v9;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 513) goto L_b60;
            } while (a3 != 0);
        }
        v62 = (v1 >> 4) - 1;
        v63 = v62 >> 1;
        v64 = (v62 << 4) + (uint64_t)a1;
        v66 = v1 >> 5;
        v65 = (v63 << 4) + (uint64_t)a1;
        for (;;) {
            v67 = v66 - 1;
            v68 = (void *)a1 + (v67 << 4);
            v69 = *(uint64_u *)(v68 + 8);
            v70 = *(uint64_u *)v68;
            if (v66 > v63) {
                v71 = v67;
            } else {
                v72 = v67;
                do {
                    v73 = v72 << 1;
                    v74 = v73 + 2;
                    v71 = v73 + 1;
                    if (*(uint32_u *)((void *)a1 + (v74 << 4) + 8) >= *(uint32_u *)((void *)a1 + (v71 << 4) + 8)) {
                        v71 = v74;
                    }
                    *(uint128_u *)((void *)a1 + (v72 << 4)) = *(uint128_u *)((void *)a1 + (v71 << 4));
                    v72 = v71;
                } while (v72 < v63);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v71 == v63) {
                *(uint128_u *)v65 = *(uint128_u *)v64;
                v71 = v62;
            }
            if (v71 >= v66) {
                for (;;) {
                    v75 = (v71 - 1) >> 1;
                    v76 = (void *)a1 + (v75 << 4);
                    if (*(uint32_u *)(v76 + 8) >= (uint32_t)v69) break;
                    *(uint128_u *)((void *)a1 + (v71 << 4)) = *(uint128_u *)v76;
                    if (v75 < v66) {
                        v71 = v75;
                        goto continue_b89;
                    }
                    v71 = v75;
                }
            }
        continue_b89:
            v77 = (void *)a1 + (v71 << 4);
            *(uint64_u *)v77 = v70;
            *(uint64_u *)(v77 + 8) = v69;
            if (v66 > 1) {
                v66 = v67;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        do {
            v78 = (void *)a2 - 16;
            v79 = v78->f0x0_64;
            v80 = *(uint64_u *)((void *)a2 - 8);
            *(uint128_u *)v78 = *(uint128_u *)a1;
            v81 = (uint64_t)v78 - (uint64_t)a1;
            v82 = (v81 >> 4) - 1;
            v83 = v82 >> 1;
            if (v83 < 1) {
                v84 = 0;
            } else {
                v85 = 0;
                do {
                    v86 = v85 << 1;
                    v87 = v86 + 2;
                    v84 = v86 + 1;
                    if (*(uint32_u *)((void *)a1 + (v87 << 4) + 8) >= *(uint32_u *)((void *)a1 + (v84 << 4) + 8)) {
                        v84 = v87;
                    }
                    *(uint128_u *)((void *)a1 + (v85 << 4)) = *(uint128_u *)((void *)a1 + (v84 << 4));
                    v85 = v84;
                } while (v85 < v83);
            }
            if (((uint8_t)v81 & 0x10) == 0 && v84 == v83) {
                *(uint128_u *)((void *)a1 + (v83 << 4)) = *(uint128_u *)((void *)a1 + (v82 << 4));
                v84 = v82;
            }
            if (v84 < 1) goto continue_b108;
            for (;;) {
                v88 = v84 - 1;
                v89 = v88 >> 1;
                v90 = (void *)a1 + (v89 << 4);
                if (*(uint32_u *)(v90 + 8) >= (uint32_t)v80) break;
                *(uint128_u *)((void *)a1 + (v84 << 4)) = *(uint128_u *)v90;
                if (__builtin_expect(!!(v88 <= 1), 1)) {
                    v84 = 0;
                    break;
                }
                v84 = v89;
            }
        continue_b108:
            v91 = (void *)a1 + (v84 << 4);
            *(uint64_u *)v91 = v79;
            *(uint64_u *)(v91 + 8) = v80;
            a2 = v78;
        } while (v81 > 16);
        return;
    }
L_b60:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v92 = a1;
    v93 = (void *)a1 + 16;
    for (;;) {
        v94 = v92->f0x10_64;
        v95 = v92->f0x18_32;
        v96 = v92->f0x1c_32;
        if (__builtin_expect(!!(v95 < a1->f0x8_32), 0)) {
            sub_14503ae80(a1, v93, (void *)v92 + 32);
            a1->f0x0_64 = v94;
            v97 = a1;
        } else {
            if (v95 >= *(uint32_u *)((void *)v93 - 8)) {
                v97 = v93;
            } else {
                v98 = v93;
                for (;;) {
                    v97 = (void *)v98 - 16;
                    *(uint128_u *)v98 = *(uint128_u *)v97;
                    if (v95 < *(uint32_u *)((void *)v98 - 24)) {
                        v98 = v97;
                    } else {
                        break;
                    }
                }
            }
            v97->f0x0_64 = v94;
        }
        v97->f0x8_32 = v95;
        v97->f0xc_32 = v96;
        if ((void *)&v93->f0x10_64 != a2) {
            v92 = v93;
            v93 = (void *)v93 + 16;
        } else {
            break;
        }
    }
    return;
}
