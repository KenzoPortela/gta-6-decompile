#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a6db00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/audio/audio_1418c7790.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145815a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145815a70.h"

void sub_141a6db00(struct s_141a6db00_0 *a1, struct s_141a6db00_1 *a2)
{
    uint32_t v1, v3;
    struct s_141a6db00_32 *v2;

    v1 = a2->f0x9c_32;
    v2 = (struct s_141a6db00_32 *)sub_144f20050(v1);
    if (v2 != NULL && (v2->f0x10a0_8 & 4) == 0) {
        return;
    }
    if ((a1->f0x0_8 & 2) != 0) {
        v3 = v1;
    } else {
        if ((uint8_t)sub_141a6dbf0(a2) != 0) {
            sub_145815a50(a1); return;
        }
        v3 = a2->f0x9c_32;
    }
    if ((uint8_t)sub_141a6db80(v3) != 0) {
        sub_145815a50(a1); return;
    }
    sub_141a6dbb0(a1); return;
}

int8_t sub_141a6db80(uint32_t a1)
{
    struct s_141a6db80_32 *v1;
    uint8_t v2;

    v1 = (struct s_141a6db80_32 *)sub_1450f21c0(a1);
    if (v1 == NULL || (v1->f0x56d_8 & 2) == 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}

void sub_141a6dbb0(struct s_141a6dbb0_0 *a1)
{
    if (a1->f0x18_8 == 0) {
        sub_145815a70(a1, a1->f0x14_32);
        if (a1->f0x18_8 == 1) {
            if (a1->f0x19_8 == 1) {
                a1->f0x10_32 = *(uint32_u *)&g_14abbef40;
                a1->f0x19_8 = 0;
            }
        }
    }
    return;
}

uint64_t sub_141a6dbf0(struct s_141a6dbf0_0 *a1)
{
    uint128_t v1, v2, v3, v4;
    uint32_t v5;

    v1 = sub_141a6de20(a1, 0);
    v2 = sub_141a6de20(a1, 1);
    v3 = sub_141a6dd00(a1);
    v4 = sub_141a6dc80(a1->f0x9c_32, a1->f0xf8_16);
    v5 = v_fcmp_olt32x4(v1, insert128(v3, as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v3)), 0, 32)) | v_fcmp_olt32x4(v2, insert128(v4, as_u32(as_f32((uint32_t)v4) * as_f32((uint32_t)v4)), 0, 32));
    return ((uint64_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

float sub_141a6dc80(uint32_t a1, uint16_t a2)
{
    uint128_t xmm0;
    uint32_t v1;
    float v2, v3, v4, v5;

    if ((uint8_t)sub_144e72530(a1) != 0) {
        v1 = 0;
    } else {
        v2 = (float)(int32_t)(uint32_t)a2 * 3.051851e-5f;
        v3 = *(float_u *)&g_149e3f5a0;
        if (!(v2 > 0.0f)) {
            v1 = as_u32(v3);
        } else {
            v4 = *(float_u *)&g_149e3f5a4;
            v5 = f32_fma(v4 - v3, v2, v3);
            if (!(v4 > v3)) {
                v1 = v_select32x4(insert128(xmm0, (uint32_t)-(int32_t)(v5 < v4), 0, 32), (uint128_t)as_u32(v4), (uint128_t)as_u32(f32_min_x86(v3, v5)));
            } else {
                v1 = v_select32x4(insert128(xmm0, (uint32_t)-(int32_t)(v5 < v3), 0, 32), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v4, v5)));
            }
        }
    }
    return as_f32(v1);
}

float sub_141a6dd00(struct s_141a6dd00_0 *a1)
{
    struct s_141a6dd00_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v7, v8;
    bool v5, v6;
    float v9, v10, v11, v12;

    v1 = (struct s_141a6dd00_32 *)sub_144ef6280(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0xbf800000;
    } else {
        v2 = v1->f0x134_32;
    }
    v3 = sub_1403fbfb0(a1, 0);
    v4 = sub_144e72530(a1->f0x9c_32);
    v5 = (uint8_t)v3 != 0;
    v6 = (uint8_t)v4 != 0;
    v7 = v6 ? (uint64_t)((uint32_t)(uint8_t)v3 << 5) + 112 : (v5 ? (uint64_t)128 : 80);
    v8 = v6 ? (v5 ? (uint64_t)&g_149e3f5d0 : (uint64_t)&g_149e3f5b0) : (v5 ? (uint64_t)&g_149e3f5c0 : (uint64_t)&g_149e3f590);
    if (as_f32(v2) >= 0.0f) {
        return as_f32(v2);
    }
    v9 = *(float_u *)(g_149e3f540 + v7);
    v10 = (float)(int32_t)(uint32_t)a1->f0xf8_16 * 3.051851e-5f;
    if (!(v10 > 0.0f)) {
        v2 = as_u32(v9);
    } else {
        v11 = *(float_u *)(v8 + 4);
        v12 = f32_fma(v10, v11 - v9, v9);
        if (v11 > v9) {
            v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < v9), (uint128_t)as_u32(v9), (uint128_t)as_u32(f32_min_x86(v11, v12)));
        } else {
            v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < v11), (uint128_t)as_u32(v11), (uint128_t)as_u32(f32_min_x86(v9, v12)));
        }
    }
    return as_f32(v2);
}

float sub_141a6de20(struct s_141a6de20_0 *a1, uint8_t a2)
{
    struct s_145454950_0 *v1;
    uint32_t v2, v5, v8, v9, v13, v21, v24, v25, v28, v29;
    void *v3, *v4, *v10, *v30;
    uint64_t v6, v22, v26;
    struct s_141a6de20_32 *v7;
    uint128_t v11, v16, v17, v18, v19, v20;
    struct s_141a6de20_33 *v12;
    struct s_141a6de20_36 *v14;
    struct s_141a6de20_37 *v15;
    struct s_141a6de20_34 *v23;
    struct s_141a6de20_35 *v27;
    uint8_t local_109;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c0[24];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_145454950_0 *)sub_144f20050(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0x7f7fffff;
    } else {
        sub_145454950(v1, local_c0);
        v3 = *(ptr_u *)&local_c0[8];
        v4 = *(ptr_u *)&local_c0[16];
        if (v3 == v4) {
            return 3.4028235e38f;
        }
        local_109 = a2;
        for (;;) {
            v5 = *(uint32_u *)v3;
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 != 0x1ffff) {
                v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
                if (v7 != NULL) {
                    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                    if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
                        v9 = v7->f0x30_32;
                        if ((v8 & v9) == v9) {
                            v10 = (void *)v7->f0x0_64;
                            if (v10 != NULL) {
                                *(ptr_u *)local_c0 = v3;
                                v11 = *(uint128_t *)((void *)a1 + 112);
                                v12 = v10 + (uint32_t)v6 * v7->f0x8_32;
                                v2 = 0x7f7fffff;
                                do {
                                    v13 = v12->f0x9c_32;
                                    if ((uint8_t)sub_144e238f0(v13) != 0) {
                                        if (local_109 != 0) {
                                            v14 = (struct s_141a6de20_36 *)sub_144da6540(v13);
                                            if (v14 == NULL) goto L_b11;
                                            v15 = (struct s_141a6de20_37 *)v14->f0x1078_64;
                                            if (v15 == NULL) goto L_b11;
                                            if ((uint8_t)sub_1450a0e90(v15->f0x180_32) == 0) goto L_b11;
                                            local_98 = v11;
                                            sub_144dc3790(&local_98, &local_108);
                                            local_a8 = *(uint128_t *)((void *)v12 + 112);
                                            sub_144dc3790(&local_a8, &local_88);
                                            v16 = v_fsub32x4(local_108, local_88);
                                            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                                        } else {
                                            local_e8 = v11;
                                            sub_144dc3790(&local_e8, &local_108);
                                            local_f8 = *(uint128_t *)((void *)v12 + 112);
                                            sub_144dc3790(&local_f8, &local_d8);
                                            v18 = v_fsub32x4(local_108, local_d8);
                                            v17 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                                        }
                                        v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                                        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                                        v2 = as_u32(f32_min_x86(as_f32((uint32_t)v20), as_f32(v2)));
                                    }
                                L_b11:
                                    v3 = v3 + 4;
                                    for (;;) {
                                        if (v3 == v4) {
                                            return as_f32(v2);
                                        }
                                        v21 = *(uint32_u *)v3;
                                        v22 = (uint64_t)v21 & 0x1ffff;
                                        if (v22 != 0x1ffff) {
                                            v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
                                            if (v23 != NULL) {
                                                v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                                                if (((v24 >> 17) & 0x3ff) == v21 >> 22) {
                                                    v25 = v23->f0x30_32;
                                                    if ((v24 & v25) != v25) {
                                                        v26 = 0;
                                                        goto continue_b18;
                                                    }
                                                    v26 = v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64;
                                                    goto continue_b18;
                                                }
                                            }
                                        }
                                        v26 = 0;
                                    continue_b18:
                                        if (v26 == 0) {
                                            v3 = v3 + 4;
                                        } else {
                                            break;
                                        }
                                    }
                                    if ((uint32_t)v22 == 0x1ffff) {
                                        return as_f32(v2);
                                    }
                                    v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
                                    if (v27 == NULL) {
                                        return as_f32(v2);
                                    }
                                    v28 = *(uint32_u *)(v27->f0x28_64 + (v22 << 2));
                                    if (((v28 >> 17) & 0x3ff) != v21 >> 22) {
                                        return as_f32(v2);
                                    }
                                    v29 = v27->f0x30_32;
                                    if ((v28 & v29) != v29) {
                                        return as_f32(v2);
                                    }
                                    v30 = (void *)v27->f0x0_64;
                                    v12 = v30 + v27->f0x8_32 * (uint32_t)v22;
                                } while (v30 != NULL);
                                break;
                            }
                        }
                    }
                }
            }
            v3 = v3 + 4;
            if (v3 == v4) {
                v2 = 0x7f7fffff;
                break;
            }
        }
    }
    return as_f32(v2);
}
