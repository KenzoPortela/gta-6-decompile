#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145484060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/audio/audio_1412cc310.h"

int8_t sub_145484060(void *a1, void *a2)
{
    uint64_t v1, v3, v6, v7, v20, v22, v24;
    float v2, v30, v37;
    void *v4, *v5, *v8, *v13, *v21, *v23, *v25, *v32;
    uint32_t v9, v10, v11, v12, v18, v19, v26, v28, v29, v31, v38, v39;
    uint128_t v14, v15, v16, v17, v27, v33, v34, v35, v36;
    bool v40;

    v1 = *(uint64_u *)&g_14ab83ef0 + 31;
    if ((v1 & 0x1fffffffe0) == 0) {
        v2 = 3.4028235e38f;
        v3 = 0;
    } else {
        v5 = *(ptr_u *)&g_14ab83ed0;
        v4 = *(ptr_u *)&g_14ab83ed8;
        v6 = (v1 >> 5) & 0xffffffff;
        v7 = 0;
        v2 = 3.4028235e38f;
        v3 = 0;
        do {
            v8 = v4 + (v7 << 2);
            v9 = ctz32(*(uint32_u *)v8);
            if (v9 >= 32) goto continue_b3;
            v10 = (uint32_t)v7 << 5;
            v11 = v9;
            v12 = 0xffffffff;
            for (;;) {
                v13 = v5 + (uint64_t)(v11 | v10) * 592;
                if (__builtin_expect(!!((*(uint8_t *)(v13 + 292) & 1) != 0), 0)) {
                    v14 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(v13 + 32));
                    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    if (v2 > as_f32((uint32_t)v17)) {
                        v2 = as_f32((uint32_t)v17);
                        v3 = (uint64_t)v13;
                    }
                }
                v18 = v12 & ~((uint32_t)1 << (v11 & 0x1f));
                v19 = ctz32(*(uint32_u *)v8 & v18);
                if (v19 > 31) break;
                v11 = v19;
                v12 = v18;
            }
        continue_b3:
            v7 = v7 + 1;
        } while (v7 != v6);
    }
    v20 = *(uint64_u *)&g_14ab83f20 + 31;
    if ((v20 & 0x1fffffffe0) != 0) {
        v22 = (v20 >> 5) & 0xffffffff;
        v23 = *(ptr_u *)&g_14ab83f08;
        v21 = *(ptr_u *)&g_14ab83f00;
        v24 = 0;
        do {
            v25 = v23 + (v24 << 2);
            v26 = ctz32(*(uint32_u *)v25);
            if (v26 >= 32) goto continue_b15;
            v27 = *(uint128_t *)a2;
            v28 = (uint32_t)v24 << 5;
            v29 = v26;
            v30 = v2;
            v31 = 0xffffffff;
            for (;;) {
                v32 = v21 + (uint64_t)(v29 | v28) * 304;
                v33 = v_fsub32x4(v27, *(uint128_u *)(v32 + 32));
                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = f32_min_x86(as_f32((uint32_t)v36), v30);
                v3 = v30 > as_f32((uint32_t)v36) ? (uint64_t)v32 : v3;
                v38 = v31 & ~((uint32_t)1 << (v29 & 0x1f));
                v39 = ctz32(*(uint32_u *)v25 & v38);
                if (v39 > 31) {
                    v2 = v37;
                    break;
                }
                v29 = v39;
                v30 = v37;
                v31 = v38;
            }
        continue_b15:
            v24 = v24 + 1;
        } while (v24 != v22);
    }
    v40 = v3 != 0;
    if (__builtin_expect(!!(v40), 0)) {
        *(uint128_t *)a1 = *(uint128_t *)(v3 + 32);
    }
    return v40;
}
