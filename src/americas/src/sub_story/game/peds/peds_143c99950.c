#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c99950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"

float sub_143c99950(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v8, v9;
    uint64_t v4;
    uint8_t v6;
    void *v7;

    if (((a3 == 0x1ffff) | (a1 == 0)) != 0) {
        return 0.0f;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = ((v3 >> 16) ^ v3) & v1;
    v5 = *(uint32_u *)(a2 + (v4 << 3));
    v6 = v5 != 0x1ffff;
    if (((v5 == a3) | (v5 == 0x1ffff)) == 0) {
        v7 = a2 + 8;
        do {
            v4 = (uint32_t)(((uint64_t)v7 + (v4 << 3) - (uint64_t)a2) >> 3) & v1;
            v8 = *(uint32_u *)(a2 + (v4 << 3));
            v6 = v8 != 0x1ffff;
        } while (v8 != 0x1ffff && v8 != a3);
    }
    if (v6 == 0) {
        v9 = 0;
    } else {
        v9 = as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06d0(*(uint32_u *)(a2 + (v4 << 3) + 4), *(uint32_u *)&g_14abbef40) * 0.001f);
    }
    return as_f32(v9);
}
