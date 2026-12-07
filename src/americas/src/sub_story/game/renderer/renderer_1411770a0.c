#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411770a0.h"
#include "americas/src/sub_story/game/task/ai_1454fe170.h"

void sub_1411770a0(struct s_1411770a0_0 *a1, void *a2, struct s_1411770a0_2 *a3, uint64_t a4)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9;
    float v2, v3;
    uint8_t local_48[60];

    v1 = *(uint128_t *)a2;
    *(uint64_u *)local_48 = a4;
    *(ptr_u *)&local_48[8] = a3;
    v2 = a1->f0x40_f32;
    *(uint128_t *)&local_48[16] = v1;
    *(float_u *)&local_48[32] = v2;
    *(ptr_u *)&local_48[40] = (void *)a1 + 36;
    *(uint32_u *)&local_48[36] = 0x7f7fffff;
    v3 = a1->f0x24_f32;
    if (v3 != 3.4028235e38f) {
        *(float_u *)&local_48[36] = v3;
        v4 = *(uint128_t *)((void *)a3 + 32);
        v5 = *(uint128_t *)((void *)a3 + 48);
        v6 = (uint128_t)as_u32(f32_max_x86(v2 - v3, 0.0f));
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v_fadd32x4(v7, v1), v4), v5), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
        *(uint64_u *)&local_48[48] = v_truncsats32to16x4(v_ftosi_rtz32x4(v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v1, v_fadd32x4(v7, v4)), v5), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v8, 0, 1, 2, 4)));
        v9 = v_ftosi_rtz32x4(v_shuffle32x4(v8, v8, 1, 2, 6, 7));
        *(uint32_u *)&local_48[56] = v_shuffle16x8(v9, v9, 0, 2, 2, 3, 4, 5, 6, 7);
    }
    sub_1454fe170(a3->f0x50_64, a3->f0x58_32, local_48);
    return;
}
