#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140b42530.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140055560.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_144dd3120.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"

__regs_t class_1461d94a0::vf12()
{
    struct s_140256f90_16 *rax;
    struct s_140b42530_32 *v1;
    uint128_t v2, v3, v4;
    float v5;

    v1 = (struct s_140b42530_32 *)this->f0x3e8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_140b425b0)(v1->f0x9c_32,   &v3);
        rax = (struct s_140256f90_16 *)((struct s_140256f90_16 * (*)(FD_ANYARGS))sub_140256f90)(v1, 1,   &v4);
        if (!(as_f32((uint32_t)v4) >= 1e-6f)) {
            v2 = insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) <= as_f32((uint32_t)v3)), 0, 32) & 0x3f800000;
        } else {
            v5 = as_f32((uint32_t)v3) / as_f32((uint32_t)v4);
            v2 = ~insert128(v3, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
        }
    }
    return __regs(  (uint64_t)rax,   v2);
}

void sub_140b425b0(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_144dd3120(a1);
    if (v1 != NULL) {
        (void)(sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0x172feb5a) == 0);
    }
    return;
}
