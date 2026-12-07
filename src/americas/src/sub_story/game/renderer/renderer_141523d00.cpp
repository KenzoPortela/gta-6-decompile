#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141523d00.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455201a0.h"

uint64_t class_14638d650::vf6()
{
    struct s_141523d00_32 *v1;
    float v2;
    uint128_t v3, v4;

    v1 = (struct s_141523d00_32 *)sub_14517efa0(this->f0x68_32);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 1)) {
        return (uint64_t)v1;
    }
    if (this->f0x6e_8 != 1) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141523d00_32 *)sub_1455201a0(this, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1.0f;
    } else {
        v3 = v_sitof32x4(v_zext16to32x4((uint64_t)v1->f0x38_32));
        v4 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
        v2 = as_f32((uint32_t)v4) / as_f32((uint32_t)v3);
    }
    this->f0x50_32 = as_u32(v2);
    this->f0x6e_8 = 0;
    return (uint64_t)v1;
}
