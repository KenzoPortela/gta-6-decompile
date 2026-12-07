#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1442f2190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e1a80.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd7070.h"
#include "americas/src/sub_story/game/peds/peds_1442c1e50.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"

void *class_1465ca950::vf4(void *a2, struct s_1442f2190_2 *a3)
{
    struct s_1442c3470_2 *v1;
    struct s_1442f2190_32 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[32];

    v1 = (struct s_1442c3470_2 *)sub_144ecff10(((struct s_140051d40_34 *)(a3->f0x8_64)));
    if (v1 != NULL) {
        v2 = (struct s_1442f2190_32 *)sub_1406e1a80(((struct s_14002dec0_36 *)(a3->f0x20_64)));
        if (v2 != NULL) {
            v3 = (void *)v2->f0x20_64;
            if (v3 != NULL) {
                local_68 = *(uint128_t *)(((char *)((void *)v2)) + 64);
                sub_1442c3470(&local_68, ((struct s_140030e90_1 *)(local_48)), v1, 0);
                sub_144fb81a0(((struct s_140030e40_0 *)(local_48)), &local_58, 1);
                v4 = *(uint128_t *)(((char *)(v3)) + 128);
                v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = rsqrtps(v7);
                v9 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v4, local_58), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8)), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 0.0f) << 2) + 24);
                return a2;
            }
        }
    }
    *(uint32_u *)a2 = 0;
    return a2;
}
