#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412cc310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"

void *sub_1412cc310(void *a1, void *a2)
{
    uint64_t v1, v5, v6, v19, v21, v23;
    void *v2, *v3, *v4, *v7, *v12, *v20, *v22, *v24, *v30;
    uint32_t v8, v9, v10, v11, v17, v18, v25, v26, v27, v29, v35, v36;
    uint128_t v13, v14, v15, v31, v32, v33;
    float v16, v28, v34;

    v1 = *(uint64_u *)&g_14ab83ef0 + 31;
    if ((v1 & 0x1fffffffe0) == 0) {
        v2 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14ab83ed0;
        v3 = *(ptr_u *)&g_14ab83ed8;
        v5 = (v1 >> 5) & 0xffffffff;
        v6 = 0;
        v2 = NULL;
        do {
            v7 = v3 + (v6 << 2);
            v8 = ctz32(*(uint32_u *)v7);
            if (v8 >= 32) goto continue_b3;
            v9 = (uint32_t)v6 << 5;
            v10 = v8;
            v11 = 0xffffffff;
            for (;;) {
                v12 = v4 + (uint64_t)(v10 | v9) * 592;
                if (__builtin_expect(!!((*(uint8_t *)(v12 + 292) & 1) != 0), 0)) {
                    v13 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(v12 + 32), *(uint128_u *)a1), 0, 0, 1, 6, 3);
                    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
                    if (*(float_u *)a2 > v16) {
                        *(float_u *)a2 = v16;
                        v2 = v12;
                    }
                }
                v17 = v11 & ~((uint32_t)1 << (v10 & 0x1f));
                v18 = ctz32(*(uint32_u *)v7 & v17);
                if (v18 > 31) break;
                v10 = v18;
                v11 = v17;
            }
        continue_b3:
            v6 = v6 + 1;
        } while (v6 != v5);
    }
    v19 = *(uint64_u *)&g_14ab83f20 + 31;
    if (__builtin_expect(!!((v19 & 0x1fffffffe0) == 0), 1)) {
        return v2;
    }
    v20 = *(ptr_u *)&g_14ab83f00;
    v21 = (v19 >> 5) & 0xffffffff;
    v22 = *(ptr_u *)&g_14ab83f08;
    v23 = 0;
    do {
        v24 = v22 + (v23 << 2);
        v25 = ctz32(*(uint32_u *)v24);
        if (v25 >= 32) goto continue_b15;
        v26 = (uint32_t)v23 << 5;
        v27 = v25;
        v28 = *(float_u *)a2;
        v29 = 0xffffffff;
        for (;;) {
            v30 = v20 + (uint64_t)(v27 | v26) * 304;
            v31 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(v30 + 32), *(uint128_u *)a1), 0, 0, 1, 6, 3);
            v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
            if (__builtin_expect(!!(v28 > v34), 0)) {
                *(float_u *)a2 = v34;
                v28 = v34;
                v2 = v30;
            }
            v35 = v29 & ~((uint32_t)1 << (v27 & 0x1f));
            v36 = ctz32(*(uint32_u *)v24 & v35);
            if (v36 > 31) break;
            v27 = v36;
            v29 = v35;
        }
    continue_b15:
        v23 = v23 + 1;
    } while (v23 != v21);
    return v2;
}
