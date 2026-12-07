#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b3140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/system/system_140c9b750.h"
#include "americas/src/sub_story/game/renderer/renderer_141761630.h"

void sub_1454b3140(struct s_1454b3140_0 *a1, struct s_1454b3140_1 *a2)
{
    uint32_t v1, v14;
    struct s_1454b3140_32 *v2;
    void *v3;
    uint64_t v4, v9;
    uint128_t v5, v6, v10, v11, v12;
    float v7;
    uint8_t v8, v15;
    bool v13;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (struct s_1454b3140_32 *)a1->f0x8_64;
        v3 = (void *)a2 + 16;
        v4 = v2->f0x14_64;
        v5 = v2->f0x10_32;
        v6 = v_shuffle32x4(v_shuffle32x4(insert128(v5, v4, 64, 64), (uint128_t)v4, 0, 2, 5, 7), v5, 0, 1, 2, 4);
        v7 = a1->f0x18_f32;
        v8 = 0;
        for (;;) {
            v9 = (uint32_t)v8 << 4;
            v10 = v_fsub32x4(v6, *(uint128_u *)(v3 + v9));
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v7 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            v14 = (v9 & 0xffffffffffffff00) | (uint8_t)v13;
            if (v13) {
                sub_140c9bb60(a1, v14); return;
            }
            v15 = v8 + 1;
            if (v1 <= v15) {
                sub_140c9bb60(a1, v14); return;
            }
            v8 = v15;
        }
    }
    v14 = 0;
    sub_140c9bb60(a1, v14); return;
}
