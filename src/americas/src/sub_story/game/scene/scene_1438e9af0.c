#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438e9af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140789fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cedfc0.h"

void sub_1438e9af0(struct s_1438e9af0_0 *a1)
{
    struct s_1438e9af0_32 *v1;
    int32_t v2, v3, v4, v14, v15, v17, v23, v24;
    uint64_t v5, v8, v10, v13, v22, v25;
    uint128_t v6, v20;
    uint32_t v7, v11, v12, v16, v18, v21, v27, v28, v29;
    void *v9;
    float v19, v26;

    v1 = (struct s_1438e9af0_32 *)a1->f0x90_64;
    v2 = v1->f0x48_32;
    if (v2 < 1) {
        return;
    }
    v3 = v1->f0x40_32;
    if (v3 < 1) {
        return;
    }
    v4 = v1->f0x44_32;
    v5 = 0;
    v6 = a1->f0xa4_32;
    v7 = 0;
    do {
        if (v4 < 1) {
            v8 = (uint32_t)v5;
        } else {
            v9 = (void *)a1->f0x0_64;
            v10 = (uint32_t)v5;
            v11 = 0;
            v12 = 0;
            do {
                v13 = 0;
                do {
                    v14 = (uint32_t)v10 + (uint32_t)v13;
                    v15 = v14 > -1 ? (uint32_t)v14 : (uint32_t)(v10 + v13 + 3);
                    v16 = (uint32_t)v13 + 1;
                    v17 = v11 - -(int32_t)(-1.0f != *(float_u *)(v9 + ((uint64_t)(uint32_t)(v15 >> 2) << 4) + ((uint64_t)(v14 - ((uint32_t)v15 & 0xfffffffc)) << 2)));
                    v13 = v16;
                    v11 = v17;
                } while ((uint32_t)v4 != v16);
                v18 = v12 + 1;
                v10 = (uint32_t)v10 + v4;
                v11 = v17;
                v12 = v18;
            } while (v12 != (uint32_t)v3);
            v19 = (float)v17;
            v20 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < v19), 0, 32), insert128(v6, as_u32(as_f32((uint32_t)v6) / v19), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v21 = 0;
            do {
                v8 = (uint32_t)(v5 + (uint32_t)v4);
                v22 = 0;
                do {
                    v23 = (uint32_t)v5 + (uint32_t)v22;
                    v24 = v23 > -1 ? (uint32_t)v23 : (uint32_t)(v5 + v22 + 3);
                    v25 = ((uint64_t)(uint32_t)(v24 >> 2) << 4) + (uint64_t)v9 + ((uint64_t)(v23 - ((uint32_t)v24 & 0xfffffffc)) << 2);
                    v26 = *(float_u *)v25;
                    if (v26 != -1.0f) {
                        *(uint32_u *)v25 = v20;
                        v6 = insert128(v6, as_u32(as_f32((uint32_t)v6) - as_f32((uint32_t)v20)), 0, 32);
                    }
                    v27 = (uint32_t)v22 + 1;
                    v22 = v27;
                } while ((uint32_t)v4 != v27);
                v28 = v21 + 1;
                v5 = v8;
                v21 = v28;
            } while (v21 != (uint32_t)v3);
        }
        v29 = v7 + 1;
        v5 = (uint32_t)v8;
        v7 = v29;
    } while (v7 != (uint32_t)v2);
    return;
}
