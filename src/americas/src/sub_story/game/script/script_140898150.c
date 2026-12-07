#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140898150.h"

uint64_t sub_140898150(struct s_140898160_0 *a1, struct s_140898160_1 *a2)
{
    return sub_140898160(a1, a2);
}

uint64_t sub_140898160(struct s_140898160_0 *a1, struct s_140898160_1 *a2)
{
    uint64_t rax;
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24;
    uint64_t v25;

    v1 = a2->f0xc_f32;
    v2 = a1->f0xc_f32;
    v3 = v2 - v1;
    if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)), f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3) && (v4 = a2->f0x10_f32, v5 = a1->f0x10_f32, v6 = v5 - v4, f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)), f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)) && (v7 = a2->f0x14_f32, v8 = a1->f0x14_f32, v9 = v8 - v7, f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)), f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9)) && (v10 = a2->f0x0_f32, v11 = a1->f0x0_f32, v12 = v11 - v10, f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)), f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12)) && (v13 = a2->f0x4_f32, v14 = a1->f0x4_f32, v15 = v14 - v13, f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14)), f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15)) && (v16 = a2->f0x8_f32, v17 = a1->f0x8_f32, v18 = v17 - v16, f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17)), f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18)) && a1->f0x20_8 == a2->f0x20_8 && (v19 = a2->f0x18_f32, v20 = a1->f0x18_f32, v21 = v20 - v19, f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20)), f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21))) {
        v22 = a2->f0x1c_f32;
        v23 = a1->f0x1c_f32;
        v24 = v23 - v22;
        v25 = (rax & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23)), f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24));
    } else {
        v25 = 0;
    }
    return v25;
}
