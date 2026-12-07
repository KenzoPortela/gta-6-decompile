#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d06650.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142407f70.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_142d06650(struct s_142d06650_0 *a1, struct s_142d06650_1 *a2)
{
    uint16_t v1, v5;
    uint64_t v2, v3, v4, v11, v13, v21;
    struct s_142d06650_32 *v6;
    uint32_t v7, v9;
    struct s_1406b8d70_0 *v8;
    uint128_t v10, v15, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28;
    int32_t v12, v14;
    void *v16;
    uint8_t local_20a8[32];
    uint8_t local_2088[32];
    uint8_t local_205c[8196];

    __chkstk();
    v1 = a1->f0x18_16;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        memset(local_205c, 0, 8196);
        v3 = 0;
        v4 = 0;
        v5 = v1;
        do {
            v6 = *(ptr_u *)*(uint64_u *)(a1->f0x10_64 + (v3 << 3));
            v7 = v6->f0x9c_32;
            v8 = (struct s_1406b8d70_0 *)sub_144fab120(v7);
            if (v8 == NULL) goto continue_b6;
            if ((*(uint8_t *)(sub_1406b8d70(v8) + 109) & 1) == 0) {
                if ((*(uint8_t *)(sub_144e59150(v7) + 43) & 8) == 0) goto continue_b6;
            }
            class_1462e6510__vf70((struct class_1462e6510 *)v6, local_2088);
            v9 = v4 + 1;
            v10 = v_fsub32x4(*(uint128_t *)&local_2088[16], *(uint128_u *)local_2088);
            *(uint32_u *)&local_205c[8192] = v9;
            v11 = (uint64_t)local_20a8 + ((int64_t)(int32_t)v4 << 3);
            *(uint32_u *)(v11 + 76) = v3;
            *(uint32_u *)(v11 + 80) = insert128(v10, as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v5 = a1->f0x18_16;
            v4 = v9;
        continue_b6:
            v3 = v3 + 1;
        } while (v3 < v5);
        v12 = *(uint32_u *)&local_205c[8192];
        if (v12 == 1) {
            return (uint64_t)*(uint32_u *)local_205c;
        }
        qsort(local_205c, (int64_t)v12, 8, sub_142408790);
        v13 = sub_144f200a0(a2->f0x28_32);
        if (v13 == 0) {
            return (uint64_t)*(uint32_u *)local_205c;
        }
        v14 = *(uint32_u *)&local_205c[8192];
        if (v14 >= 1) {
            v15 = *(uint128_t *)(v13 + 80);
            v16 = (void *)a1->f0x10_64;
            v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            v21 = 0;
            do {
                v2 = *(uint32_u *)(local_20a8 + (v21 << 3) + 76);
                v22 = *(uint128_t *)(*(uint64_u *)*(uint64_u *)(v16 + (v2 << 3)) + 80);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = rsqrtps(v25);
                v27 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v15), v22), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26)), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return v2;
                }
                v21 = v21 + 1;
            } while ((uint64_t)v14 != v21);
        }
        v2 = *(uint32_u *)local_205c;
    }
    return v2;
}
