#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448a0f80.h"
#include "americas/src/sub_story/game/streaming/streaming_141130930.h"
#include "americas/src/sub_story/game/physics/physics_144bb7160.h"

float sub_1448a0f80(void *a1)
{
    uint128_t v1, v4, v5;
    uint8_t v2, v3;

    v1 = sub_1411313e0(a1 + 16);
    v2 = *(uint8_t *)a1;
    if ((v2 & 1) == 0) {
        v3 = v2;
    } else {
        v4 = sub_144bb7160(a1 + 416, 0);
        v3 = *(uint8_t *)a1;
        v1 = insert128(v4, as_u32(as_f32((uint32_t)v4) + as_f32((uint32_t)v1)), 0, 32);
    }
    if ((v3 & 2) != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_141131b40)(((v3 & 1) == 0 ? (uint64_t)a1 : (uint64_t)a1 + 208) + 416,   &v5);
        v1 = insert128(v5, as_u32(as_f32((uint32_t)v5) + as_f32((uint32_t)v1)), 0, 32);
    }
    return as_f32((uint32_t)v1);
}
