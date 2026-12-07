#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d5ce40.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"

void *sub_140d5ce40(uint16_t a1, struct s_140d5ce40_1 *a2)
{
    float v1, v6;
    uint32_t v2;
    void *v3;
    uint128_t v4;
    uint64_t v5;

    v1 = a2->f0x18_f32;
    if (__builtin_expect(!!(!(v1 > 0.0f)), 1)) {
        return NULL;
    }
    v2 = a2->f0xc_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)a2->f0x10_64;
    v4 = sub_145255c10(a1, 0.0f, v1);
    v5 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
    do {
        v6 = *(float_u *)(v3 + 44);
        if (v6 > as_f32((uint32_t)v4)) {
            return v3;
        }
        v3 = v3 + 48;
        v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) - v6), 0, 32);
        v5 = v5 - 48;
    } while (v5 != 0);
    return NULL;
}
