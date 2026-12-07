#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/camera/camera_1400c02e0.h"
#include "americas/src/sub_story/game/task/ai_1400c0370.h"
#include "americas/src/sub_story/game/scene/scene_1400febb0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/camera/camera_140187f80.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141045560.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/renderer/renderer_141622b20.h"
#include "americas/src/sub_story/game/renderer/renderer_141622b80.h"
#include "americas/src/sub_story/game/renderer/renderer_141746af0.h"
#include "americas/src/sub_story/game/task/ai_14178f240.h"
#include "americas/src/sub_story/game/task/ai_141a9c640.h"
#include "americas/src/sub_story/game/stats/stats_141ab4670.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7eae0.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7660.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9a760.h"
#include "americas/src/sub_story/game/physics/physics_143ba6b30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"

void sub_140327520(struct s_140327520_0 *a1, uint64_t a2)
{
    int32_t v1;
    void *v2;

    v1 = a1->f0x10_32;
    a1->f0x10_32 = v1 + 1;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)(a2 & 0xfffffffffffffff0);
    a1->f0x10_32 = 0;
    sub_140327920(a1, v2);
    sub_140327580(a1, v2);
    sub_140327740(a1, v2);
    sub_140327650(a1, v2); return;
}

void sub_140327580(struct s_140327580_0 *a1, struct s_140327580_1 *a2)
{
    uint32_t v1, v3;
    struct s_140327580_32 *v2;
    uint128_t v4;
    struct s_140327580_33 *v5;
    struct s_140b79f20_1 *v6;

    v1 = a2->f0x9c_32;
    v2 = (struct s_140327580_32 *)sub_145049640(v1);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x14_8 & 0x10) == 0) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return;
    }
    if (a1->f0x2c_8 != 0) {
        v3 = v1;
    } else {
        sub_143b9a7f0(a1);
        v3 = a2->f0x9c_32;
    }
    v4 = (uint128_t)as_u32(*(float_u *)&g_14abbef4c * 5.0f);
    v5 = (struct s_140327580_33 *)sub_1451e6790(v3);
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_140b79f20_1 *)sub_14146d7d0(v5->f0x10_64);
    }
    sub_143ba99b0(a2, v6, v4, 0x154deaae);
    if ((uint32_t)sub_144dc06d0(a1->f0x28_32, *(uint32_u *)&g_14abbef40) >= 5001) {
        a1->f0x2c_8 = 0;
        a1->f0x28_32 = 0;
        v2->f0x14_8 = v2->f0x14_8 & 0xef;
    }
    return;
}

void sub_140327650(struct s_140327650_0 *a1, struct s_143ba98a0_0 *a2)
{
    struct s_140327650_32 *v1;
    float v2, v6;
    uint32_t v3, v4, v9;
    uint64_t v5;
    int64_t v7;
    uint128_t v8;
    uint128_t local_48;

    local_48 = *(uint128_t *)((void *)a2 + 112);
    v1 = (struct s_140327650_32 *)sub_1451e6540(&local_48);
    if (v1 == NULL) {
        a1->f0x34_32 = 0;
        return;
    }
    v2 = v1->f0xc_f32;
    if (1e-6f >= v2) {
        a1->f0x34_32 = 0;
        return;
    }
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = a1->f0x34_32;
    if (v4 != 0) {
        v5 = v4;
    } else {
        a1->f0x34_32 = v3;
        v5 = v3;
    }
    v6 = v1->f0x10_f32;
    v7 = f32_to_i64_trunc(v6 * 1000.0f);
    if (v3 < (uint32_t)(v5 + v7)) {
        return;
    }
    if (!(v6 > 1e-6f)) {
        v8 = (uint128_t)as_u32(v2);
    } else {
        v8 = (uint128_t)as_u32(v2 * 0.001f * (float)(int64_t)(uint64_t)(v3 - (uint32_t)v5) / v6);
    }
    if (v1->f0x14_8 == 1) {
        if ((uint8_t)sub_143ba98a0(a2, v8, v7) == 0) {
            a1->f0x34_32 = v3;
            return;
        }
    }
    v9 = v1->f0x8_32;
    sub_143ba99b0(a2, 0, v8, v9 != 0 ? v9 : 0x4c9ef866);
    a1->f0x34_32 = v3;
    return;
}

void sub_140327740(struct s_140327740_0 *a1, struct s_140327740_1 *a2)
{
    uint32_t v1, v7;
    struct s_140327740_32 *v2;
    uint64_t v3, v4, v5, v6, v8, v10, v13;
    struct s_140327740_36 *v9;
    struct s_140871cb0_0 *v11;
    float v12;
    uint64_t local_38;
    uint32_t local_2c;

    v1 = a2->f0x9c_32;
    v2 = (struct s_140327740_32 *)sub_145049640(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144ef6280(v1);
    if (v3 == 0) {
        a1->f0x30_32 = 0;
    } else if ((*(uint8_t *)(v3 + 75) & 2) != 0 || (*(uint8_t *)(v3 + 215) & 2) != 0) {
        if ((uint8_t)sub_143ba9aa0(*(uint64_u *)(sub_144da10f0(v1) + 1616)) != 0) {
            sub_143ba9ad0(a1, a2->f0x20_64, v1);
            v4 = sub_144f3aef0(a2->f0x9c_32);
            if (v4 != 0) {
                v5 = sub_1450e52e0(v4 + 16, 146);
                v6 = sub_144dc06d0((uint32_t)v5, *(uint32_u *)&g_14abbef40);
                if ((uint32_t)v6 > a1->f0x30_32) {
                    v7 = a2->f0x9c_32;
                    if ((uint8_t)sub_143ba9bf0(v7) == 0) {
                        v8 = sub_142b80910(v7);
                        local_38 = v8;
                        if (v8 == 0) {
                            v9 = (struct s_140327740_36 *)sub_1451e6790(v7);
                            if (v9 == NULL) {
                                v10 = 0;
                            } else {
                                v10 = sub_14146d7d0(v9->f0x10_64);
                            }
                            local_38 = v10;
                        }
                        v11 = (struct s_140871cb0_0 *)sub_144fdf400(v7);
                        if (v11 != NULL) {
                            if ((uint8_t)sub_141ab4670((void *)v11 + 432, 59) == 0) {
                                sub_143ba9c20(v11, &local_38, sub_142b83000(a2->f0x9c_32));
                            }
                        }
                    }
                }
            }
        }
    } else {
        a1->f0x30_32 = 0;
    }
    if ((*(uint8_t *)(v3 + 75) & 1) != 0 || (*(uint8_t *)(v3 + 215) & 1) != 0 || v2->f0x4b8_8 != 0) {
        sub_142b80db0(&local_2c, a2);
        v12 = *(float_u *)(sub_143ba9c80(local_2c) + 16);
        if (v12 > 0.0f) {
            if ((uint32_t)f32_to_i64_trunc(v12 * 1000.0f) + v2->f0x4bc_32 < *(uint32_u *)&g_14abbef40) {
                v13 = sub_144ef6280(a2->f0x9c_32) + 75;
                *(uint8_t *)v13 = *(uint8_t *)v13 & 0xfe;
                v2->f0x4bc_32 = 0;
                v2->f0x4b8_8 = 0;
            }
        }
    }
    return;
}

void sub_140327920(struct s_140327920_0 *a1, struct s_140327920_1 *a2)
{
    uint32_t v1, v5, v20, v21;
    struct s_140327920_32 *v2;
    struct s_140327920_33 *v3;
    float v4, v9, v10, v13, v16, v25, v26;
    bool v6, v18;
    uint8_t v7, v22;
    uint128_t v8, v11, v12, v19, v24, v27, v28;
    struct s_140327920_34 *v14;
    struct s_14178f240_0 *v15;
    struct s_140327920_35 *v17;
    struct s_140327920_37 *v23;
    uint32_t local_b4;
    uint8_t local_b0[8];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;

    v1 = a2->f0x9c_32;
    v2 = (struct s_140327920_32 *)sub_145049640(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140327920_33 *)sub_1451e6790(v1);
    v4 = *(float_u *)&g_14abbef4c;
    v5 = v2->f0x14_32;
    v6 = ((uint8_t)v5 & 4) == 0;
    v7 = (uint8_t)sub_144eb1320(v1);
    if ((~v7 & v6) == 0 && a1->f0x20_8 == 0) {
        ((void * (*)(FD_ANYARGS))sub_14062de50)(a2,   &v8);
        a1->f0x14_32 = v8;
        a1->f0x1c_32 = *(uint32_u *)&g_14abbef40;
        if (!v6) {
            *(uint32_u *)local_b0 = 0;
            local_b4 = 0;
            sub_141fc7660(a2, local_b0, &local_b4);
            v9 = *(float_u *)local_b0;
            v10 = v9 + as_f32(local_b4);
            a1->f0x18_32 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v10) & (uint128_t)as_u32(v9 * a1->f0x14_f32 / v10);
        }
    }
    ((void * (*)(FD_ANYARGS))sub_14062de50)(a2,   &v11);
    if (a1->f0x20_8 != 1) {
        v2->f0x18_8 = v2->f0x18_8 & 0xfe;
    } else {
        ((void (*)(FD_ANYARGS))sub_1400c0370)(a2,   &v12);
        v13 = as_f32((uint32_t)v12) * as_f32((uint32_t)v11) / a1->f0x14_f32;
        if (2.4f > v13) {
            v2->f0x18_8 = v2->f0x18_8 | 1;
            v14 = (struct s_140327920_34 *)sub_144da10f0(a2->f0x9c_32);
            if (v14 != NULL) {
                v15 = (struct s_14178f240_0 *)sub_1400febb0(v14->f0x650_64, v14->f0x660_64);
                if (v15 != NULL) {
                    sub_14178f240(v15, f32_to_i32_trunc(v13 * 1000.0f), __noarg);
                }
            }
        }
    }
    if (v6) {
        if (v7 == 0) {
            return;
        }
        if ((uint8_t)sub_1400c02e0(a2) == 0) {
            return;
        }
    }
    v16 = v4 + v4;
    v17 = (struct s_140327920_35 *)sub_144d9f7c0(a2->f0x9c_32);
    v18 = v17 == NULL;
    if (!v18) {
        sub_141045560(v17->f0x1d70_64, v17->f0x1d78_16, 8);
        sub_141045560(v17->f0x1d70_64, v17->f0x1d78_16, 64);
        sub_141622b20(v17->f0x1d70_64, v17->f0x1d78_16);
        sub_141622b80(v17->f0x1d70_64, v17->f0x1d78_16);
    }
    ((void (*)(FD_ANYARGS))sub_141a9c640)(a1, a2, (uint8_t)((v5 & 4) >> 2), v11, v16,   &v19);
    if (0.0f >= as_f32((uint32_t)v19)) {
        return;
    }
    v20 = *(uint32_u *)(sub_1414fd5e0(a2) + 48);
    v21 = v20 != 0 ? v20 : 0xa7c6fe59;
    if (v7 == 0) {
        v22 = v3 == NULL;
        v23 = (struct s_140327920_37 *)sub_142b80910(a2->f0x9c_32);
        if (((v23 != NULL) | v22) == 0) {
            v23 = (struct s_140327920_37 *)sub_14146d7d0(v3->f0x10_64);
        }
        if (v23 == NULL || v23->f0x30_8 != 3) {
            sub_1405d1570(local_b0);
            v24 = a1->f0x0_32;
            local_98 = *(uint32_u *)local_b0;
            local_88 = v24;
            v23 = (uint8_t)sub_144fdb170(&local_88, &local_98) != 0 ? NULL : v23;
        }
    } else if (v3 == NULL) {
        v23 = NULL;
    } else {
        v23 = (struct s_140327920_37 *)sub_14146d7d0(v3->f0x10_64);
    }
    v25 = a1->f0x14_f32;
    v26 = f32_max_x86(0.001f, as_f32((uint32_t)v19));
    v27 = insert128(0x3a83126f, as_u32(v26), 0, 32);
    if (v25 != 0.0f) {
        v28 = (uint128_t)as_u32(f32_fma(f32_min_x86(f32_max_x86((v25 - as_f32((uint32_t)v11)) / v25, 0.0f), 1.0f), -0.75f, 1.0f));
    } else {
        v28 = 0x3e800000;
    }
    sub_141746af0(a2, v28);
    if (0.5f >= as_f32((uint32_t)v11) - v26) {
        *(uint32_u *)local_b0 = 0;
        *(uint32_u *)&local_b0[4] = v21;
        sub_1450e1440(local_a8, 0);
        sub_1414fd760(a2, v23, local_b0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
    } else {
        sub_143ba99b0(a2, v23, v27, v21);
    }
    if (!v18 && v26 >= as_f32((uint32_t)v11)) {
        sub_141f7eae0(v17->f0x1d70_64, v17->f0x1d78_16);
    }
    return;
}
