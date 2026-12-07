#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e9e60.h"
#include "americas/src/sub_story/game/task/ai_1405274e0.h"

uint64_t sub_1454e9e60(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    struct s_1454e9e60_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v7;
    float v6, v8;

    v1 = (struct s_1454e9e60_32 *)a8;
    if (0.0001f > as_f32(a9)) {
        return 0;
    }
    v2 = v1->f0xac_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0xb0_64;
        v4 = (uint64_t)v2 << 1;
        v5 = 0;
        v6 = 0.0f;
        do {
            v7 = v5 + 2;
            v8 = v6 + *(float_u *)(a2 + ((uint64_t)*(uint16_u *)(v3 + v5) << 2));
            v5 = v7;
            v6 = v8;
        } while (v4 != v5);
        return (v4 & 0xffffffffffffff00) | (uint8_t)!(0.01f > v8);
    }
    return 0;
}
