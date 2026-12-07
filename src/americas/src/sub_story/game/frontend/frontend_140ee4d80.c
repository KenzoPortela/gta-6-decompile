#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee4d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140155240.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

int32_t sub_140ee4d80(struct s_140ee4d80_0 *a1, uint128_t a2, uint128_t a3, void *a4)
{
    uint64_t rbp;
    bool v1, v5;
    struct s_140ee4d80_33 *v2;
    struct s_144f02e30_0 *v3;
    struct s_140ee4d80_34 *v4;
    struct s_140ee4d80_0 *v6, *v12;
    float v7, v20;
    uint32_t v8, v11, v16;
    uint128_t v9, v13, v14, v15, v17, v18, v19;
    void *v10;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a4 == NULL;
    if (!v1) {
        *(uint64_u *)a4 = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a1->f0x9c_32) != 0), 0)) {
        rbp = 0;
        return rbp;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0 || (a1->f0xe8_32 & 0x380000) == 0x180000) {
        rbp = 0;
        return rbp;
    }
    sub_144f92f10(local_b8, a1);
    v2 = (struct s_140ee4d80_33 *)sub_145042180(local_b8);
    v3 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_140ee4d80_34 *)sub_144f02e30(v3, 0);
    } else {
        v4 = NULL;
    }
    if (((uint64_t)v2 | (uint64_t)v4) == 0) {
        rbp = 0;
        sub_1450422a0(local_b8);
        return rbp;
    }
    v5 = v2 == NULL;
    if (v5) {
        v6 = NULL;
    } else {
        v6 = (struct s_140ee4d80_0 *)sub_144f92f40(v2->f0xc_32, v2->f0x10_64, v2->f0x1c_32);
    }
    if (__builtin_expect(!!(v4 != NULL && v6 == NULL), 0)) {
        v6 = (struct s_140ee4d80_0 *)sub_144f3a220(v4->f0xe80_32);
    }
    if (v6 == NULL) {
        rbp = 0;
        sub_1450422a0(local_b8);
        return rbp;
    }
    v7 = as_f32((uint32_t)a2) * as_f32((uint32_t)a2);
    local_98 = *(uint128_t *)((void *)v6 + 112);
    sub_144dc3790(&local_98, &local_e8);
    if (v6 == a1) {
        if ((uint8_t)sub_140ee50d0(a1, a2) != 0) {
            if (a4 != NULL) {
                *(ptr_u *)a4 = v6;
            }
        } else {
            if (v5) {
                rbp = 0;
                sub_1450422a0(local_b8);
                return rbp;
            }
            v8 = v2->f0xc_32;
            if (v8 == 0) {
                rbp = 0;
                sub_1450422a0(local_b8);
                return rbp;
            }
            v9 = local_e8;
            v10 = (void *)v2->f0x10_64;
            v11 = 0;
            for (;;) {
                v12 = (struct s_140ee4d80_0 *)sub_144f92f40(v8, v10, v11);
                if (v12 == NULL) goto continue_b26;
                if ((uint8_t)sub_140ee5070(v12->f0x9c_32) != 0) goto continue_b26;
                local_d8 = *(uint128_t *)((void *)v12 + 112);
                sub_144dc3790(&local_d8, &local_c8);
                v13 = v_fsub32x4(v9, local_c8);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) >= v7)) goto continue_b26;
                if (v1) {
                    rbp = 1;
                    sub_1450422a0(local_b8);
                    return rbp;
                }
                *(ptr_u *)a4 = v12;
                rbp = 1;
                break;
            continue_b26:
                v16 = v11 + 1;
                if (v8 == v16) {
                    rbp = 0;
                    sub_1450422a0(local_b8);
                    return rbp;
                }
                v11 = v16;
            }
        }
    } else {
        local_a8 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_a8, &local_88);
        v17 = v_fsub32x4(local_e8, local_88);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)!(v7 > v20);
        if (v1 || v7 > v20) {
            sub_1450422a0(local_b8);
            return rbp;
        }
        if (as_f32((uint32_t)a3) > 0.0f) {
            if ((uint8_t)sub_140ee50d0(v6, a3) != 0) {
                *(ptr_u *)a4 = v6;
                rbp = (rbp & 0xffffffffffffff00) | 1;
                sub_1450422a0(local_b8);
                return rbp;
            }
        }
        *(ptr_u *)a4 = a1;
    }
    rbp = (rbp & 0xffffffffffffff00) | 1;
    sub_1450422a0(local_b8);
    return rbp;
}

int8_t sub_140ee5070(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    int8_t v3;
    void *v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf424 + v1);
        if (v3 != 255) {
            if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1)) != 0xffff) {
                v4 = *(ptr_u *)(g_14abbf3e0 + v1);
                return *(uint64_u *)(v4 + ((uint32_t)v3 << 4)) != 0;
            }
        }
    }
    return 0;
}

int32_t sub_140ee50d0(struct s_140ee50d0_0 *a1, float a2)
{
    struct s_140ee50d0_32 *v1;
    struct s_144f02e30_0 *v2;
    uint64_t v3, v4, v19;
    uint128_t v5, v8, v12, v13, v14, v17, v25, v26, v27;
    float v6;
    uint32_t v7, v10, v15, v20, v21, v22;
    void *v9, *v16, *v23, *v24;
    struct s_140ee50d0_33 *v11;
    struct s_140ee50d0_35 *v18;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;

    sub_144f92f10(local_98, a1);
    v1 = (struct s_140ee50d0_32 *)sub_145042180(local_98);
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = sub_144f02e30(v2, 0);
    } else {
        v3 = 0;
    }
    if (((uint64_t)v1 | v3) == 0) {
        v4 = 0;
        sub_1450422a0(local_98);
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v5 = *(uint128_t *)((void *)a1 + 112);
    local_f0 = v3;
    local_88 = v5;
    sub_144dc3790(&local_88, &local_e8);
    v6 = a2 * a2;
    if (v1 == NULL) {
        v4 = 0;
    } else {
        v7 = v1->f0xc_32;
        if (v7 == 0) {
            v4 = 0;
        } else {
            v8 = local_e8;
            v9 = (void *)v1->f0x10_64;
            v10 = 0;
            v4 = 0;
            do {
                v11 = (struct s_140ee50d0_33 *)sub_144f92f40(v7, v9, v10);
                if ((((void *)v11 == a1) | (v11 == NULL)) != 0) goto continue_b10;
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v11->f0x20_64 + 612)) == 0) {
                    v4 = 0;
                    sub_1450422a0(local_98);
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                }
                local_c8 = *(uint128_t *)((void *)v11 + 112);
                sub_144dc3790(&local_c8, &local_a8);
                v12 = v_fsub32x4(v8, local_a8);
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                if (v6 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
                    v4 = 0;
                    sub_1450422a0(local_98);
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                }
                v4 = (v4 & 0xffffffffffffff00) | 1;
            continue_b10:
                v15 = v10 + 1;
                v10 = v15;
            } while (v7 != v10);
        }
    }
    v16 = (void *)local_f0;
    if (__builtin_expect(!!(v16 == NULL), 1)) {
        sub_1450422a0(local_98);
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v18 = *(ptr_u *)&g_14abb6918;
    v17 = local_e8;
    v19 = 64;
    do {
        v20 = *(uint32_u *)(v16 + v19);
        if (v20 == 0x1ffff) goto continue_b21;
        v21 = v20 & 0x1ffff;
        v22 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v21 << 2));
        if ((~v22 & v18->f0x30_32) != 0) goto continue_b21;
        if ((v22 & 0x7fe0000) != (v20 & 0xfffe0000)) goto continue_b21;
        v23 = (void *)v18->f0x0_64;
        if (v23 == NULL) goto continue_b21;
        v24 = v23 + v21 * v18->f0x8_32;
        if (v24 == a1) goto continue_b21;
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v24 + 32) + 612)) == 0) {
            v4 = 0;
            sub_1450422a0(local_98);
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        local_d8 = *(uint128_t *)(v24 + 112);
        sub_144dc3790(&local_d8, &local_b8);
        v25 = v_fsub32x4(v17, local_b8);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        if (v6 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)))) {
            v4 = 0;
            sub_1450422a0(local_98);
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v4 = (v4 & 0xffffffffffffff00) | 1;
    continue_b21:
        v19 = v19 + 192;
    } while (v19 != 3904);
    sub_1450422a0(local_98);
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
