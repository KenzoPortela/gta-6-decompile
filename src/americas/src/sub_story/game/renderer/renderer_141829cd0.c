#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141829cd0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"

void sub_141829cd0(struct s_141829cd0_0 *a1)
{
    uint128_t v1;
    float v2;

    v1 = a1->f0x0_64;
    a1->f0x0_64 = v_select32x4(v_fcmp_olt32x4(v1, u128(0xc6fffe00c6fffe00, 0xc6fffe00c6fffe00)), u128(0xc6fffe00c6fffe00, 0xc6fffe00c6fffe00), v_fmin_x86_32x4(u128(0x46fffe0046fffe00, 0x46fffe0046fffe00), v1));
    v2 = a1->f0x8_f32;
    a1->f0x8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < -1699.0f), u128(0xc4d46000c4d46000, 0xc4d46000c4d46000), insert128(0x4528b000, as_u32(f32_min_x86(2699.0f, v2)), 0, 32));
    return;
}
