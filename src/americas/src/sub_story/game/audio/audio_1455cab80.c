#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455cab80.h"

int32_t sub_1455cab80(struct s_1455cab80_0 *a1, struct s_1455cab80_1 *a2)
{
    float v1, v2, v4, v5, v7, v8, v10, v11, v13, v14, v16, v17, v19, v20, v22, v23, v25, v26, v28, v29,
        v31, v32, v34, v35, v37, v38;
    bool v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39;

    if (__builtin_expect(!!(a1->f0x50_8 != a2->f0x50_8 || a1->f0x0_32 != a2->f0x0_32 || a1->f0x4_32 != a2->f0x4_32 || a1->f0x8_32 != a2->f0x8_32 || a1->f0x1c_32 != a2->f0x1c_32 || a1->f0x4c_32 != a2->f0x4c_32), 1)) {
        return 0;
    }
    v1 = a1->f0x10_f32;
    v2 = a2->f0x10_f32;
    v3 = f32_unordered(v1, v2);
    if (f32_lessgreater(v1, v2) || v3) {
        return 0;
    }
    v4 = a1->f0x14_f32;
    v5 = a2->f0x14_f32;
    v6 = f32_unordered(v4, v5);
    if (f32_lessgreater(v4, v5) || v6) {
        return 0;
    }
    v7 = a1->f0x18_f32;
    v8 = a2->f0x18_f32;
    v9 = f32_unordered(v7, v8);
    if (f32_lessgreater(v7, v8) || v9) {
        return 0;
    }
    v10 = a1->f0x40_f32;
    v11 = a2->f0x40_f32;
    v12 = f32_unordered(v10, v11);
    if (f32_lessgreater(v10, v11) || v12) {
        return 0;
    }
    v13 = a1->f0x44_f32;
    v14 = a2->f0x44_f32;
    v15 = f32_unordered(v13, v14);
    if (f32_lessgreater(v13, v14) || v15) {
        return 0;
    }
    v16 = a1->f0x48_f32;
    v17 = a2->f0x48_f32;
    v18 = f32_unordered(v16, v17);
    if (f32_lessgreater(v16, v17) || v18) {
        return 0;
    }
    v19 = a1->f0x30_f32;
    v20 = a2->f0x30_f32;
    v21 = f32_unordered(v19, v20);
    if (f32_lessgreater(v19, v20) || v21) {
        return 0;
    }
    v22 = a1->f0x34_f32;
    v23 = a2->f0x34_f32;
    v24 = f32_unordered(v22, v23);
    if (f32_lessgreater(v22, v23) || v24) {
        return 0;
    }
    v25 = a1->f0x38_f32;
    v26 = a2->f0x38_f32;
    v27 = f32_unordered(v25, v26);
    if (f32_lessgreater(v25, v26) || v27) {
        return 0;
    }
    v28 = a1->f0x3c_f32;
    v29 = a2->f0x3c_f32;
    v30 = f32_unordered(v28, v29);
    if (f32_lessgreater(v28, v29) || v30) {
        return 0;
    }
    v31 = a1->f0x20_f32;
    v32 = a2->f0x20_f32;
    v33 = f32_unordered(v31, v32);
    if (f32_lessgreater(v31, v32) || v33) {
        return 0;
    }
    v34 = a1->f0x24_f32;
    v35 = a2->f0x24_f32;
    v36 = f32_unordered(v34, v35);
    if (!f32_lessgreater(v34, v35) && !v36) {
        v37 = a1->f0x28_f32;
        v38 = a2->f0x28_f32;
        v39 = f32_unordered(v37, v38);
        if (!f32_lessgreater(v37, v38) && !v39) {
            return a2->f0x2c_f32 == a1->f0x2c_f32;
        }
    }
    return 0;
}
