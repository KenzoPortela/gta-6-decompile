#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7d7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_1411927e0.h"
#include "americas/src/sub_story/game/network/network_1411951d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_14573f7f0.h"

void sub_142b7d7a0(struct s_142b7d7a0_0 *a1, uint128_t a2, struct s_142b7d7a0_2 *a3)
{
    float v1;
    uint128_t v2;
    uint32_t v3, v6, v7, v8, v15, v16, v21, v26;
    uint64_t v4, v17, v19, v28;
    struct s_142b7d7a0_32 *v5;
    void *v9, *v11, *v13, *v14, *v18, *v20, *v22, *v24, *v25, *v27, *v29;
    struct s_142b7d7a0_33 *v10;
    v256_t v12, v23;

    a1->f0x8_32 = a2;
    v1 = as_f32((uint32_t)a2) - a1->f0x4_f32;
    v2 = insert128(a2, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    a1->f0xc_f32 = f32_max_x86(v1, 0.0f);
    a1->f0x10_32 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v1 < as_f32((uint32_t)v2)), 0, 32), v2, u128(0x8000000080000000, 0x8000000080000000));
    v3 = a3->f0x10_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7 || v5->f0x0_64 == 0) {
        return;
    }
    v8 = a1->f0x1c_32;
    v9 = (void *)a1 + 32;
    if (v8 != a1->f0x18_32) {
        a1->f0x1c_32 = v8 + 1;
        v10 = v9 + (uint64_t)v8 * 120;
        v11 = (void *)v10 + 88;
        *(uint128_u *)v10 = 0;
        *(uint32_u *)((void *)v10 + 16) = a3->f0x10_32;
        *(uint32_u *)((void *)v10 + 20) = a3->f0x14_32;
        v12 = *(v256_u *)((void *)a3 + 40);
        *(v256_u *)((void *)v10 + 24) = *(v256_u *)((void *)a3 + 24);
        *(v256_u *)((void *)v10 + 40) = v12;
        v13 = (void *)v10 + 80;
        *(ptr_u *)v13 = v11;
        v14 = (void *)v10 + 72;
        *(uint64_u *)v14 = 3;
        v15 = a3->f0x4c_32;
        if (v15 == 0) {
            v10->f0x70_8 = a3->f0x70_8;
            v16 = a1->f0x1c_32;
            v17 = v16;
            sub_1411927e0(v9, v9 + v17 * 120, v17); return;
        }
        v18 = (void *)a3->f0x50_64;
        v19 = (uint64_t)v15 << 3;
        if (v15 > 3) {
            v20 = (void *)sub_144d9c140(8, v19);
            if (v20 == NULL) {
                v20 = v11;
            }
            *(ptr_u *)v13 = v20;
            *(uint32_u *)v14 = v15;
            memcpy(v20, v18, v19);
        } else {
            if (v15 == 1) {
                *(uint64_u *)v11 = *(uint64_u *)v18;
                *(uint32_u *)((void *)v10 + 76) = v15;
                v10->f0x70_8 = a3->f0x70_8;
                v16 = a1->f0x1c_32;
                v17 = v16;
                sub_1411927e0(v9, v9 + v17 * 120, v17); return;
            }
            memcpy(v11, v18, v19);
        }
        *(uint32_u *)((void *)v10 + 76) = v15;
    } else {
        if ((uint8_t)sub_1411951d0(a3->f0x30_32, ((uint64_t)v5 & 0xffffffffffffff00) | a3->f0x46_8, a1->f0x50_32, a1->f0x66_8) == 0) {
            v16 = v8;
            v17 = v16;
            sub_1411927e0(v9, v9 + v17 * 120, v17); return;
        }
        sub_14573f7f0((void *)a1 + 24, v9);
        v21 = a1->f0x1c_32;
        a1->f0x1c_32 = v21 + 1;
        v10 = v9 + (uint64_t)v21 * 120;
        v22 = (void *)v10 + 88;
        *(uint128_u *)v10 = 0;
        *(uint32_u *)((void *)v10 + 16) = a3->f0x10_32;
        *(uint32_u *)((void *)v10 + 20) = a3->f0x14_32;
        v23 = *(v256_u *)((void *)a3 + 24);
        *(v256_u *)((void *)v10 + 40) = *(v256_u *)((void *)a3 + 40);
        *(v256_u *)((void *)v10 + 24) = v23;
        v24 = (void *)v10 + 80;
        *(ptr_u *)v24 = v22;
        v25 = (void *)v10 + 72;
        *(uint64_u *)v25 = 3;
        v26 = a3->f0x4c_32;
        if (v26 == 0) {
            v10->f0x70_8 = a3->f0x70_8;
            v16 = a1->f0x1c_32;
            v17 = v16;
            sub_1411927e0(v9, v9 + v17 * 120, v17); return;
        }
        v27 = (void *)a3->f0x50_64;
        v28 = (uint64_t)v26 << 3;
        if (v26 > 3) {
            v29 = (void *)sub_144d9c140(8, v28);
            if (v29 == NULL) {
                v29 = v22;
            }
            *(ptr_u *)v24 = v29;
            *(uint32_u *)v25 = v26;
            memcpy(v29, v27, v28);
        } else {
            if (v26 == 1) {
                *(uint64_u *)v22 = *(uint64_u *)v27;
                *(uint32_u *)((void *)v10 + 76) = v26;
                v10->f0x70_8 = a3->f0x70_8;
                v16 = a1->f0x1c_32;
                v17 = v16;
                sub_1411927e0(v9, v9 + v17 * 120, v17); return;
            }
            memcpy(v22, v27, v28);
        }
        *(uint32_u *)((void *)v10 + 76) = v26;
    }
    v10->f0x70_8 = a3->f0x70_8;
    v16 = a1->f0x1c_32;
    v17 = v16;
    sub_1411927e0(v9, v9 + v17 * 120, v17); return;
}
