#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14086a820.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/camera/camera_1453fc570.h"
#include "americas/src/sub_story/game/scene/scene_1453fe500.h"

void sub_14086a820(struct s_14086a820_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t rax;
    void *v1;
    uint64_t v2, v8, v16;
    uint8_t v3, v9;
    uint128_t v4, v5, v6, v7, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33;
    uint16_t v10;
    struct s_14086a820_32 *v11;
    uint8_t local_138[60];
    uint8_t local_f8[64];

    v1 = a4 + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)a4 = v256(0, 0, 0, 0);
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    for (;;) {
        v8 = (uint64_t)a2 + v2 + 32;
        v9 = *(uint8_t *)v8;
        rax = (rax & 0xffffffffffffff00) | v9;
        if (v9 == 0) {
            if (v2 != 7) {
                v2 = v2 + 1;
                continue;
            }
            if ((v3 & 1) != 0) break;
            *(uint64_u *)a4 = 0x3f800000;
            *(uint64_u *)(a4 + 8) = 0;
            *(uint64_u *)(a4 + 16) = 0x3f80000000000000;
            *(uint64_u *)(a4 + 24) = 0;
            *(uint64_u *)v1 = 0;
            *(uint64_u *)(v1 + 8) = 0x3f800000;
            *(uint128_t *)(a4 + 48) = 0;
            break;
        }
        v10 = *(uint16_u *)(a3 + (v2 << 1));
        v11 = (struct s_14086a820_32 *)a1->f0x8_64;
        if (v11->f0x1d4_32 <= v10) {
            v12 = 0x3f800000;
            v13 = 0;
            v14 = u128(0x3f800000, 0x0);
            v15 = 0x3f80000000000000;
        } else {
            sub_1453fe500(a1, v10, local_f8);
            ((void (*)(FD_ANYARGS))sub_1453fe4b0)(v11, local_138, v10,   &v16);
            v17 = *(uint128_t *)local_f8;
            v18 = *(uint32_u *)local_138;
            v19 = *(uint128_t *)&local_f8[16];
            v20 = *(uint32_u *)&local_138[4];
            v21 = *(uint128_t *)&local_f8[32];
            v22 = *(uint32_u *)&local_138[8];
            v23 = *(uint32_u *)&local_138[24];
            v24 = *(uint32_u *)&local_138[40];
            v25 = *(uint32_u *)&local_138[16];
            v26 = *(uint32_u *)&local_138[20];
            v27 = *(uint32_u *)&local_138[32];
            v28 = *(uint32_u *)&local_138[36];
            v29 = *(uint32_u *)&local_138[52];
            v30 = *(uint32_u *)&local_138[48];
            v31 = *(uint32_u *)&local_138[56];
            rax = (v16 & 0xffffffffffffff00) | *(uint8_t *)v8;
            v3 = __clobbered_rcx;
            v5 = *(uint128_t *)a4;
            v12 = v_fmuladd32x4(v21, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
            v6 = *(uint128_t *)(a4 + 48);
            v13 = v_fmuladd32x4(v21, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)&local_f8[48])));
            v4 = *(uint128_t *)v1;
            v14 = v_fmuladd32x4(v21, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
            v7 = *(uint128_t *)(a4 + 16);
            v15 = v_fmuladd32x4(v21, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
        }
        v32 = (uint128_t)as_u32((float)(int32_t)(uint32_t)(uint8_t)rax * 0.003921569f);
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v5 = v_fmuladd32x4(v33, v12, v5);
        v6 = v_fmuladd32x4(v33, v13, v6);
        v4 = v_fmuladd32x4(v33, v14, v4);
        v7 = v_fmuladd32x4(v33, v15, v7);
        *(uint128_t *)a4 = v5;
        *(uint128_t *)(a4 + 16) = v7;
        *(uint128_t *)v1 = v4;
        *(uint128_t *)(a4 + 48) = v6;
        if (v2 == 7) break;
        v2 = v2 + 1;
        rax = (uint8_t)rax;
        v3 = 1;
    }
    return;
}
