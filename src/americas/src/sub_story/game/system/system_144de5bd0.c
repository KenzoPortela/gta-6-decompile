#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144de5bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/scene/scene_1413345c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141804a60.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cfa0.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/system/system_144de6130.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/physics/physics_144f57030.h"

void sub_144de5bd0(void)
{
    uint32_t v1, v2, v4, v6;
    struct s_144de5bd0_32 *v3;
    uint64_t v5;

    v1 = *(uint32_u *)&g_1499f6f10;
    if (v1 != 0) {
        *(uint64_u *)&g_1499f6f20 = sub_144e333d0((int64_t)(int32_t)(v1 * 304), 0, 1, 0);
        v2 = *(uint32_u *)&g_1499d1f04;
        if (v2 == 0) {
            *(uint32_u *)&g_1499f6f14 = v1;
            sub_144de6020(); return;
        }
        v3 = (struct s_144de5bd0_32 *)&g_1499d1f10;
        v4 = 0;
        v5 = 0;
        do {
            if (v3->f0x120_8 == 0) {
                sub_144de5c80((uint64_t)v4 * 304 + *(uint64_u *)&g_1499f6f20, v3, (uint32_t)v5);
                v6 = v4 + 1;
                if (v6 == v1) {
                    *(uint32_u *)&g_1499f6f14 = v1;
                    sub_144de6020(); return;
                }
                v4 = v6;
            }
            v5 = v5 + 1;
            v3 = (void *)v3 + 592;
        } while (v2 != v5);
    } else {
        *(uint64_u *)&g_1499f6f20 = 0;
    }
    *(uint32_u *)&g_1499f6f14 = v1;
    sub_144de6020(); return;
}

void sub_144de5c80(struct s_144de5c80_0 *a1, struct s_144de5c80_1 *a2, uint64_t a3)
{
    uint32_t v1, v5, v6, v14, v16, v35, v37, v38;
    uint64_t v2, v12, v17, v18;
    struct s_144de5c80_35 *v3;
    struct s_144de5c80_32 *v4;
    void *v7, *v8, *v15, *v20, *v23, *v24, *v36;
    v256_t v9, v39;
    uint8_t v10, v19;
    bool v11;
    struct s_144de5c80_33 *v13;
    uint128_t v21, v22, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    struct s_144de5c80_34 *v34;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = a2->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22 || (v6 = v3->f0x30_32, (v5 & v6) != v6)) {
                v4 = NULL;
            } else {
                v4 = (struct s_144de5c80_32 *)((uint32_t)v2 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    } else {
        v4 = NULL;
    }
    a1->f0x90_32 = a3;
    a1->f0x94_32 = 0xffffffff;
    a1->f0x98_32 = a2->f0xf8_32;
    a1->f0xa4_16 = a2->f0xfc_16;
    a1->f0x9c_32 = a2->f0xf4_32;
    v7 = (void *)a2 + 32;
    v8 = (void *)a2 + 64;
    v9 = *(v256_u *)v8;
    *(v256_u *)((void *)a1 + 16) = *(v256_u *)v7;
    *(v256_u *)((void *)a1 + 48) = v9;
    a1->f0x0_64 = a2->f0x8_64;
    v10 = a2->f0x121_8;
    a1->f0xc8_8 = v10;
    v11 = v4 != NULL;
    if (v11) {
        v12 = sub_144f57030(v4, v4->f0xa0_32, 0, 0);
        a3 = __clobbered_r8;
    } else {
        v12 = (uint32_t)v10 | 0x1ffe;
    }
    a1->f0xa6_16 = v12;
    a1->f0xa0_32 = a2->f0xe8_32;
    v13 = (struct s_144de5c80_33 *)a2->f0x100_64;
    if (v13 != NULL) {
        v14 = v13->f0x8_32;
        local_6c = 0xffffffff;
        v15 = (void *)sub_144e33370(v14, &local_6c);
        memcpy(v15, *(uint64_u *)a2->f0x100_64, ((uint64_t)v14 << 4) + ((uint64_t)v14 << 5));
        v16 = v14;
        v17 = local_6c;
        a3 = __clobbered_r8;
    } else {
        v15 = NULL;
        v16 = 0;
        v17 = 0xffffffff;
    }
    a1->f0xa8_64 = (uint64_t)v15;
    a1->f0xb0_32 = v16;
    a1->f0xb4_32 = v17;
    *(v256_u *)((void *)a1 + 208) = *(v256_u *)((void *)a2 + 296);
    a1->f0xc9_8 = a2->f0x164_8;
    a1->f0xca_8 = 0;
    a1->f0xf0_64 = 0;
    if (v11) {
        v18 = sub_144de6130(v4);
        v19 = v4->f0x90_8;
    } else {
        v18 = (v17 & 0xffffffffffffff00) | 64;
        v19 = 255;
    }
    a1->f0x120_8 = v18;
    a1->f0x121_8 = v19;
    v20 = (void *)a2->f0x8_64;
    v21 = *(uint128_t *)(v20 + 48);
    v22 = *(uint128_t *)(v20 + 64);
    v23 = (void *)a1 + 256;
    *(uint128_t *)v23 = v21;
    v24 = (void *)a1 + 272;
    *(uint128_t *)v24 = v22;
    v25 = *(uint128_t *)v7;
    v26 = *(uint128_t *)((void *)a2 + 48);
    v27 = *(uint128_t *)v8;
    v28 = v_fmul32x4(v_fadd32x4(v22, v21), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v29 = v_fmul32x4(v_fsub32x4(v22, v21), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v30 = (uint32_t)v28;
    v31 = v_fmuladd32x4(v27, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmuladd32x4(v25, v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 80))));
    v32 = (uint32_t)v29;
    v33 = v_fmuladd32x4(v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
    *(uint128_t *)v23 = v_fsub32x4(v31, v33);
    *(uint128_t *)v24 = v_fadd32x4(v33, v31);
    v34 = (struct s_144de5c80_34 *)a2->f0x108_64;
    if (v34 != NULL) {
        v35 = v34->f0x8_32;
        local_70 = 0xffffffff;
        v36 = (void *)sub_144e33370(v35, &local_70);
        memcpy(v36, *(uint64_u *)a2->f0x108_64, ((uint64_t)v35 << 4) + ((uint64_t)v35 << 5));
        v37 = v35;
        v38 = local_70;
    } else {
        v36 = NULL;
        v37 = 0;
        v38 = 0xffffffff;
    }
    a1->f0xb8_64 = (uint64_t)v36;
    a1->f0xc0_32 = v37;
    a1->f0xc4_32 = v38;
    v39 = *(v256_u *)((void *)a2 + 128);
    *(v256_u *)((void *)a1 + 80) = *(v256_u *)((void *)a2 + 96);
    *(v256_u *)((void *)a1 + 112) = v39;
    return;
}

void sub_144de6020(void)
{
    uint32_t v1, v5, v6, v7, v10, v12;
    uint64_t v2, v4, v9, v11, v14;
    void *v3, *v8, *v13;

    *(uint32_u *)&g_1499f6f18 = 0;
    *(uint64_u *)&g_1499f6f28 = 0;
    v1 = *(uint32_u *)&g_1499f6f14;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 * 304;
    v3 = *(ptr_u *)&g_1499f6f20;
    v4 = 0;
    v5 = 0;
    do {
        if (*(uint8_t *)(v3 + v4 + 201) == 1) {
            v6 = v5 + 1;
            *(uint32_u *)&g_1499f6f18 = v6;
            v5 = v6;
        }
        v4 = v4 + 304;
    } while (v2 != v4);
    if (v5 == 0) {
        return;
    }
    *(uint64_u *)&g_1499f6f28 = sub_144e333d0(v5 * 216, 4, 1, 1);
    v7 = *(uint32_u *)&g_1499f6f14;
    if (v7 == 0) {
        return;
    }
    v8 = *(ptr_u *)&g_1499f6f20;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = v7;
    do {
        v13 = v8 + v9;
        if (*(uint8_t *)(v13 + 201) == 1) {
            v14 = v10;
            sub_143381650(v14 * 216 + *(uint64_u *)&g_1499f6f28, (void *)&g_1499d1f10 + (uint64_t)*(uint32_u *)(v13 + 144) * 592, v13, v14);
            v12 = *(uint32_u *)&g_1499f6f14;
            v8 = *(ptr_u *)&g_1499f6f20;
            v10 = v10 + 1;
        }
        v11 = v11 + 1;
        v9 = v9 + 304;
    } while (v11 < v12);
    return;
}
