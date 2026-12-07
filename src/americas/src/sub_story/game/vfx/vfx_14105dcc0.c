#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14105dcc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd570.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bb10.h"
#include "americas/src/sub_story/game/scene/scene_1404a5720.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/camera/camera_1408087c0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/camera/camera_140f0c1d0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/streaming/streaming_1412482b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1412669b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/scene/scene_141857a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ceba0.h"
#include "americas/src/sub_story/game/scene/scene_14244d740.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/task/ai_142dda130.h"
#include "americas/src/sub_story/game/animation/animation_142dda950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ddaa40.h"
#include "americas/src/sub_story/game/streaming/streaming_142de4440.h"
#include "americas/src/sub_story/game/task/ai_142de45c0.h"
#include "americas/src/sub_story/game/peds/peds_142de45d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142de4710.h"
#include "americas/src/sub_story/game/script/script_142f71b60.h"
#include "americas/src/sub_story/game/peds/peds_143027460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/system/system_145125400.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_14523d380.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/scene/scene_145449c70.h"
#include "americas/src/sub_story/game/renderer/renderer_14544d320.h"
#include "americas/src/sub_story/game/peds/peds_14546e580.h"

void sub_14105dcc0(void *a1, struct s_14105dcc0_1 *a2)
{
    struct s_14105dcc0_32 *v1, *v6, *v8, *v9, *v13;
    int32_t v2;
    void *v3, *v15;
    struct s_14105dcc0_33 *v4;
    struct s_14105dcc0_34 *v5;
    struct s_14105dcc0_35 *v7;
    struct s_14105dcc0_40 *v10;
    uint32_t v11, v14, v29, v34, v40, v42, v43;
    uint64_t v12, v16, v32, v33, v36, v37, v38;
    uint8_t v17;
    uint128_t v18, v19, v21, v22, v23, v24, v25, v26, v27, v28;
    float v20, v30;
    struct s_14105dcc0_38 *v31;
    struct s_14105dcc0_39 *v35;
    struct s_14105dcc0_36 *v39;
    struct s_14105dcc0_37 *v41;
    uint64_t local_90;
    uint128_t local_88;

    v1 = *(ptr_u *)a1;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1)   == 0) {
        return;
    }
    v2 = a2->f0x100_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a2 + ((int64_t)v2 << 3);
    local_90 = (uint64_t)v3;
    do {
        v4 = (struct s_14105dcc0_33 *)a2->f0x0_64;
        v5 = (struct s_14105dcc0_34 *)(v4->f0x8_64 & 0xfffffffffffffff0);
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            v6 = *(ptr_u *)a1;
            v5 = NULL;
        } else {
            v7 = (struct s_14105dcc0_35 *)sub_144efb2c0(v4->f0x13c_32);
            v8 = *(ptr_u *)a1;
            if (v7 == NULL) {
                if (VCALL(v8, 7)(v8)   == 0) goto L_b34;
                v9 = *(ptr_u *)a1;
                v10 = (struct s_14105dcc0_40 *)VCALL(v9, 7)(v9);
                if ((~v10->f0xa4_32 & 0x7ffe) == 0) goto L_b34;
                v11 = v10->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v11, v11 >> 16) != 0) goto L_b34;
                v7 = (struct s_14105dcc0_35 *)sub_140083360(v4->f0x178_32);
                if (v7 == NULL) goto L_b34;
                v8 = *(ptr_u *)a1;
            }
            v12 = VCALL(v8, 3)(v8);
            if (__builtin_expect(!!((uint32_t)v12 == v7->f0x184_32), 1)) {
                v13 = *(ptr_u *)a1;
                sub_145225c60(sub_144fa1020(v5->f0x9c_32), &local_88, 0);
                v14 = v13->f0x14_32;
                if (v14 != 0) {
                    v15 = (void *)v13->f0x18_64;
                    v16 = (uint64_t)v14 * 48 + (uint64_t)v15;
                    v17 = 0;
                    do {
                        v18 = *(uint128_t *)(v15 + 16);
                        v19 = local_88;
                        v20 = *(float_u *)(v15 + 36);
                        v21 = v_fsub32x4(v18, v19);
                        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                        if (!(v20 * v20 > as_f32((uint32_t)v24))) goto continue_b25;
                        v25 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v19, v18), *(uint128_u *)v15), 0, 0, 1, 2, 7);
                        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v27) >= *(float_u *)(v15 + 32))) goto continue_b25;
                        v28 = sub_140f0c1d0(v27, v24, *(uint64_u *)a1, v5);
                        v29 = *(uint32_u *)&g_14ab76bd4;
                        v30 = as_f32((uint32_t)(v28 ^ u128(0x8000000080000000, 0x8000000080000000)));
                        if (v29 != *(uint32_u *)&g_14ab76bd0) {
                            v31 = *(ptr_u *)&g_147c34ad8;
                            *(uint32_u *)&g_14ab76bd4 = v29 + 1;
                            v32 = (uint64_t)v29 << 5;
                            *(float_u *)(g_14ab76be0 + v32) = v30;
                            v33 = v32 + (uint64_t)g_14ab76be4;
                            *(uint32_u *)v33 = 0;
                            v34 = ((uint64_t)a1 - v31->f0x0_64) / v31->f0x8_32;
                            v35 = *(ptr_u *)&g_14abb6918;
                            *(uint32_u *)v33 = ror32((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v34 << 2)) & 0x7f000000) | v34, 24);
                            *(uint32_u *)(g_14ab76be8 + v32) = ((uint64_t)v5 - v35->f0x0_64) / v35->f0x8_32;
                            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v18, 0)) & 7) == 0), 0)) {
                                v18 = 0;
                            }
                            *(uint128_t *)(g_14ab76bf0 + v32) = v18;
                        } else {
                            if (v29 == 0) goto continue_b25;
                            v36 = 0;
                            v37 = (uint64_t)g_14ab76be0;
                            v38 = (uint64_t)v29 << 5;
                            do {
                                if (v36 == 0 || *(float_u *)v37 > *(float_u *)v36) {
                                    v36 = v37;
                                }
                                v37 = v37 + 32;
                                v38 = v38 - 32;
                            } while (v38 != 0);
                            if (!(*(float_u *)v36 > v30)) goto continue_b25;
                            v39 = *(ptr_u *)&g_147c34ad8;
                            v40 = ((uint64_t)a1 - v39->f0x0_64) / v39->f0x8_32;
                            v41 = *(ptr_u *)&g_14abb6918;
                            v42 = ((uint64_t)v5 - v41->f0x0_64) / v41->f0x8_32;
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v18, 0)) & 7) == 0) {
                                v18 = 0;
                            }
                            v43 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2));
                            *(float_u *)v36 = v30;
                            *(uint32_u *)(v36 + 4) = ror32((v43 & 0x7f000000) | v40, 24);
                            *(uint32_u *)(v36 + 8) = v42;
                            *(uint128_t *)(v36 + 16) = v18;
                        }
                        v17 = 1;
                    continue_b25:
                        v15 = v15 + 48;
                    } while ((uint64_t)v15 != v16);
                    v3 = (void *)local_90;
                    if ((v17 & 1) != 0) goto continue_b37;
                }
                VCALL(v13, 1)(v13, v5, 2);
                v13->f0x8_8 = 0;
                goto continue_b37;
            }
        L_b34:
            if (*(uint8_t *)&g_147c34ad0 != 1) goto continue_b37;
            v6 = *(ptr_u *)a1;
        }
        VCALL(v6, 1)(v6, v5, 2);
    continue_b37:
        a2 = (void *)a2 + 8;
    } while (a2 != v3);
    return;
}

void sub_14105e060(void)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_14105e060_32 *v4;
    struct s_14105e060_33 *v5;
    uint32_t v6, v7, v10, v11, v12, v13, v16;
    struct s_14105e060_34 *v8;
    void *v9, *v14;
    struct s_14105e060_35 *v15;
    uint32_t local_6c;
    uint8_t local_68[16];

    v1 = *(uint32_u *)&g_14ab76ca8;
    if (v1 == 0) {
        return;
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(g_14ab76c80 + v3);
        if (v4 == NULL) goto continue_b14;
        if (v4->f0x0_8 != 1) goto continue_b14;
        if ((uint8_t)sub_14523d380(v4, &local_6c, local_68) == 0) goto continue_b14;
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = v4->f0x34_32;
        v7 = v4->f0x38_32 & 0x1ffff;
        v8 = *(ptr_u *)&g_147c34ad8;
        v9 = (void *)((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v7 << 2)) & v5->f0x30_32) != 0 ? 0 : v7 * v5->f0x8_32 + v5->f0x0_64);
        v10 = v6 >> 8;
        v11 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v10 << 2));
        v12 = ~v11 & v8->f0x30_32;
        if (v12 == 0) {
            v13 = v11 ^ (v6 << 24);
            if ((v13 & 0x7f000000) == 0 && v9 != NULL) {
                v14 = (void *)v8->f0x0_64;
                if (v14 != NULL) {
                    v15 = *(ptr_u *)(v14 + v10 * v8->f0x8_32);
                    if (v15 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 2))(v15, v14, v13, v12)   != 0) {
                            if ((uint8_t)sub_145449c70(*(uint32_u *)(v9 + 156)) == 0) {
                                v16 = local_6c;
                                VCALL(v15, 1)(v15, v9, v16);
                                v15->f0x8_8 = 1;
                                v15->f0x9_8 = v16 == 2;
                                if (v4->f0x0_8 != 1) goto L_b13;
                                sub_14546e580(v4);
                                goto L_b13;
                            }
                        }
                    }
                }
            }
        }
        if (v4->f0x0_8 != 0) {
            sub_14546e580(v4);
        }
    L_b13:
        v4->f0x30_64 = 0;
        v4->f0x38_32 = 0;
        *(uint128_t *)((void *)v4 + 64) = 0;
        v4->f0x50_8 = 0;
    continue_b14:
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}

int8_t sub_14105e200(struct s_14105e200_0 *a1)
{
    struct s_14105e200_32 *v1;

    if (__builtin_expect(!!((uint8_t)sub_144f862f0() == 0 && a1->f0xb0_32 == 0), 1)) {
        v1 = *(ptr_u *)((void *)a1 - 208);
        if (__builtin_expect(!!(v1 == NULL || (v1->f0x222_8 & 8) == 0), 1)) {
            return 1;
        }
    }
    return 0;
}

void sub_14105e240(void)
{
    int32_t v1, v2, v5, v8, v9, v13, v14, v15, v16, v18, v21, v22;
    void *v3, *v20, *v23;
    float v4, v7;
    uint64_t v6, v10, v12, v24, v26, v27, v29;
    uint128_t v11;
    struct s_14105e240_32 *v17;
    struct s_14105e240_33 *v19;
    int32_t v25;
    struct s_14105e240_34 *v28;
    struct s_14105e240_35 *v30;
    uint64_t local_90;
    uint128_t local_88;
    uint32_t local_78;

    v1 = *(uint32_u *)&g_14ab76bd4;
    v2 = 0;
    do {
        if (v1 == 0) break;
        v3 = (void *)g_14ab76be0;
        v4 = 3.4028235e38f;
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(float_u *)v3;
            v8 = v4 > v7 ? (uint32_t)v6 : v5;
            v6 = v6 + 1;
            v3 = v3 + 32;
            v4 = f32_min_x86(v7, v4);
            v5 = v8;
        } while (v1 != v6);
        v9 = v1 - 1;
        v10 = (uint64_t)v8 << 5;
        v11 = *(uint128_u *)(g_14ab76bec + v10);
        v12 = v10 + (uint64_t)g_14ab76be0;
        v13 = *(uint32_u *)v12;
        v14 = *(uint32_u *)(g_14ab76bfc + v10);
        v15 = *(uint32_u *)(g_14ab76be4 + v10);
        v16 = *(uint32_u *)(g_14ab76be8 + v10);
        local_78 = v14;
        local_88 = v11;
        if (__builtin_expect(!!(v9 != v8), 1)) {
            *(v256_u *)v12 = *(v256_u *)(g_14ab76be0 + ((uint64_t)v9 << 5));
        }
        v17 = *(ptr_u *)&g_14abb6918;
        *(uint32_u *)&g_14ab76bd4 = v9;
        v18 = v16 & 0x1ffff;
        v19 = *(ptr_u *)&g_147c34ad8;
        v20 = (void *)((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & v17->f0x30_32) != 0 ? 0 : v18 * v17->f0x8_32 + v17->f0x0_64);
        v21 = v15 >> 8;
        v22 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v21 << 2));
        if (__builtin_expect(!!((~v22 & v19->f0x30_32) != 0), 0)) {
            v1 = v9;
            goto continue_b16;
        }
        if (__builtin_expect(!!(((v22 ^ (v15 << 24)) & 0x7f000000) != 0 || v20 == NULL), 0)) {
            v1 = v9;
            goto continue_b16;
        }
        v23 = (void *)v19->f0x0_64;
        if (__builtin_expect(!!(v23 == NULL), 0)) {
            v1 = v9;
            goto continue_b16;
        }
        v24 = v21 * v19->f0x8_32;
        v25 = *(uint32_u *)&g_14ab76ca8;
        if (v25 != 0) {
            v26 = (int64_t)v25 << 3;
            v27 = 0;
            for (;;) {
                v28 = *(ptr_u *)(g_14ab76c80 + v27);
                if (__builtin_expect(!!(v28 != NULL && v15 == v28->f0x34_32 && v16 == v28->f0x38_32), 0)) {
                    v1 = v9;
                    goto continue_b16;
                }
                v27 = v27 + 8;
                if (v26 != v27) continue;
                v29 = 0;
                for (;;) {
                    v30 = *(ptr_u *)(g_14ab76c80 + v29);
                    if (v30 != NULL && v30->f0x50_8 != 1) goto L_b21;
                    v29 = v29 + 8;
                    if (v26 == v29) {
                        if (v25 != 5) goto break_b26;
                        v1 = v9;
                        goto continue_b16;
                    }
                }
            }
        }
    break_b26:
        local_90 = (uint64_t)v20;
        v30 = (struct s_14105e240_35 *)sub_144f97130(96);
        if (v30 == NULL) {
            *(uint32_u *)&g_14ab76ca8 = v25 + 1;
            *(uint64_u *)(g_14ab76c80 + ((int64_t)v25 << 3)) = 0;
            v1 = v9;
            goto continue_b16;
        }
        sub_1411e78c0(v30);
        v30->f0x30_64 = 0;
        v30->f0x38_32 = 0;
        v30->f0x50_8 = 0;
        *(uint32_u *)&g_14ab76ca8 = v25 + 1;
        *(uint128_t *)((void *)v30 + 64) = 0;
        *(ptr_u *)(g_14ab76c80 + ((int64_t)v25 << 3)) = v30;
    L_b21:
        v30->f0x30_32 = v13;
        v30->f0x34_32 = v15;
        v30->f0x38_32 = v16;
        *(uint128_u *)((void *)v30 + 60) = v11;
        v30->f0x4c_32 = v14;
        sub_14105eb30(v30, v20, *(uint64_u *)(v23 + v24));
        v1 = *(uint32_u *)&g_14ab76bd4;
    continue_b16:
        v2 = v2 + 1;
    } while (v2 != 5);
    return;
}

void sub_14105e4e0(struct s_14105e4e0_0 *a1, struct s_14105e4e0_1 *a2, uint32_t a3)
{
    void *v1, *v14;
    struct s_14105e4e0_32 *v2;
    uint8_t v3, v9, v10;
    bool v4;
    uint32_t v5;
    uint64_t v6, v8;
    struct s_14105e780_0 *v7;
    struct s_14105e4e0_33 *v11, *v12;
    struct s_142de45d0_0 *v13;
    struct s_14244d740_0 *v15;
    uint32_t local_44;

    v1 = (void *)a1 - 224;
    v2 = (struct s_14105e4e0_32 *)VCALL(v1, 71)(v1);
    v3 = a3 != 1;
    if (__builtin_expect(!!(((a2 == NULL) | v3) == 0), 0)) {
        v4 = v2 == NULL;
        if (__builtin_expect(!!(v4), 0)) {
            local_44 = 0;
            v5 = 0;
        } else {
            v5 = (uint32_t)sub_1408087c0(v2->f0xa0_32, v2->f0xa4_32, a2->f0xa0_32, a2->f0xa4_32, 0);
            local_44 = v5;
        }
        v6 = sub_14105e950(v1, a2);
        v7 = *(ptr_u *)((void *)a1 - 208);
        v8 = (uint32_t)v6;
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            v9 = 0;
            v10 = 0;
        } else {
            v9 = (uint8_t)sub_14105e780(v7, a2);
            v10 = (uint8_t)sub_14105ee00(v7, a1, a2, (uint32_t)v6, (uint8_t)v5);
        }
        v11 = (struct s_14105e4e0_33 *)a1->f0x20_64;
        if (__builtin_expect(!!(v11 != NULL && v11->f0xdc_32 == 0), 0)) {
            sub_142de4440((void *)v11 + 192, a2, (uint32_t)v6, (uint8_t)v5, v9);
            sub_1412482b0(a1->f0x20_64, 1);
            v12 = (struct s_14105e4e0_33 *)a1->f0x20_64;
            if ((uint8_t)sub_142dd7510((void *)v12 + 192, a2) != 0) {
                sub_142de45c0(v12->f0x20_64);
            }
        }
        if (((v9 ^ 1) | v4) == 0 && a1->f0xc8_8 == 1) {
            sub_141857d80(v1, v2, 2);
        }
    } else {
        v10 = 0;
    }
    if (a1->f0xc9_8 == 0) {
        v13 = (struct s_142de45d0_0 *)a1->f0x28_64;
        if (__builtin_expect(!!(v13 == NULL), 0)) {
            a1->f0xb4_64 = 0;
            return;
        }
        if ((uint8_t)sub_142de45d0(v13) == 0) {
            a1->f0xb4_64 = 0;
            return;
        }
    }
    if (((v10 ^ 1) | v3) == 0) {
        a1->f0xb8_32 = 0;
        if (a1->f0xb4_32 == 0) {
            a1->f0xb4_32 = *(uint32_u *)&g_14abbef40;
        }
    } else if (a3 == 2) {
        a1->f0xb4_32 = 0;
        if (a1->f0xb8_32 == 0) {
            a1->f0xb8_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    if (v2 == NULL || v2->f0x30_8 != 4) {
        return;
    }
    v14 = (void *)sub_1404cba60(v2->f0x9c_32);
    if (v14 == NULL) {
        return;
    }
    v15 = (struct s_14244d740_0 *)sub_1452cd000(VCALL(v14, 44)(v14), 0x1d793667);
    if (v15 == NULL) {
        return;
    }
    sub_14244d740(v15); return;
}

int8_t sub_14105e780(struct s_14105e780_0 *a1, struct s_14105e780_1 *a2)
{
    struct s_14105e800_0 *v1;
    uint64_t v2;
    struct s_14105e780_32 *v3;

    if ((uint8_t)sub_14041bb10(a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (struct s_14105e800_0 *)sub_1406e5ea0(a1->f0xf0_64, a1->f0xf8_16, a2, 0);
    if (v1 != NULL) {
        v2 = sub_14105e800(v1);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    v3 = (struct s_14105e780_32 *)a1->f0x438_64;
    if (v3 != NULL) {
        v2 = sub_14105e8a0(v3->f0x34_32, v3->f0x38_64, a2, 1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_14105e800(struct s_14105e800_0 *a1)
{
    uint32_t v1, v3, v4, v8;
    struct s_14105e800_32 *v2;
    void *v5, *v6;
    uint64_t v7;
    uint32_t local_14;

    v1 = a1->f0x10_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = v5 + v3 * v2->f0x8_32;
            v7 = sub_144e23940(*(uint32_u *)(v6 + 156));
            if (__builtin_expect(!!((uint8_t)sub_145125400(v6, (uint32_t)v7) == 0), 1)) {
                sub_1406e5fc0(&local_14, 0);
                v8 = local_14;
                return (a1->f0x1c_32 & v8) != 0;
            }
        }
    }
    return 0;
}

int8_t sub_14105e8a0(uint32_t a1, void *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v3, v4, v10;
    struct s_14105e8a0_32 *v2;
    void *v5;
    uint16_t v6;
    uint32_t v7, v8, v9;
    uint8_t v11;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = (v1 << 7) + (v1 << 8);
    v4 = 0;
    do {
        v5 = a2 + v4;
        v6 = *(uint64_u *)(v5 + 224);
        if ((v6 >> 13) & 1) goto continue_14105e931;
        v7 = *(uint32_u *)(v5 + 256);
        if (v7 == 0x1ffff) goto continue_14105e931;
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v2->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_14105e931;
        v10 = v8 * v2->f0x8_32 + v2->f0x0_64;
        if (v10 != (uint64_t)a3) goto continue_14105e931;
        v11 = 1;
        if (((uint8_t)v6 & 0x40) != 0 || a4 == 0 || *(uint8_t *)(v5 + 110) != 0 || (*(uint8_t *)(v5 + 176) & 1) != 0) {
            return v11;
        }
    continue_14105e931:
        v4 = v4 + 384;
    } while (v3 != v4);
    return 0;
}

int8_t sub_14105e950(struct s_14105e950_0 *a1, struct s_14105e950_1 *a2)
{
    struct s_14105e950_32 *v1;
    float v2, v7;
    uint64_t v3, v9, v16;
    void *v4, *v8;
    uint32_t v5;
    uint128_t v6, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    uint128_t local_a8;
    uint8_t local_98[32];

    v1 = (struct s_14105e950_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 1)   == 0) {
        return 0;
    }
    v2 = v1->f0xa0_f32;
    v3 = sub_144fa1050(a2->f0x9c_32);
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)(v3 + 16);
    sub_145225c60(v4, &local_a8, 0);
    sub_144ef49b0(v4, 1, local_98);
    v5 = a1->f0xf4_32;
    if (v5 == 0) {
        return 0;
    }
    v6 = v_shuffle32x4(0, *(uint128_u *)&local_98[16], 4, 5, 2, 7);
    v7 = v2 * v2;
    v8 = (void *)a1->f0xf8_64;
    v9 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5);
    v10 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v6);
    v15 = local_a8;
    v16 = 0;
    for (;;) {
        v17 = *(uint128_t *)(v8 + v16 + 16);
        v18 = v_fsub32x4(v15, v17);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) && (v21 = v_shuffle32x4(v_fsub32x4(v17, v15), 0, 0, 1, 6, 3), v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7), v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v25 = rsqrtps(v24), v26 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21), v14), 0, 0, 1, 2, 7), v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > 0.5f)) break;
        v16 = v16 + 48;
        if (v9 == v16) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_14105eb20(uint64_t a1, uint32_t a2)
{
    return ((a2 + 1) & 0xfffffffd) == 0;
}

void sub_14105eb30(struct s_14105eb30_0 *a1, struct s_14105eb30_1 *a2, void *a3)
{
    uint128_t v1, v10;
    uint32_t v2;
    uint64_t v3, v12;
    v256_t v4, v5, v6, v7, v8, v9;
    void *v11;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = *(uint128_t *)((void *)a1 + 64);
    sub_145225c60(sub_144fa1020(a2->f0x9c_32), &local_de8, 0);
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1451ae520(local_db8);
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v2 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_8c8[32] = v2;
            }
            memcpy(local_8a0, local_d90, v3);
            *(uint32_u *)&local_8c8[36] = v2;
        }
        v4 = *(v256_u *)&local_d90[1024];
        v5 = *(v256_u *)&local_d90[1101];
        v6 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v7 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v5;
        *(v256_u *)&local_8a0[1088] = v6;
        *(v256_u *)&local_8a0[1024] = v4;
        v8 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v7;
        v9 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v8;
        *(v256_u *)&local_428[48] = v9;
    }
    v10 = local_de8;
    *(ptr_u *)local_8c8 = local_428;
    v11 = (void *)sub_144febb80(local_8c8);
    local_dd8 = v10;
    local_dc8 = v1;
    sub_1451ae4b0(v11, &local_dc8, &local_dd8);
    sub_1400d0320(local_8c8, a2, 0);
    sub_1400d0320(local_8c8, VCALL(a3, 7)(a3), 0);
    sub_1400d0320(local_8c8, sub_144dd7510(a2->f0x9c_32), 0);
    *(uint64_u *)&local_8a0[1096] = 0x820441d35c4;
    sub_14544d320(a1, local_8c8);
    a1->f0x50_8 = 1;
    VCALL(a3, 1)(a3, a2, 0);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v12 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v12 && v12 != 0), 0)) {
        sub_144d9c130(v12);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    return;
}

uint64_t sub_14105ede0(void *a1)
{
    void *v1;

    v1 = a1 - 224;
    return VCALL(v1, 71)(v1);
}

int32_t sub_14105ee00(struct s_14105ee00_0 *a1, void *a2, struct s_14105ee00_2 *a3, uint32_t a4, uint8_t a5)
{
    uint32_t v1, v4, v22, v27, v44, v62;
    uint64_t v2, v5, v6, v7, v8, v19, v20, v21, v23, v24, v28, v29, v30, v39, v40, v41, v42, v43, v53,
        v56, v57, v59, v60;
    struct s_14105ee00_32 *v3;
    void *v9, *v10, *v13, *v14, *v15, *v17, *v18, *v31, *v32, *v35, *v36, *v37, *v45, *v46, *v49, *v50,
        *v51, *v55;
    uint8_t v11, v12, v33, v34, v47, v48;
    bool v16, v26, v38, v52;
    float v25;
    uint16_t v54;
    uint128_t v58;
    struct s_142ddaa40_0 *v61;
    uint8_t local_82;
    uint8_t local_81;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[32];
    uint8_t local_50[16];

    local_78 = (uint64_t)a2;
    v1 = a4;
    v2 = sub_142de4710(a1, a3->f0x9c_32);
    v3 = (struct s_14105ee00_32 *)(uint64_t)(uint32_t)v2;
    if ((uint8_t)v2 == 0) {
        v4 = a1->f0x408_32;
        if (((a2 == NULL) | (v4 == 0)) == 0) {
            v5 = a1->f0x400_64;
            v6 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
            v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v8 = (v4 - 1) & ((uint32_t)(v7 >> 33) ^ (uint32_t)v7);
            v9 = (void *)(v5 + (v8 << 3));
            v10 = *(ptr_u *)v9;
            v11 = v10 == NULL;
            v12 = v11;
            if (((v10 == a2) | v11) == 0) {
                v13 = (void *)(v5 + ((uint64_t)v4 << 3));
                do {
                    v14 = v9 + 8;
                    v9 = (void *)(v14 == v13 ? v5 : (uint64_t)v14);
                    v15 = *(ptr_u *)v9;
                    v16 = v15 == NULL;
                    v12 = v16;
                } while (!v16 && v15 != a2);
            }
            if (v12 == 0) {
                v17 = v9 + 8;
                v18 = (void *)(v5 + ((uint64_t)v4 << 3));
                for (;;) {
                    v19 = v17 == v18 ? v5 : (uint64_t)v17;
                    v20 = *(uint64_u *)v19;
                    if (v20 == 0) break;
                    v21 = ((v20 >> 33) ^ v20) * 0xff51afd7ed558ccd;
                    v23 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
                    v22 = a1->f0x408_32;
                    v24 = v5 + ((uint64_t)((v22 - 1) & ((uint32_t)(v23 >> 33) ^ (uint32_t)v23)) << 3);
                    if ((uint64_t)v9 + ((v24 < (uint64_t)v9 ? (uint64_t)v22 : 0) << 3) - v24 < v19 + ((v24 < v19 ? (uint64_t)v22 : 0) << 3) - v24) {
                        *(uint64_u *)v9 = v20;
                        v5 = a1->f0x400_64;
                        v9 = (void *)v19;
                    }
                    v17 = (void *)(v19 + 8);
                    v18 = (void *)(v5 + ((uint64_t)v22 << 3));
                }
                *(uint64_u *)v9 = 0;
                a1->f0x40c_32 = a1->f0x40c_32 - 1;
            }
        }
    } else {
        v25 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2));
        v26 = f32_unordered(v25, 1.0f);
        if (__builtin_expect(!!(!f32_lessgreater(v25, 1.0f) && !v26), 0)) {
            local_82 = a4;
            sub_1419ceba0(a1, a3, 28, 0);
            local_80 = (uint64_t)&a1->f0x400_64;
            v27 = a1->f0x408_32;
            if (v27 != 0) {
                v28 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
                v29 = ((v28 >> 33) ^ v28) * 0xc4ceb9fe1a85ec53;
                v30 = *(uint64_u *)local_80;
                v31 = (void *)(v30 + ((uint64_t)((v27 - 1) & ((uint32_t)(v29 >> 33) ^ (uint32_t)v29)) << 3));
                v32 = *(ptr_u *)v31;
                v33 = v32 == NULL;
                v34 = v33;
                if (__builtin_expect(!!(((v32 == a2) | v33) == 0), 1)) {
                    v35 = (void *)(v30 + ((uint64_t)v27 << 3));
                    do {
                        v36 = v31 + 8;
                        v31 = (void *)(v36 == v35 ? v30 : (uint64_t)v36);
                        v37 = *(ptr_u *)v31;
                        v38 = v37 == NULL;
                        v34 = v38;
                    } while (!v38 && v37 != a2);
                }
                if (v34 == 0) {
                    v39 = v27;
                    goto L_b13;
                }
            }
            if ((int8_t)a1->f0x220_8 > -1) {
                v39 = v27;
            } else {
                v40 = sub_14099e5d0(a1->f0x184_32);
                if (v40 != 0) {
                    sub_1430281f0(v40, a3);
                }
                sub_142de4800(local_80, &local_78, local_70);
                v39 = a1->f0x408_32;
            }
        L_b13:
            local_81 = v2;
            if ((uint32_t)v39 != 0) {
                v41 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
                v42 = ((v41 >> 33) ^ v41) * 0xc4ceb9fe1a85ec53;
                v43 = *(uint64_u *)local_80;
                v44 = (uint32_t)(v42 >> 33) ^ (uint32_t)v42;
                v45 = (void *)(v43 + ((uint64_t)((uint32_t)(v39 - 1) & v44) << 3));
                v46 = *(ptr_u *)v45;
                v47 = v46 == NULL;
                v48 = v47;
                if (((v46 == a2) | v47) == 0) {
                    v49 = (void *)(v43 + ((uint64_t)(uint32_t)v39 << 3));
                    do {
                        v50 = v45 + 8;
                        v45 = (void *)(v50 == v49 ? v43 : (uint64_t)v50);
                        v51 = *(ptr_u *)v45;
                        v52 = v51 == NULL;
                        v48 = v52;
                    } while (!v52 && v51 != a2);
                }
                if (__builtin_expect(!!(v48 == 0), 0)) {
                    v53 = 0xc4ceb9fe1a85ec53;
                    goto L_b27;
                }
            }
            v54 = a1->f0x78_16;
            if (__builtin_expect(!!(v54 == 0), 0)) {
                v53 = 0xc4ceb9fe1a85ec53;
            } else {
                v56 = (uint32_t)v54 << 3;
                v55 = (void *)a1->f0x70_64;
                v53 = 0;
                do {
                    v3 = *(ptr_u *)(v55 + v53);
                    if ((uint8_t)sub_142de45d0(v3) == 0) goto continue_b26;
                    if ((uint8_t)sub_142de4af0(v3->f0xd8_64, v3->f0xe0_16, a2) == 0) goto continue_b26;
                    v57 = sub_14099e5d0(a1->f0x184_32);
                    if (v57 != 0) {
                        sub_1430281f0(v57, a3);
                    }
                    sub_142de4800(local_80, &local_78, local_70);
                continue_b26:
                    v53 = v53 + 8;
                } while (v56 != v53);
            }
        L_b27:
            if ((a1->f0x221_8 & 1) != 0) {
                ((void (*)(FD_ANYARGS))sub_142de4b30)(a1->f0x238_32, a1->f0x294_32,   &v58);
                sub_142dda950(a1, a3, f32_to_i64_trunc(as_f32((uint32_t)v58) * 1000.0f));
            }
            sub_142de4b60(a1, a3, 1);
            v1 = (v53 & 0xffffffffffffff00) | local_82;
            v3 = (struct s_14105ee00_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | local_81);
        }
    }
    if ((uint8_t)sub_1412669b0(a1) == 0) {
        return (uint64_t)v3;
    }
    v59 = sub_14105e780(a1, a3);
    v60 = sub_144e238f0(a3->f0x9c_32);
    if ((uint8_t)v59 != 0 && (uint8_t)v60 != 0) {
        if ((uint8_t)sub_140ae3cd0(a1->f0x214_32) == 0) {
            if ((uint8_t)sub_1412669b0(a1) != 0) {
                sub_142f71b60(0x1e00987f, 0x2710, 0xfffffff3);
            }
        }
    }
    v61 = (struct s_142ddaa40_0 *)a1->f0x160_64;
    if (v61 != NULL) {
        sub_142de4440(v61, a3, v1, a5, (uint8_t)v59);
        sub_140ae4080(a1->f0x294_32, a1->f0x2b8_32, local_70);
        if (*(uint32_u *)local_70 != 0) {
            sub_142dda8a0(a1);
        }
    }
    if ((uint8_t)sub_14041bb10(a3->f0x9c_32) != 0) {
        v62 = a1->f0x184_32;
        *(ptr_u *)local_70 = local_50;
        *(ptr_u *)&local_70[8] = (void *)sub_142de4c50;
        *(ptr_u *)&local_70[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_70[24] = (void *)sub_140004380;
        *(uint32_u *)local_50 = v62;
        *(ptr_u *)&local_50[8] = a3;
        sub_1402e5b80(4, local_70);
    }
    sub_142de4c90(a1, a3);
    return (uint64_t)v3;
}
