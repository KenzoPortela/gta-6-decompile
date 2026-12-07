#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140312c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"

void sub_140312c00(struct s_140312c00_0 *a1, void *a2, struct s_140312c00_2 *a3, void *a4, uint8_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    float v25, v40;
    void *v39;
    v256_t v41;
    uint8_t local_778[128];
    uint8_t local_6f8[64];

    if (__builtin_expect(!!(a5 != 0), 0)) {
        v2 = *(uint128_t *)a4;
        v1 = *(uint128_t *)a3;
        v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5);
        v8 = rcpps(v7);
        v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v8, v7, u128(0xbf800000bf800000, 0xbf800000bf800000)), v8, v_fneg32x4(v8)), v1);
        v10 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
        v15 = rcpps(v14);
        v16 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v2);
        v17 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7)), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_shuffle32x4(v9, v9, 2, 0, 5, 7)));
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20);
        v23 = rcpps(v22);
        v24 = v_fmul32x4(v17, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23));
    } else {
        v25 = a3->f0x4_f32;
        if (f32_max_x86(as_f32(as_u32(v25) ^ 0x80000000), v25) > 0.95f) {
            v26 = u128(0x8000000080000000, 0x80000000bf800000);
        } else {
            v26 = u128(0x8000000080000000, 0xbf80000080000000);
        }
        v27 = *(uint128_t *)a3;
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v9 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000))), v31, v_fneg32x4(v31)), v27);
        v32 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v33 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v34 = v_fmuladd32x4(v_fneg32x4(v33), v_shuffle32x4(v26, v26, 2, 0, 5, 7), v_fmul32x4(v32, v_shuffle32x4(v26, v26, 1, 2, 4, 7)));
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = rsqrtps(v37);
        v24 = v_fmul32x4(v34, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38));
        v16 = v_fmuladd32x4(v_fneg32x4(v32), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v33));
    }
    v39 = (void *)a1 + 16;
    *(uint128_t *)v39 = v24;
    *(uint128_t *)((void *)a1 + 32) = v16;
    *(uint128_t *)((void *)a1 + 48) = v9;
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)a2;
    sub_1451d17a0(local_778);
    v40 = as_f32((uint32_t)as_u128(atan2f(a1->f0x4_32, 1.0f))) * 114.59155f;
    sub_1451d15d0(local_778, v40, 1.0f, a1->f0xd0_32, a1->f0xc_32, 0);
    v41 = *(v256_u *)local_6f8;
    *(v256_u *)((void *)a1 + 176) = *(v256_u *)&local_6f8[32];
    *(v256_u *)((void *)a1 + 144) = v41;
    sub_140312ef0((void *)a1 + 80, local_6f8, v39);
    return;
}

void sub_140312ef0(void *a1, void *a2, struct s_140313040_1 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint8_t local_a8[64];

    sub_140313040(local_a8, a3);
    v1 = *(uint128_t *)(a2 + 16);
    v2 = *(uint32_u *)&local_a8[4];
    v3 = *(uint128_t *)(a2 + 48);
    v4 = *(uint32_u *)&local_a8[12];
    v5 = *(uint128_t *)a2;
    v6 = *(uint32_u *)local_a8;
    v7 = *(uint128_t *)(a2 + 32);
    v8 = *(uint32_u *)&local_a8[8];
    v9 = *(uint32_u *)&local_a8[28];
    v10 = *(uint32_u *)&local_a8[44];
    v11 = *(uint32_u *)&local_a8[60];
    v12 = *(uint32_u *)&local_a8[24];
    v13 = *(uint32_u *)&local_a8[16];
    v14 = *(uint32_u *)&local_a8[20];
    v15 = *(uint32_u *)&local_a8[40];
    v16 = *(uint32_u *)&local_a8[32];
    v17 = *(uint32_u *)&local_a8[36];
    v18 = *(uint32_u *)&local_a8[56];
    v19 = *(uint32_u *)&local_a8[48];
    v20 = *(uint32_u *)&local_a8[52];
    *(uint128_t *)a1 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0)))));
    *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v7, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v14, v14, 0, 0, 0, 0)))));
    *(uint128_t *)(a1 + 32) = v_fmuladd32x4(v7, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v17, v17, 0, 0, 0, 0)))));
    *(uint128_t *)(a1 + 48) = v_fmuladd32x4(v7, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v1))));
    return;
}

void sub_140313040(void *a1, struct s_140313040_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)((void *)a2 + 32);
    v3 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v4 = a2->f0x18_32;
    v5 = v_shuffle32x4(*(uint128_t *)((void *)a2 + 16), 0, 0, 4, 1, 5);
    *(uint128_t *)a1 = v_shuffle32x4(v3, v5, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 16) = v_shuffle32x4(v3, v5, 2, 6, 3, 7);
    *(uint128_t *)(a1 + 32) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v4, v4, 0, 0, 0, 0), 0, 4, 1, 5), 0, 0, 1, 2, 7);
    *(uint64_u *)(a1 + 48) = 0;
    *(uint64_u *)(a1 + 56) = 0x3f80000000000000;
    return;
}
