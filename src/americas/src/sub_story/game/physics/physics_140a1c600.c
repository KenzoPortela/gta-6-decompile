#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140a1c600.h"
#include "americas/src/sub_story/game/physics/physics_1426789d0.h"
#include "americas/src/sub_story/game/physics/physics_14267b860.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ca220.h"

void sub_140a1c600(struct s_140a1c600_0 *a1, struct s_140a1c600_1 *a2)
{
    float v1, v2, v3, v10, v11, v12;
    uint128_t v4, v5, v6, v13, v14, v15, v16;
    int32_t v7, v17;
    uint32_t v8;
    uint64_t v9;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[20];
    uint8_t local_f8[132];

    if (a2->f0x714_8 != 1) {
        *(uint32_u *)&local_118[16] = 8;
        v1 = f32_round_trunc(0.5f + a2->f0x71c_f32);
        v2 = a2->f0x200_f32;
        v3 = v1 + f32_round_trunc(f32_fma(-a2->f0x214_f32, 2.0f, 0.5f));
        v4 = v_fround_rtz32x4(v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v2 + v2), (uint128_t)a2->f0x718_32, 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v5 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
        v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        sub_1455ca220(a2, v5, v1, &local_188, &local_148);
        sub_1455ca220(a2, v6, v1, &local_178, &local_138);
        sub_1455ca220(a2, v6, v3, &local_168, &local_128);
        sub_1455ca220(a2, v5, v3, &local_158, local_118);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_188 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_178 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_168 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_158 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_148 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_138 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_128 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_118 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto L_140a1ca55;
        v7 = *(uint32_u *)&local_118[16];
        *(uint32_u *)&local_f8[128] = v7;
        if (v7 != 0) {
            memcpy(local_f8, &local_188, (int64_t)v7 << 4);
        }
        sub_14267b860(a1, local_f8);
        if ((uint8_t)sub_14267c450(a1, &local_188) == 0) {
            v8 = 0;
            goto L_b25;
        }
        v9 = sub_14267d1a0(a1, &local_188);
    } else {
        *(uint32_u *)&local_118[16] = 5;
        v10 = f32_round_trunc(0.5f + a2->f0x71c_f32);
        v11 = a2->f0x200_f32;
        v12 = v10 + f32_round_trunc(f32_fma(-a2->f0x214_f32, 2.0f, 0.5f));
        v13 = v_fround_rtz32x4(v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v11 + v11), (uint128_t)a2->f0x718_32, 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v14 = v_shuffle32x4(v13, v13, 1, 1, 3, 3);
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        sub_1455ca220(a2, v14, v10, &local_188, &local_178);
        sub_1455ca220(a2, v15, v10, &local_188, &local_168);
        sub_1455ca220(a2, v15, v12, &local_188, &local_158);
        sub_1455ca220(a2, v14, v12, &local_188, &local_148);
        v16 = *(uint128_t *)((void *)a2 + 240);
        local_188 = v16;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_178 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_168 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_158 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_148 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto L_140a1ca55;
        v17 = *(uint32_u *)&local_118[16];
        *(uint32_u *)&local_f8[128] = v17;
        if (v17 != 0) {
            memcpy(local_f8, &local_188, (int64_t)v17 << 4);
        }
        sub_1426789d0(a1, local_f8);
        if ((uint8_t)sub_142679860(a1, &local_188) == 0) {
            v8 = 0;
            goto L_b25;
        }
        v9 = sub_14267a860(a1, &local_188);
    }
    if ((uint8_t)v9 != 0) {
        return;
    }
    v8 = 0;
    goto L_b25;
L_140a1ca55:
    *(uint128_t *)a1 = 0;
    a1->f0x90_32 = 0;
    a1->f0x120_32 = 0;
    v8 = 0;
L_b25:
    a1->f0x180_32 = v8;
    a1->f0x1e0_32 = v8;
    a1->f0x240_32 = v8;
    a1->f0x2a0_32 = v8;
    return;
}
