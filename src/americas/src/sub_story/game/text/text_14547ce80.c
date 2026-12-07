#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14547ce80.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14544d0c0.h"

void sub_14547ce80(struct s_14547ce80_0 *a1)
{
    uint64_t v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    void *v3;
    float v13;
    uint8_t local_90[4];
    uint8_t local_8c[4];
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    local_78 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_78, &local_88);
    v2 = local_88;
    v3 = (void *)a1 + 576;
    v4 = v_fsub32x4(v2, *(uint128_u *)v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 100.0f) {
        *(uint128_t *)v3 = local_88;
        v7 = v_fmul32x4(u128(0x4248000042480000, 0x4248000042480000), *(uint128_u *)(v1 + 80));
        v8 = v_fsub32x4(v2, v7);
        v9 = v_fadd32x4(v7, v2);
        v10 = v_shuffle32x4(v8, v8, 1, 1, 3, 3);
        v11 = v_shuffle32x4(v9, v9, 1, 1, 3, 3);
        v12 = sub_14544d0c0(v9, v11, v8, v10, 0x41c80000, local_8c, local_90);
        v13 = as_f32((uint32_t)v12) - as_f32((uint32_t)sub_140b69540(v9, v11, v8, v10, local_8c, local_90));
        a1->f0x23c_f32 = f32_max_x86(as_f32((uint32_t)(insert128(v12, as_u32(v13), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v13);
    }
    return;
}
