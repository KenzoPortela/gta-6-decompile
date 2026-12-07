#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143018b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"

int8_t sub_143018b80(struct s_143018b80_0 *a1, struct s_143018b80_1 *a2, float a3)
{
    int32_t v1;
    uint32_t v2, v3, v5;
    uint64_t v4, v7;
    void *v6;

    if (!(a3 > 0.0f)) {
        return 0;
    }
    v1 = a1->f0x3c08_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = a2->f0x1c_32;
    v3 = f32_to_i64_trunc(a3 * 1000.0f);
    v4 = a1->f0x3c04_32 + 1;
    v5 = v1;
    for (;;) {
        v6 = (void *)a1 + (int64_t)(int32_t)((uint32_t)v4 - (((int32_t)v4 > -1 ? (uint32_t)v4 : (uint32_t)(v4 + 63)) & 0xffffffc0)) * 240;
        if (*(uint32_u *)(v6 + 28) == v2) break;
        if (v5 == 1) {
            return 0;
        }
        v4 = (uint32_t)v4 + 1;
        v5 = v5 - 1;
    }
    if ((uint32_t)sub_144dc06d0(*(uint32_u *)(v6 + 16), a2->f0x10_32) <= v3) {
        memcpy(v6, a2, 216);
        *(uint32_u *)(v6 + 216) = a2->f0xd8_32;
        *(uint32_u *)(v6 + 228) = a2->f0xe4_32;
        v7 = a2->f0xdc_64;
        *(uint64_u *)(v6 + 220) = v7;
        return 1;
    }
    return 0;
}
