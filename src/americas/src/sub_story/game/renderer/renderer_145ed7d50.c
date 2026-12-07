#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed7d50.h"

uint64_t sub_145ed7d50(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = (uint32_t)f32_to_i64_trunc(f32_round_ceil(f32_sqrt((float)(int64_t)(uint64_t)a2))) - 1;
    v2 = (v1 >> 1) | v1;
    v3 = (v2 >> 2) | v2;
    v4 = (v3 >> 4) | v3;
    v5 = (v4 >> 8) | v4;
    v6 = a1 - 1;
    v7 = (v6 >> 1) | v6;
    v8 = (v7 >> 2) | v7;
    v9 = (v8 >> 4) | v8;
    v10 = (v9 >> 8) | v9;
    return (((v10 >> 16) | v10) + 1) * (uint32_t)(((uint64_t)((v5 >> 16) | v5) << 1) + 2);
}
