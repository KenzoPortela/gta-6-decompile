#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1414a4640.h"
#include "americas/src/sub_story/game/physics/physics_140051b60.h"
#include "americas/src/sub_story/game/renderer/renderer_140346ea0.h"
#include "americas/src/sub_story/game/script/script_1414a46a0.h"

void sub_1414a4640(uint32_t a1, uint128_t a2)
{
    struct s_1414a46a0_0 *v1;

    v1 = (struct s_1414a46a0_0 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1414a46a0(v1, v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -100.0f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), insert128(0x40c00000, as_u32(f32_min_x86(6.0f, as_f32((uint32_t)a2))), 0, 32))); return;
}
