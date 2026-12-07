#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d28d40.h"
#include "americas/src/sub_story/game/task/ai_14005c4d0.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/task/ai_144f54060.h"

void sub_140d28d40(struct s_140d28d40_0 *a1, void *a2)
{
    struct s_140d28d40_32 *v1, *v3;
    uint64_t v2;
    void *v4, *v6;
    uint128_t v5, v7, v9, v10;
    float v8;
    uint32_t v11;

    v1 = (struct s_140d28d40_32 *)a1->f0x0_64;
    v2 = sub_140d28e40(v1->f0x28_32, a1->f0x8_64, (uint8_t)(v1->f0xdf_8 << 7) + (uint64_t)((v1->f0xd4_32 >> 10) & 0x40) + 57, (void *)v1 + 288, a2);
    v3 = (struct s_140d28d40_32 *)a1->f0x0_64;
    v4 = (void *)v3 + 256;
    v5 = *(uint128_t *)v4;
    v6 = (void *)v3 + 288;
    v7 = *(uint128_t *)v6;
    v8 = v3->f0x238_f32;
    v9 = v_fsub32x4(v5, v7);
    v10 = v_fmul32x4(v9, v9);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > v8 * v8) {
        *(uint128_t *)v6 = *(uint128_t *)v4;
    } else {
        if ((uint8_t)v2 == 0) {
            v11 = 64;
        } else {
            v11 = (uint32_t)((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xbe800000be800000, 0xbe800000be800000)), v5) & v_fcmp_ole32x4(v5, v_fadd32x4(v7, u128(0x3e8000003e800000, 0x3e8000003e800000)))) & 7) != 0) << 6;
        }
        v3->f0x6550_32 = (v3->f0x6550_32 & 0xffffffbf) | v11;
    }
    return;
}

int32_t sub_140d28e40(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    return sub_144f54060(*(uint64_u *)&g_14924f9a0, a2, a4, a3, a1, a5);
}
