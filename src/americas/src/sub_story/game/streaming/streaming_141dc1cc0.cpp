#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc1cc0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/scene/scene_140274ee0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/physics/physics_14173ae30.h"
#include "americas/src/sub_story/game/physics/physics_1447d0310.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/physics/physics_1450354d0.h"
#include "americas/src/sub_story/game/physics/physics_145035af0.h"

void class_146209260::sub_141dc1cc0(struct s_14002cd70_0 *a2, struct s_141dc1cc0_2 *a3)
{
    void *v1;
    uint16_t v2, v3;
    int64_t v4, v6, v41;
    uint64_t v5, v7, v11, v42, v43;
    v256_t v8, v9, v10;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v44, v45, v46;
    uint8_t local_cc[4];

    v1 = (void *)sub_144e25940(((struct s_140007c20_0 *)(a2->f0x170_64)), a2->f0x1a0_64);
    v2 = this->f0x24_16;
    v3 = *(uint16_u *)(((char *)(sub_144da1090(v1, v2, local_cc))) + 78);
    if (v2 < v3) {
        v4 = v2;
        v5 = (uint32_t)v2 << 7;
        do {
            v6 = v4 + 1;
            v7 = a3->f0x110_64 + v5;
            v8 = *(v256_u *)v7;
            v9 = *(v256_u *)(v7 + 32);
            v10 = *(v256_u *)(v7 + 64);
            v11 = this->f0x78_64 + ((uint64_t)((uint32_t)v4 - this->f0x24_16) << 7);
            *(v256_u *)(v11 + 96) = *(v256_u *)(v7 + 96);
            *(v256_u *)(v11 + 64) = v10;
            *(v256_u *)(v11 + 32) = v9;
            *(v256_u *)v11 = v8;
            v4 = v6;
            v5 = v5 + 128;
        } while (v3 != (uint64_t)v4);
    }
    sub_141dc1fa0(a3->f0x13c_32, ((void *)(a3->f0x140_64)), ((void *)(this->f0x68_64)), this->f0x28_16, this->f0x64_32);
    if ((int32_t)this->f0x64_32 >= 1) {
        v12 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v13 = *(uint128_t *)(((char *)((void *)a2)) + 128);
        v14 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v15 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v16 = *(uint128_t *)(((char *)((void *)a3)) + 176);
        v17 = *(uint128_t *)(((char *)((void *)a3)) + 192);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v_shuffle32x4(v_fmul32x4(v16, v14), 0, 0, 1, 2, 7);
        v20 = v_shuffle32x4(v_fmul32x4(v16, v15), 0, 0, 1, 2, 7);
        v21 = v_shuffle32x4(v_fmul32x4(v16, v12), 0, 0, 1, 2, 7);
        v22 = v_shuffle32x4(v_fmul32x4(v17, v14), 0, 0, 1, 2, 7);
        v23 = v_shuffle32x4(v_fmul32x4(v17, v15), 0, 0, 1, 2, 7);
        v24 = v_shuffle32x4(v_fmul32x4(v17, v12), 0, 0, 1, 2, 7);
        v25 = *(uint128_t *)(((char *)((void *)a3)) + 160);
        v26 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v18, v18, 1, 3)), 0x4200000042000000, v_fneg32x4(v13)), *(uint128_u *)(((char *)((void *)a3)) + 208));
        v27 = v_shuffle32x4(v_fmul32x4(v25, v14), 0, 0, 1, 2, 7);
        v28 = v_shuffle32x4(v_fmul32x4(v25, v15), 0, 0, 1, 2, 7);
        v29 = v_shuffle32x4(v_fmul32x4(v25, v12), 0, 0, 1, 2, 7);
        v30 = v_shuffle32x4(v_fmul32x4(v26, v15), 0, 0, 1, 2, 7);
        v31 = v_shuffle32x4(v_fmul32x4(v26, v12), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v27, v28, 0, 2, 4, 6), v_shuffle32x4(v27, v28, 1, 3, 5, 7));
        v34 = v_shuffle32x4(v_fmul32x4(v26, v14), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v19, v20, 0, 2, 4, 6), v_shuffle32x4(v19, v20, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v34, v30, 0, 2, 4, 6), v_shuffle32x4(v34, v30, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7));
        v41 = 0;
        v42 = 0;
        do {
            v41 = v41 + 1;
            v43 = this->f0x68_64 + v42;
            v44 = *(uint32_u *)v43;
            v45 = *(uint32_u *)(v43 + 4);
            v46 = *(uint32_u *)(v43 + 8);
            *(uint128_t *)v43 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v36, v39, 0, 2, 4, 6), v_shuffle32x4(v36, v39, 1, 3, 5, 7)), v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v35, v37, 0, 2, 4, 6), v_shuffle32x4(v35, v37, 1, 3, 5, 7)), v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7)), v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v38, v40, 0, 2, 4, 6), v_shuffle32x4(v38, v40, 1, 3, 5, 7)))));
            v42 = v42 + 16;
        } while (v41 < (int32_t)this->f0x64_32);
    }
    sub_141dc1fd0(((struct class_146209270 *)(this)), ((struct s_14002eb40_35 *)(*(uint64_u *)(a2->f0x8_64 + 32))), ((struct s_140007c20_0 *)(a2->f0x170_64))); return;
}

void sub_141dc1fa0(uint32_t a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    int32_t v1, v2;

    v1 = a5;
    v2 = a1 - a4;
    memcpy(a3, ((char *)(a2)) + ((uint64_t)a4 << 4), (int64_t)(v1 < v2 ? v1 : v2) << 4); return;
}

void sub_141dc1fd0(struct s_141dc1fd0_0 *a1, struct s_141dc1fd0_1 *a2, struct s_141dc1fd0_2 *a3)
{
    struct s_141dc1fd0_32 *v1;
    uint64_t v2, v8, v9, v16;
    uint16_t v3, v6;
    uint32_t v4;
    void *v5, *v7, *v26, *v27;
    bool v10;
    struct s_141dc1fd0_36 *v11;
    uint128_t v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24;
    struct s_141dc1fd0_37 *v25;
    uint8_t local_cb;
    uint8_t local_ca;
    uint8_t local_c9[17];
    uint8_t local_b8[64];

    v1 = (struct s_141dc1fd0_32 *)a1->f0x18_64;
    v2 = a1->f0x68_64;
    v3 = a1->f0x28_16;
    local_ca = 0;
    local_cb = 0;
    v4 = a1->f0x84_32;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        return;
    }
    v5 = (void *)a1->f0x88_64;
    *(uint64_u *)&local_c9[1] = v2 - ((uint32_t)v3 << 4);
    *(ptr_u *)&local_c9[9] = ((char *)(v5)) + ((uint64_t)v4 << 2);
    do {
        v6 = *(uint16_u *)v5;
        v7 = (void *)(((uint32_t)((uint64_t)*(uint16_u *)(((char *)(v5)) + 2) * 3) << 4) + v1->f0x90_64);
        v8 = (uint64_t)v6 << 3;
        v9 = *(uint64_u *)(*(uint64_u *)(a3->f0x108_64 + 112) + v8);
        if (v9 == 0) {
            sub_140274ee0(a3, v6);
        } else {
            v10 = v9 != *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x100_64 + 424) + 40) + ((uint32_t)((uint64_t)*(uint16_u *)(a3->f0x168_64 + (uint64_t)v6 * 6) * 5) << 4) + 48);
            if (!v10) {
                sub_140274ee0(a3, v6);
            }
        }
        if ((v1->f0x2_8 & 2) != 0) {
            v11 = (struct s_141dc1fd0_36 *)(((uint32_t)*(uint16_u *)(v1->f0x80_64 + (uint64_t)((*(uint32_u *)(((char *)(v7)) + 12) >> 16) & 0x3ff) * 12 + 4) << 7) + a1->f0x78_64);
        } else {
            v11 = (struct s_141dc1fd0_36 *)a1->f0x78_64;
        }
        v12 = *(uint128_t *)(((char *)((void *)v11)) + 112);
        v13 = v11->f0x7c_32;
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = *(uint128_t *)(((char *)((void *)v11)) + 96);
        v16 = *(uint64_u *)&local_c9[1];
        v17 = v_fadd32x4(v12, v12);
        v18 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v19 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
        v20 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
        v21 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
        v22 = v_fmuladd32x4(v19, v17, v_fmul32x4(v20, v14));
        v23 = v_fmuladd32x4(v_fneg32x4(v14), v21, v_fmul32x4(v18, v17));
        v24 = v_fmuladd32x4(v_fneg32x4(v21), v19, v_fneg32x4(v_fmuladd32x4(v18, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_b8 = v_shuffle32x4(v23, v_shuffle32x4(v24, v22, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_b8[16] = v_shuffle32x4(v22, v_shuffle32x4(v23, v24, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_b8[32] = v_shuffle32x4(v24, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_b8[48] = v15;
        sub_140491ec0(a2, v6, v1, ((struct s_140491ec0_3 *)(v7)), 1, ((uint64_t)(local_b8)), v16, 1, 1, 0, 0, ((uint64_t)(&local_ca)), ((uint64_t)(&local_cb)), ((uint64_t)(local_c9)));
        v25 = ((struct s_140003c30_33 *)(*(ptr_u *)(a2->f0x70_64 + v8)));
        if (v25->f0x10_8 == 4) {
            sub_1447d0310(((struct class_14667b160 *)(v25)), 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        }
        v5 = ((char *)(v5)) + 4;
    } while ((uint64_t)v5 != *(uint64_u *)&local_c9[9]);
    if ((local_ca & 1) != 0 || (local_cb & 1) != 0) {
        sub_1450354d0(a2);
        sub_145035af0(a2, 1);
        v26 = (void *)a2->f0x78_64;
        v27 = (void *)a2->f0x80_64;
        if (v27 != v26) {
            memcpy(v27, v26, (uint32_t)a2->f0x9a_16 << 6); return;
        }
    }
    return;
}
