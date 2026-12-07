#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145466170.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_145466270.h"
#include "americas/src/sub_story/game/audio/audio_1454662d0.h"

int8_t sub_145466170(struct s_145466170_0 *a1, void *a2)
{
    uint64_t v1, v11, v15;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v7, v9, v12, v13, v14, v17, v18, v19, v20;
    uint16_t v8;
    void *v10, *v16;
    uint128_t local_28;

    sub_1454662d0(a1, &local_28);
    v1 = sub_145466270(a1);
    if ((uint8_t)v1 != 0) {
        if ((a1->f0x840_8 & 1) == 0) {
            v2 = 1;
        } else {
            v3 = local_28;
            v4 = v_fsub32x4(*(uint128_t *)a2, v3);
            v5 = v_fsub32x4(*(uint128_t *)((void *)a1 + 1984), v3);
            v6 = v_fmul32x4(v4, v4);
            v7 = v_fmul32x4(v5, v5);
            v2 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        }
    } else {
        v8 = a1->f0x78_16;
        v2 = 1;
        if (v8 == 0) {
            return v2;
        }
        v9 = local_28;
        v10 = (void *)a1->f0x70_64;
        v11 = (uint64_t)((uint32_t)((uint64_t)v8 * 9) << 4) - 144;
        v12 = v_fsub32x4(*(uint128_t *)a2, v9);
        v13 = v_fmul32x4(v12, v12);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = 0;
        for (;;) {
            v16 = v10 + v15;
            if (*(uint8_t *)(v16 + 128) == 0 && (v17 = v_fsub32x4(*(uint128_t *)(v16 + 48), v9), v18 = v_fmul32x4(v17, v17), as_f32((uint32_t)v14) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))))) {
                return 0;
            }
            v19 = v_fsub32x4(*(uint128_t *)(v16 + 32), v9);
            v20 = v_fmul32x4(v19, v19);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > as_f32((uint32_t)v14)) {
                return v2;
            }
            if (v11 != v15) {
                v15 = v15 + 144;
            } else {
                break;
            }
        }
    }
    return v2;
}
