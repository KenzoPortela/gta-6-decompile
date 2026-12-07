#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b470.h"
#include "americas/src/sub_story/game/physics/physics_144fd5f10.h"

int8_t sub_144fd5ee0(struct s_144fd5ee0_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)(a1->f0x0_64 + 8);
    if (__builtin_expect(!!(v1 != (uint64_t)class_146393b60__vf1), 0)) {
        v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(a1, class_146393b60__vf1);
    } else {
        v2 = a1->f0x8_32;
    }
    return sub_144fd5f10(v2);
}
