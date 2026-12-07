#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a115f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/audio/audio_1412cc310.h"

uint64_t sub_143a115f0(void *a1, float a2)
{
    float v1;
    uint64_t v2, v3, v6, v7, v18, v19, v21, v22;
    void *v4, *v5, *v8, *v13, *v20, *v23;
    uint32_t v9, v10, v11, v12, v16, v17, v24, v26, v27, v28, v31, v32;
    uint128_t v14, v15, v25, v29, v30;

    v1 = a2 * a2;
    v2 = *(uint64_u *)&g_14ab83ef0 + 31;
    if (__builtin_expect(!!((v2 & 0x1fffffffe0) == 0), 0)) {
        v3 = 0;
    } else {
        v5 = *(ptr_u *)&g_14ab83ed0;
        v4 = *(ptr_u *)&g_14ab83ed8;
        v6 = (v2 >> 5) & 0xffffffff;
        v7 = 0;
        v3 = 0;
        do {
            v8 = v4 + (v7 << 2);
            v9 = ctz32(*(uint32_u *)v8);
            if (v9 > 31) goto continue_b8;
            v10 = (uint32_t)v7 << 5;
            v11 = v9;
            v12 = 0xffffffff;
            do {
                v13 = v5 + (uint64_t)(v11 | v10) * 592;
                if ((*(uint8_t *)(v13 + 292) & 1) != 0 && (v14 = v_fsub32x4(*(uint128_t *)(v13 + 32), *(uint128_u *)a1), v15 = v_fmul32x4(v14, v14), v1 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))))) {
                    v3 = (uint32_t)v3 + 1;
                }
                v16 = v12 & ~((uint32_t)1 << (v11 & 0x1f));
                v17 = ctz32(*(uint32_u *)v8 & v16);
                v11 = v17;
                v12 = v16;
            } while (v11 < 32);
        continue_b8:
            v7 = v7 + 1;
        } while (v7 != v6);
    }
    v18 = *(uint64_u *)&g_14ab83f20 + 31;
    if ((v18 & 0x1fffffffe0) == 0) {
        return v3;
    }
    v19 = (v18 >> 5) & 0xffffffff;
    v20 = *(ptr_u *)&g_14ab83f08;
    v21 = *(uint64_u *)&g_14ab83f00 + 32;
    v22 = 0;
    do {
        v23 = v20 + (v22 << 2);
        v24 = ctz32(*(uint32_u *)v23);
        if (v24 >= 32) goto continue_b12;
        v25 = *(uint128_t *)a1;
        v26 = (uint32_t)v22 << 5;
        v27 = v24;
        v28 = 0xffffffff;
        for (;;) {
            v29 = v_fsub32x4(*(uint128_t *)(v21 + (uint64_t)(v27 | v26) * 304), v25);
            v30 = v_fmul32x4(v29, v29);
            v3 = (uint32_t)v3 + 1 - !(v1 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))));
            v31 = v28 & ~((uint32_t)1 << (v27 & 0x1f));
            v32 = ctz32(*(uint32_u *)v23 & v31);
            if (v32 > 31) break;
            v27 = v32;
            v28 = v31;
        }
    continue_b12:
        v22 = v22 + 1;
    } while (v22 != v19);
    return v3;
}
