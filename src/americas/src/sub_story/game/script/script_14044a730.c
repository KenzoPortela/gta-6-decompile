#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14044a730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/script/script_14044a9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/audio/audio_14512f130.h"
#include "americas/src/sub_story/game/audio/audio_14512f1d0.h"
#include "americas/src/sub_story/game/camera/camera_1452804b0.h"

void sub_14044a730(struct s_14044a730_0 *a1)
{
    uint64_t v1, v7, v8, v9, v10, v26;
    struct s_14044a730_32 *v2;
    struct s_14044a730_33 *v3;
    uint128_t v4, v6, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v29;
    float v5;
    uint32_t v11, v27, v28, v34, v35;
    bool v12, v24;
    void *v30, *v31, *v32, *v33;
    uint32_t local_bc;
    uint8_t local_b8[16];

    v1 = sub_14044a9b0();
    v2 = (struct s_14044a730_32 *)sub_14512f130();
    v3 = (struct s_14044a730_33 *)sub_14512f1d0();
    sub_14044a990(v3);
    if (v3->f0x4_32 + v3->f0x0_32 == 0) {
        return;
    }
    v4 = *(uint128_t *)((void *)v2 + 240);
    v5 = v2->f0x6d0_f32;
    v6 = *(uint128_u *)((void *)v2 + 224) ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = 0;
    do {
        v8 = sub_1452804b0(v3, (uint32_t)v7);
        *(uint128_t *)local_b8 = 0;
        v9 = a1->f0x0_64;
        v10 = a1->f0x8_64;
        if (v9 == 0) {
            ((fn_t)v10)((uint32_t)v8, local_b8, &local_bc);
        } else {
            ((fn_t)v10)(v9, (uint32_t)v8, local_b8, &local_bc);
        }
        v11 = (uint32_t)1 << ((uint8_t)v7 & 0x1f);
        v12 = as_f32(local_bc) > 0.0f;
        *(float_u *)&local_b8[12] = f32_fma(1.065f, *(float_u *)&local_b8[12], v5);
        v13 = *(uint32_u *)&local_b8[12];
        v14 = *(uint128_t *)local_b8;
        v15 = v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v6);
        v16 = v_fsub32x4(v14, v4);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v16, v15), v6), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v14, 0, 2, 4, 6), v_shuffle32x4(v19, v14, 1, 3, 5, 7));
        v21 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v14, v_fadd32x4(v4, v15)), v6), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fmul32x4(v14, v14);
        v24 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v_shuffle32x4(v23, v23, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        __unknown("unlifted vcvtps2ph",   v_fadd32x4(v_shuffle32x4(v20, v14, 0, 2, 4, 6), v_shuffle32x4(v20, v14, 1, 3, 5, 7)),   &v25);
        v26 = v7 >> 5;
        v28 = -(int32_t)v24 & v11;
        v27 = -(int32_t)v12 & v11;
        __unknown("unlifted vcvtps2ph",   v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), 0), u128(0x4400000044000000, 0x4400000044000000)),   &v29);
        v30 = (void *)(v1 + (v7 << 1));
        *(uint16_u *)v30 = v29;
        *(uint16_u *)(v30 + 4096) = v25;
        v31 = (void *)(v1 + (v26 << 2));
        v32 = v31 + 8192;
        v33 = v31 + 8448;
        v34 = ~((uint32_t)1 << ((uint32_t)v7 & 0x1f));
        v7 = v7 + 1;
        v35 = (*(uint32_u *)v33 & v34) | v27;
        *(uint32_u *)v32 = (*(uint32_u *)v32 & v34) | v28;
        *(uint32_u *)v33 = v35;
    } while (v7 < v3->f0x4_32 + v3->f0x0_32);
    return;
}

void sub_14044a990(void *a1)
{
    qsort(a1 + 8, *(uint32_u *)a1, 2, sub_143a0e9d0); return;
}
