#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14489e050.h"
#include "americas/src/sub_story/game/streaming/streaming_141130930.h"

float sub_14489e050(void *a1)
{
    uint128_t v1, v2, v5;
    float v3;
    uint32_t v4;

    ((uint64_t (*)(FD_ANYARGS))sub_141131b40)(a1 + 16,   &v1);
    ((void (*)(FD_ANYARGS))sub_141130940)(a1 + 608,   &v2);
    v3 = as_f32((uint32_t)v2) + as_f32((uint32_t)v1);
    if (*(uint8_t *)a1 != 1) {
        v4 = as_u32(v3);
    } else {
        ((void (*)(FD_ANYARGS))sub_141130980)(a1 + 1024,   &v5);
        v4 = as_u32(as_f32((uint32_t)v5) + v3);
    }
    return as_f32(v4);
}
