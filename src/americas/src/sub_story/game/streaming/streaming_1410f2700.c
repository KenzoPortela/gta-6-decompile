#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2700.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f27d0.h"
#include "americas/src/sub_story/game/scene/scene_1438d5210.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_1410f2700(void)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3;
    struct s_1410f2700_32 *v6;
    uint128_t v7, v8, v9;
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = *(uint32_u *)&g_1492ab4b4;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1492ab4b8;
    v3 = 0;
    v4 = v1;
    do {
        v5 = v2 + (v3 << 3);
        if (*(uint8_t *)*(uint64_u *)*(uint64_u *)v5 != 1) goto continue_b4;
        sub_144f2b0e0(&local_98);
        v6 = *(ptr_u *)v5;
        sub_1410f27d0(v6->f0x0_64, v6->f0x10_64, local_88);
        v7 = v_fsub32x4(*(uint128_t *)&local_88[48], local_98);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (40000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
            sub_1438d5c60(*(uint64_u *)v5);
            v4 = *(uint32_u *)&g_1492ab4b4;
            v2 = *(ptr_u *)&g_1492ab4b8;
        }
    continue_b4:
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}
