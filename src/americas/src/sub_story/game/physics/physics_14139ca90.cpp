#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14139ca90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e30.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14139da60.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/streaming/streaming_145418be0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"

int32_t class_14640b970::vf28()
{
    uint32_t v1, v4, v5, v7, v8, v13, v14, v15, v18, v19, v20, v23, v24;
    uint64_t v2, v10, v12, v21;
    struct s_14139ca90_32 *v3;
    struct s_14139ca90_34 *v6;
    struct s_14139ca90_35 *v9;
    struct s_14139ca90_37 *v11;
    uint8_t v16;
    struct s_14139ca90_36 *v17;
    struct s_14139ca90_33 *v22;

    v1 = this->f0x220_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (__builtin_expect(!!(((v4 >> 17) & 0x3ff) == v1 >> 22), 0)) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5 && v3->f0x0_64 != 0) goto L_b5;
            }
        }
    }
    v6 = (struct s_14139ca90_34 *)sub_14139cf80(this);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = v6->f0x70_32;
        if (this->f0x1f0_32 != v7) {
            this->f0x1f0_32 = v7;
        }
        *(uint128_t *)(((char *)((void *)this)) + 1360) = *(uint128_t *)(((char *)((void *)v6)) + 128);
        v8 = this->f0x220_32;
        v9 = (struct s_14139ca90_35 *)v6->f0x90_64;
        v10 = (uint64_t)v8 & 0x1ffff;
        if (__builtin_expect(!!(v10 != 0x1ffff), 0)) {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v11 == NULL) {
                v12 = 0;
            } else {
                v13 = v11->f0x30_32;
                v14 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                v12 = (((v8 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0;
            }
        } else {
            v12 = 0;
        }
        if (v12 != (uint64_t)v9) {
            if (v9 == NULL) {
                v15 = 0x1ffff;
            } else {
                v16 = v9->f0x30_8;
                v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
                v18 = (uint32_t)(((uint64_t)v9 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                v15 = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
            }
            this->f0x220_32 = v15;
            *(v256_u *)(((char *)((void *)this)) + 1392) = *(v256_u *)(((char *)((void *)v6)) + 152);
        } else {
            *(v256_u *)(((char *)((void *)this)) + 1392) = *(v256_u *)(((char *)((void *)v6)) + 152);
        }
    }
L_b5:
    if ((uint8_t)sub_14139cdd0(this) == 0) {
        v19 = 1;
    } else {
        v20 = this->f0x220_32;
        v21 = (uint64_t)v20 & 0x1ffff;
        if (v21 == 0x1ffff) {
            return 0;
        }
        v22 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
        if (v22 == NULL) {
            return 0;
        }
        v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
        if (((v23 >> 17) & 0x3ff) != v20 >> 22) {
            v19 = 0;
        } else {
            v24 = v22->f0x30_32;
            if ((v23 & v24) != v24 || v22->f0x0_64 == 0) {
                v19 = 0;
            } else {
                sub_14139d2f0(this);
                sub_14139cfe0(this);
                sub_14139cce0(this);
                v19 = 0;
            }
        }
    }
    return v19;
}

void sub_14139cce0(struct class_14640b970 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13;
    struct s_14139cce0_32 *v2;
    struct s_14139cce0_33 *v9;
    uint8_t local_8c[92];

    sub_140e7df20(((struct s_140e7e080_0 *)(local_8c)));
    v1 = a1->f0x220_32;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = v5 >> 17;
    v7 = (v5 & v4) ^ v4;
    ((void (*)(FD_ANYARGS))sub_140e698f0)((((v1 >> 22) ^ (v6 & 0x3ff)) | v7) != 0 ? 0 : v3 * v2->f0x8_32 + v2->f0x0_64, local_8c, (uint8_t)v7, (uint8_t)v6);
    v8 = a1->f0x220_32;
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
    v10 = v8 & 0x1ffff;
    v11 = v9->f0x30_32;
    v12 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    v13 = v12 >> 17;
    ((void (*)(FD_ANYARGS))sub_140e7f9a0)((((v8 >> 22) ^ (v13 & 0x3ff)) | ((v12 & v11) ^ v11)) != 0 ? 0 : v10 * v9->f0x8_32 + v9->f0x0_64, local_8c, ((char *)((void *)a1)) + 832, (uint8_t)v13);
    return;
}

uint64_t sub_14139cdd0(struct class_14640b970 *a1)
{
    uint32_t v1, v5, v6, v8, v9, v11, v14, v15;
    uint64_t v2, v3, v16;
    struct s_14139cdd0_32 *v4;
    struct s_14139cdd0_33 *v7;
    void *v10;
    struct s_14139cdd0_34 *v12;
    struct s_14139cdd0_35 *v13;

    v1 = a1->f0x220_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        if ((a1->f0x1f0_8 & 0x20) == 0) {
            return 0;
        }
    } else {
        v3 = ((uint64_t)((v1 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)v3));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) == v1 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6 && v4->f0x0_64 != 0) goto L_b5;
            }
        }
        if ((a1->f0x1f0_8 & 0x20) == 0) {
            return 0;
        }
        if ((uint32_t)v2 == 0x1ffff) goto L_b10;
    L_b5:
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)v3));
        if (v7 != NULL) {
            v8 = *(uint32_u *)(v7->f0x28_64 + (v2 << 2));
            if (((v8 >> 17) & 0x3ff) == v1 >> 22) {
                v9 = v7->f0x30_32;
                if ((v8 & v9) == v9) {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 != NULL && *(uint8_t *)(((char *)(v10)) + v7->f0x8_32 * (uint32_t)v2 + 48) == 3) {
                        v11 = *(uint32_u *)(sub_144dd0bd0(v1) + 156);
                        if ((uint8_t)sub_14501cbf0(v11) == 0) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
L_b10:
    v12 = (struct s_14139cdd0_34 *)a1->f0x10_64;
    if ((uint8_t)sub_14501cbf0(v12->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint32_t)v2 != 0x1ffff) {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v13 != NULL) {
            v14 = v13->f0x30_32;
            v15 = *(uint32_u *)(v13->f0x28_64 + (v2 << 2));
            v16 = (((v1 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v2 + v13->f0x0_64 : 0;
            return (v16 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v12 != v16);
        }
    }
    v16 = 0;
    return (v16 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v12 != v16);
}

void *sub_14139cf80(struct class_14640b970 *a1)
{
    struct s_14139cf80_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3;

    v1 = (struct s_14139cf80_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)sub_145418be0(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)));
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x5ca0f68e)   != 0) {
                    return v3;
                }
            }
        }
    }
    return NULL;
}

void sub_14139cfe0(struct class_14640b970 *a1)
{
    struct s_140440d80_0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v20, v21, v22, v23, v24, v25, v26,
        v29;
    void *v9, *v10;
    float v16, v27, v28, v30;
    uint64_t v17, v18;
    uint32_t v19;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_140440d80_0 *)a1->f0x10_64;
    local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_98, &local_78);
    sub_14139d240(a1, &local_88);
    v2 = local_88;
    v3 = local_78;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 688);
    v5 = v_fsub32x4(v3, v2);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    a1->f0x330_32 = v8;
    v9 = ((char *)((void *)a1)) + 768;
    *(uint128_t *)v9 = v_fmul32x4(v8, v4);
    a1->f0x308_32 = 0;
    v10 = ((char *)((void *)a1)) + 784;
    *(uint128_t *)v10 = v_fsub32x4(v5, *(uint128_u *)v9);
    a1->f0x318_32 = 0;
    v11 = *(uint128_t *)v10;
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14));
    a1->f0x334_f32 = v16;
    if (__builtin_expect(!!(!(v16 > 1e-6f)), 0)) {
        v17 = *(uint64_u *)&g_146df5b88;
        v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
        *(uint64_u *)&g_146df5b88 = v18;
        v19 = (uint32_t)v18 & 0x7fff;
        v20 = *(uint128_t *)(sub_144dd0bd0(a1->f0x220_32) + 64);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        if (__builtin_expect(!!(v19 >= 0x3fff), 0)) {
            v20 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        *(uint128_t *)&a1->f0x320_64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20);
    } else {
        v25 = (uint128_t)as_u32(1.0f / v16);
        a1->f0x320_64 = v_fmul32x4(v11, v_shuffle32x4(v25, v25, 0, 0, 0, 0));
        a1->f0x328_32 = 0;
    }
    v26 = atan2f(as_f32((uint32_t)v3) - as_f32((uint32_t)v2), as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)) - as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)));
    v27 = as_f32((uint32_t)v26) - as_f32((uint32_t)sub_140440d80(v1));
    v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v29 = fmodf(v28 + v27, 6.2831855f);
    v30 = as_f32((uint32_t)v29) - v28;
    a1->f0x338_32 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v29, as_u32(v30), 0, 32));
    return;
}

void sub_14139d240(struct s_14139d240_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_14139d240_32 *v3;
    void *v6;
    uint128_t local_18;

    if ((a1->f0x1f0_8 & 0x20) != 0) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 1360);
        return;
    }
    v1 = a1->f0x220_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 1360);
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 1360);
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            local_18 = *(uint128_t *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 112);
            sub_144dc3790(&local_18, a2);
            return;
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 1360);
    return;
}

void sub_14139d2f0(struct class_14640b970 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v17, v18, v19, v21, v23, v24, v25,
        v26, v27, v35, v38, v39, v41, v42, v56, v57, v58, v59;
    struct s_14139d2f0_32 *v2;
    struct s_14139d2f0_33 *v9;
    struct s_14139d2f0_34 *v16;
    uint128_t v20, v28, v29, v30, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54;
    struct s_14139d2f0_35 *v22;
    float v31, v32, v33, v34;
    uint64_t v36, v40;
    struct s_14139d2f0_36 *v37;
    bool v44;
    struct s_14139d2f0_37 *v55;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x220_32;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = (v5 >> 17) & 0x3ff;
    v7 = (v5 & v4) ^ v4;
    ((void (*)(FD_ANYARGS))sub_14139d870)(local_88, (((v1 >> 22) ^ v6) | v7) != 0 ? 0 : v3 * v2->f0x8_32 + v2->f0x0_64, v7, v6);
    *(uint128_t *)(((char *)((void *)a1)) + 672) = *(uint128_t *)local_88;
    v8 = a1->f0x220_32;
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
    v10 = v8 & 0x1ffff;
    v11 = v9->f0x30_32;
    v12 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    v13 = (v12 >> 17) & 0x3ff;
    v14 = (v12 & v11) ^ v11;
    ((void (*)(FD_ANYARGS))sub_14139da60)(local_88, (((v8 >> 22) ^ v13) | v14) != 0 ? 0 : v10 * v9->f0x8_32 + v9->f0x0_64, v14, v13);
    *(uint128_t *)(((char *)((void *)a1)) + 688) = *(uint128_t *)local_88;
    v15 = a1->f0x220_32;
    v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
    v17 = v15 & 0x1ffff;
    v18 = v16->f0x30_32;
    v19 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
    ((uint128_t (*)(FD_ANYARGS))sub_14139d650)((((v15 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) != 0 ? 0 : v17 * v16->f0x8_32 + v16->f0x0_64,   &v20);
    a1->f0x2d4_32 = v20;
    v21 = a1->f0x220_32;
    v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
    v23 = v21 & 0x1ffff;
    v24 = v22->f0x30_32;
    v25 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
    v26 = (v25 >> 17) & 0x3ff;
    v27 = (v25 & v24) ^ v24;
    ((void (*)(FD_ANYARGS))sub_14139d920)(local_88, (((v21 >> 22) ^ v26) | v27) != 0 ? 0 : v23 * v22->f0x8_32 + v22->f0x0_64, v27, v26);
    v28 = *(uint128_t *)local_88;
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
    v32 = as_f32(rsqrtss(as_u32(v31)));
    v33 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v31) & as_u32(f32_fma(f32_fma(v32 * v32 * v31, -0.5f, 0.5f), v32, v32) * v31));
    a1->f0x2d0_f32 = v33;
    v34 = *(float_u *)&local_88[8];
    a1->f0x2d8_32 = (uint32_t)-(int32_t)(0.0f < v33) & as_u32(a1->f0x2d4_f32 / v33);
    v35 = a1->f0x220_32;
    v36 = ((uint64_t)((v35 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v37 = ((struct s_140001440_34 *)(*(ptr_u *)v36));
    v38 = v35 & 0x1ffff;
    v39 = v37->f0x30_32;
    v40 = (uint64_t)v38 << 2;
    v41 = *(uint32_u *)(v37->f0x28_64 + v40);
    v42 = v35 >> 22;
    v43 = *(uint128_t *)((((v42 ^ ((v41 >> 17) & 0x3ff)) | ((v41 & v39) ^ v39)) != 0 ? 0 : v37->f0x8_32 * v38 + v37->f0x0_64) + 80);
    v44 = 0.0f > v34;
    a1->f0x2dc_8 = v44;
    v45 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = rsqrtps(v47);
    v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v43);
    if (v44) {
        v50 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
        v51 = 0x3f80000000000000;
        v52 = v_fmul32x4(v_shuffle32x4(v49, v49, 1, 2, 4, 7), 0x3f800000);
    } else {
        v53 = v_fmul32x4(v49, 0x3f800000);
        v50 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
        v51 = 0x3f800000;
        v52 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
    }
    v54 = a1->f0x2d8_32;
    v55 = ((struct s_140001440_34 *)(*(ptr_u *)v36));
    v56 = v55->f0x30_32;
    v57 = *(uint32_u *)(v55->f0x28_64 + v40);
    v58 = v57 >> 17;
    v59 = (v57 & v56) ^ v56;
    local_78 = *(uint128_t *)((((v42 ^ (v58 & 0x3ff)) | v59) == 0 ? v38 * v55->f0x8_32 + v55->f0x0_64 : 0) + 112);
    ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_78, &local_68, (uint8_t)v59, (uint8_t)v58);
    *(uint128_t *)(((char *)((void *)a1)) + 704) = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v51), v50, v52), v_shuffle32x4(v54, v54, 0, 0, 0, 0), local_68);
    return;
}

uint128_t sub_14139d650(struct s_14139d6c0_1 *a1)
{
    uint128_t v1, v2, v3;
    float v4, v5;
    uint128_t local_18;

    sub_14139d6c0(((struct s_140014c20_0 *)(&local_18)), a1);
    v1 = local_18;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
}

void sub_14139d6c0(struct s_14139d6c0_0 *a1, struct s_14139d6c0_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v11;
    struct s_14139d6c0_32 *v3;
    uint64_t v4, v9, v12;
    struct s_14139d6c0_33 *v5;
    uint128_t v6, v8, v10, v13;
    struct s_14139d6c0_34 *v7;
    struct s_144e40a00_0 *v14;
    uint128_t local_98;
    uint64_t local_80;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    *(uint128_t *)a1 = 0;
    v1 = a2->f0x30_8;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 != 3) {
            a1->f0x8_32 = 0;
            return;
        }
        v2 = a2->f0x9c_32;
        v3 = (struct s_14139d6c0_32 *)sub_1450ed6c0(v2);
        if (v3 != NULL) {
            v4 = ((uint64_t)(sub_144f51620(v3->f0x8_64, ((struct s_140001440_32 *)(v3->f0x10_64)))));
            if (__builtin_expect(!!(*(uint8_t *)(v4 + 48) == 2 && (uint8_t)(*(uint8_t *)(v4 + 250) - 12) < 3), 0)) {
                sub_145404590(v2, &local_98);
                goto L_b13;
            }
        }
        v5 = (struct s_14139d6c0_33 *)sub_144e63d10(v2);
        if (v5 == NULL) {
            v6 = 0;
            local_98 = v6;
        } else {
            v7 = (struct s_14139d6c0_34 *)v5->f0x860_64;
            if (v7 == NULL) {
                sub_144e40a00(v5, local_78);
                v8 = v_fsub32x4(*(uint128_t *)local_78, *(uint128_u *)(((char *)((void *)v5)) + 2096));
            } else if ((v7->f0x1d_8 & 2) != 0) {
                v9 = v5->f0x688_64;
                local_80 = 0xffffffff00000000;
                *(uint64_u *)local_78 = v9;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v10);
                v11 = (uint32_t)(uint16_t)v10 | 0x10000;
                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v5))->vf47(local_78, &local_80, v11) != 0) {
                    sub_144e40a00(v5, local_78);
                    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_58, &local_48);
                    v12 = local_80;
                    local_68 = local_48;
                    sub_14551dd20(v12, &local_38, &local_68, v11);
                    v13 = v_fsub32x4(*(uint128_t *)local_78, local_38);
                    local_98 = v13;
                    goto L_b13;
                }
                sub_144e40a00(v5, local_78);
                v8 = v_fsub32x4(*(uint128_t *)local_78, *(uint128_u *)(((char *)((void *)v5)) + 2096));
            } else {
                sub_144e40a00(v5, local_78);
                v8 = v_fsub32x4(*(uint128_t *)local_78, *(uint128_u *)(((char *)((void *)v5)) + 2096));
            }
            local_98 = v8;
        }
    L_b13:
        *(uint128_t *)a1 = local_98;
    } else {
        v14 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
        if (v14 != NULL) {
            sub_144e40a00(v14, a1);
        }
    }
    a1->f0x8_32 = 0;
    return;
}

void sub_14139d870(struct s_14139da60_0 *a1, struct s_14139d870_1 *a2)
{
    uint128_t v1, v2, v3;

    if (a2->f0x30_8 == 3) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(a2->f0x9c_32) + 288)), 1) == -1) {
            v1 = ((uint128_t (*)(FD_ANYARGS))sub_1409112e0)(a2, 1);
            v2 = cosf(v1);
            v3 = as_u128(sinf(v1)) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v3, v2, 0, 4, -1, -1), v3, 0, 1, -1, 4);
            return;
        }
    }
    sub_14139da60(a1, a2); return;
}

void sub_14139d920(void *a1, struct s_14139d920_1 *a2)
{
    uint8_t v1;
    uint128_t v2, v6;
    struct s_14139d920_32 *v3;
    struct s_14139d920_33 *v4;
    uint64_t v5;
    uint32_t v7;
    struct s_144fe4920_0 *v8;
    uint64_t local_50;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = a2->f0x30_8;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 != 3) {
            v2 = 0;
            *(uint128_t *)a1 = v2;
            return;
        }
        v3 = (struct s_14139d920_32 *)sub_144e63d10(a2->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
            *(uint128_t *)a1 = v2;
            return;
        }
        v4 = (struct s_14139d920_33 *)v3->f0x860_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            if ((v4->f0x1d_8 & 2) != 0) {
                v5 = v3->f0x688_64;
                local_50 = 0xffffffff00000000;
                *(uint64_u *)local_48 = v5;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v6);
                v7 = (uint32_t)(uint16_t)v6 | 0x10000;
                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v3))->vf47(local_48, &local_50, v7) != 0) {
                    sub_144fe4920(v3, local_48);
                    sub_14551d6b0(local_50, &local_38, v7);
                    v2 = v_fsub32x4(*(uint128_t *)local_48, local_38);
                    *(uint128_t *)a1 = v2;
                    return;
                }
            }
        }
        sub_144fe4920(v3, local_48);
        v2 = v_fsub32x4(*(uint128_t *)local_48, *(uint128_u *)(((char *)((void *)v3)) + 2112));
        *(uint128_t *)a1 = v2;
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f1bdb0(a2->f0x48_32) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144f1bda0(a2->f0x68_32) == 0), 1)) {
            v8 = (struct s_144fe4920_0 *)sub_1450bb780(a2->f0x9c_32);
            if (v8 != NULL) {
                sub_144fe4920(v8, a1); return;
            }
        }
    }
    v2 = 0;
    *(uint128_t *)a1 = v2;
    return;
}
