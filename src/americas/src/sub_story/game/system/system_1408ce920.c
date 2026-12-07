#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408ce920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401d72f0.h"
#include "americas/src/sub_story/game/audio/audio_1408ce590.h"

void sub_1408ce920(struct s_1408ce920_0 *a1, struct s_1408ce920_1 *a2, struct s_1408ce590_2 *a3)
{
    float v1, v2, v4, v5, v7, v8, v10, v11, v13, v14, v16, v17, v19, v20;
    bool v3, v6, v9, v12, v15, v18, v21;

    if (a1->f0x0_32 != a2->f0x0_32 || a1->f0x4_32 != a2->f0x4_32 || (v_fcmp_une32x4(*(uint128_t *)((void *)a2 + 16), *(uint128_u *)((void *)a1 + 16)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        sub_1401d7340(a1);
        sub_1408ce590(a1, a2, a3); return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)a2 + 32), *(uint128_u *)((void *)a1 + 32))) & 7) != 0) {
        sub_1401d7340(a1);
        sub_1408ce590(a1, a2, a3); return;
    }
    v1 = a1->f0x30_f32;
    v2 = a2->f0x30_f32;
    v3 = f32_unordered(v1, v2);
    if (f32_lessgreater(v1, v2) || v3) {
        sub_1401d7340(a1);
        sub_1408ce590(a1, a2, a3); return;
    }
    v4 = a1->f0x34_f32;
    v5 = a2->f0x34_f32;
    v6 = f32_unordered(v4, v5);
    if (f32_lessgreater(v4, v5) || v6) {
        sub_1401d7340(a1);
        sub_1408ce590(a1, a2, a3); return;
    }
    v7 = a1->f0x38_f32;
    v8 = a2->f0x38_f32;
    v9 = f32_unordered(v7, v8);
    if (f32_lessgreater(v7, v8) || v9) {
        sub_1401d7340(a1);
        sub_1408ce590(a1, a2, a3); return;
    }
    v10 = a1->f0x3c_f32;
    v11 = a2->f0x3c_f32;
    v12 = f32_unordered(v10, v11);
    if (f32_lessgreater(v10, v11) || v12) {
        sub_1401d7340(a1);
        sub_1408ce590(a1, a2, a3); return;
    }
    v13 = a1->f0x40_f32;
    v14 = a2->f0x40_f32;
    v15 = f32_unordered(v13, v14);
    if (f32_lessgreater(v13, v14) || v15) {
        sub_1401d7340(a1);
        sub_1408ce590(a1, a2, a3); return;
    }
    v16 = a1->f0x44_f32;
    v17 = a2->f0x44_f32;
    v18 = f32_unordered(v16, v17);
    if (!f32_lessgreater(v16, v17) && !v18) {
        v19 = a1->f0x48_f32;
        v20 = a2->f0x48_f32;
        v21 = f32_unordered(v19, v20);
        if (!f32_lessgreater(v19, v20) && !v21) {
            return;
        }
    }
    sub_1401d7340(a1);
    sub_1408ce590(a1, a2, a3); return;
}
