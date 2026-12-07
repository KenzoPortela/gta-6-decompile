#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a3ef0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/script/script_1408a7710.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8f410.h"

float class_1466d22f0::vf7(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1455a3ef0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1455a3ef0_32 *)a5;
    if (__builtin_expect(!!(this->f0x114_8 == 0), 0)) {
        sub_144f8f9e0(v1, 0);
    }
    v2 = this->f0x110_32;
    v1->f0xc8_32 = v2;
    return as_f32(v2);
}
