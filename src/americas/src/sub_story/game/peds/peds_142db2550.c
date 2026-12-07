#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db2550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_142db2c70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

uint64_t sub_142db2550(struct s_142db2550_0 *a1, struct s_142db2550_1 *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;

    v1 = a1->f0x20_64;
    v2 = *(uint128_t *)((void *)a1 + 112);
    v3 = *(uint128_t *)((void *)a1 + 64);
    v4 = *(uint128_t *)((void *)a1 + 80);
    v5 = *(uint128_t *)((void *)a1 + 96);
    v6 = *(uint128_t *)(v1 + 64);
    v7 = *(uint128_t *)(v1 + 48);
    v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fmuladd32x4(v_fadd32x4(v6, v7), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(*(uint128_u *)(v1 + 32)));
    v12 = (uint32_t)v11;
    v13 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v15 = v_fmuladd32x4(v5, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmuladd32x4(v3, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v2))));
    v16 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v17 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v18 = v_fmuladd32x4(v_fneg32x4(v17), v14, v_fmul32x4(v16, v13));
    v19 = v_fmuladd32x4(v_fneg32x4(v13), v9, v_fmul32x4(v8, v14));
    v20 = v_fmuladd32x4(v_fneg32x4(v8), v16, v_fmul32x4(v9, v17));
    v21 = v_shuffle32x4(v_fmul32x4(v18, v5), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rcpps(v23);
    v25 = v_shuffle32x4(v20, v18, 0, 4, 1, 5);
    v26 = a2->f0x8_32;
    v27 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24);
    v28 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
    v29 = (uint32_t)v15;
    v30 = v_fmul32x4(v27, v_shuffle32x4(v25, v28, 0, 4, 1, 5));
    v31 = v_fmul32x4(v27, v_shuffle32x4(v25, v28, 2, 6, 3, 7));
    v32 = v_fmul32x4(v27, v_shuffle32x4(v_shuffle32x4(v20, v18, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v33 = a2->f0x4_32;
    v34 = a2->f0x0_32;
    v35 = v_fmuladd32x4(v32, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v30)))))));
    if (0.0f >= as_f32((uint32_t)v_shuffle32x4(v35, v35, 1, 1, 3, 3))) {
        if (as_f32((uint32_t)v35) >= as_f32((uint32_t)v7) * 5.0f) {
            return (v1 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v6) * 5.0f >= as_f32((uint32_t)v35));
        }
    }
    return 0;
}

void *sub_142db2700(uint64_t a1)
{
    uint64_t v1, v3, v9, v18, v19, v33, v37;
    uint32_t v2, v8, v11, v12, v17, v32, v35, v36, v39, v40;
    struct s_145454950_0 *v4;
    uint128_t v5, v21, v22, v23, v24, v25, v26, v27, v29, v30;
    void *v6, *v7, *v13, *v41;
    struct s_142db2700_32 *v10;
    struct s_142db2700_33 *v14, *v15;
    float v16, v28;
    struct s_142db2700_36 *v20;
    bool v31;
    struct s_142db2700_34 *v34;
    struct s_142db2700_35 *v38;
    uint64_t local_118;
    uint64_t local_110;
    uint128_t local_108;
    uint8_t local_f0[24];

    v1 = a1 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    v3 = sub_144d9f7c0(v2);
    if (v3 == 0) {
        return NULL;
    }
    v4 = (struct s_145454950_0 *)sub_144f20050(v2);
    if (v4 == NULL) {
        return NULL;
    }
    v5 = *(uint128_t *)(v3 + 0x2910);
    sub_145454950(v4, local_f0);
    v6 = *(ptr_u *)&local_f0[8];
    v7 = *(ptr_u *)&local_f0[16];
    if (v6 == v7) {
        return NULL;
    }
    do {
        v8 = *(uint32_u *)v6;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) goto continue_142db2813;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v10 == NULL) goto continue_142db2813;
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_142db2813;
        v12 = v10->f0x30_32;
        if ((v11 & v12) != v12) goto continue_142db2813;
        v13 = (void *)v10->f0x0_64;
        if (v13 == NULL) goto continue_142db2813;
        *(ptr_u *)local_f0 = v6;
        v14 = v13 + (uint32_t)v9 * v10->f0x8_32;
        v15 = NULL;
        v16 = -1.0f;
        do {
            if (__builtin_expect(!!((uint64_t)v14 != v1 && v14->f0x30_8 == 3), 1)) {
                v17 = v14->f0x9c_32;
                local_118 = (uint64_t)v15;
                if ((uint8_t)sub_144ed25d0(v17) == 0) {
                    v15 = (struct s_142db2700_33 *)local_118;
                } else {
                    v18 = sub_144d9f7c0(v17);
                    if (v18 == 0) {
                        v15 = (struct s_142db2700_33 *)local_118;
                    } else {
                        local_110 = v18;
                        v19 = sub_144ef6280(v17);
                        if (__builtin_expect(!!(*(int8_t *)(v19 + 53) < 0 || *(int8_t *)(v19 + 193) < 0), 0)) {
                            v20 = (struct s_142db2700_36 *)local_110;
                            v15 = (struct s_142db2700_33 *)local_118;
                            if (!(1.5f > v20->f0x14a0_f32)) {
                                v21 = *(uint128_t *)((void *)v14 + 112);
                                v22 = *(uint128_t *)(v1 + 112);
                                v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v25 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v24, v24, 1, 3), v22);
                                v26 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v23, v23, 1, 3), v21), v25);
                                v27 = v_fmul32x4(v26, v26);
                                v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
                                if (!(v28 > 900.0f) && (0.0f > v16 || v16 > v28) && (v29 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)((void *)v20 + 0x2910)), 0, 0, 1, 2, 7), v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), !(0.7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))))) {
                                    local_108 = v25;
                                    v31 = (uint8_t)sub_142db2550(v14, &local_108) != 0;
                                    v15 = (struct s_142db2700_33 *)(v31 ? (uint64_t)v14 : local_118);
                                    if (!v31) {
                                        v28 = v16;
                                    }
                                    v16 = v28;
                                }
                            }
                        } else {
                            v15 = (struct s_142db2700_33 *)local_118;
                        }
                    }
                }
            }
            v6 = v6 + 4;
            for (;;) {
                if (v6 == v7) {
                    return (void *)v15;
                }
                v32 = *(uint32_u *)v6;
                v33 = (uint64_t)v32 & 0x1ffff;
                if (v33 != 0x1ffff) {
                    v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3));
                    if (v34 != NULL) {
                        v35 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
                        if (__builtin_expect(!!(((v35 >> 17) & 0x3ff) == v32 >> 22), 0)) {
                            v36 = v34->f0x30_32;
                            if ((v35 & v36) != v36) {
                                v37 = 0;
                                goto continue_b29;
                            }
                            v37 = v34->f0x8_32 * (uint32_t)v33 + v34->f0x0_64;
                            goto continue_b29;
                        }
                    }
                }
                v37 = 0;
            continue_b29:
                if (v37 == 0) {
                    v6 = v6 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v33 == 0x1ffff) {
                return (void *)v15;
            }
            v38 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3));
            if (v38 == NULL) {
                return (void *)v15;
            }
            v39 = *(uint32_u *)(v38->f0x28_64 + (v33 << 2));
            if (((v39 >> 17) & 0x3ff) != v32 >> 22) {
                return (void *)v15;
            }
            v40 = v38->f0x30_32;
            if ((v39 & v40) != v40) {
                return (void *)v15;
            }
            v41 = (void *)v38->f0x0_64;
            v14 = v41 + v38->f0x8_32 * (uint32_t)v33;
        } while (v41 != NULL);
        return (void *)v15;
    continue_142db2813:
        v6 = v6 + 4;
    } while (v6 != v7);
    return NULL;
}

int32_t sub_142db2ad0(struct s_142db2ad0_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    uint32_t v3, v9;
    struct s_142db2ad0_32 *v4;
    struct s_14546b690_1 *v5;
    struct s_1452dfd90_0 *v6, *v7;
    float v8;
    uint8_t local_68[16];
    uint8_t local_58[32];

    a1->f0xb8_8 = 0;
    v1 = a1->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    v3 = *(uint32_u *)(v2 + 156);
    if ((uint8_t)sub_144ed25d0(v3) == 0) {
        return 0;
    }
    v4 = (struct s_142db2ad0_32 *)sub_144eb3780(v3);
    if (v4 == NULL || v4->f0x41_8 == 0) {
        return 0;
    }
    v5 = (struct s_14546b690_1 *)sub_142db2700(v1);
    v6 = (struct s_1452dfd90_0 *)a1->f0x60_64;
    if (v5 == NULL) {
        if (v6 != NULL) {
            if (a1->f0x94_f32 > 0.2f) {
                a1->f0x94_32 = 0x3f333333;
            }
            sub_140004b40(&g_14abbf350);
            v7 = (struct s_1452dfd90_0 *)a1->f0x60_64;
            if (v7 != NULL) {
                sub_1452dfd90(v7, (void *)a1 + 96);
            }
            a1->f0x60_64 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
        a1->f0x90_32 = 0;
        v8 = f32_max_x86(a1->f0x94_f32 - as_f32((uint32_t)a2), 0.0f);
    } else {
        if ((void *)v6 == v5) {
            a1->f0x90_f32 = as_f32((uint32_t)a2) + a1->f0x90_f32;
        } else {
            a1->f0x90_32 = a2;
            sub_14546b690((void *)a1 + 96, v5);
        }
        v8 = as_f32((uint32_t)a2) + a1->f0x94_f32;
    }
    v9 = ((uint64_t)&a1->f0x60_64 & 0xffffffffffffff00) | 1;
    a1->f0x94_f32 = v8;
    if (!(v8 > 0.2f)) {
        return v9;
    }
    if (a1->f0xb8_8 == 0) {
        *(ptr_u *)local_58 = local_68;
        *(ptr_u *)&local_58[8] = (void *)sub_142db2c70;
        *(uint64_u *)local_68 = v2;
        *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        *(uint64_u *)&local_68[8] = 0x3f80000040400000;
        sub_1402e5b80(4, local_58);
    }
    a1->f0xb8_8 = 1;
    return v9;
}
