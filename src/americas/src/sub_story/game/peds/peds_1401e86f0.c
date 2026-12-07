#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401e86f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_1401e86f0(struct s_1401e86f0_0 *a1, struct s_1401e86f0_1 *a2)
{
    uint32_t v1, v4, v5, v8;
    uint64_t v2;
    struct s_1401e86f0_32 *v3;
    void *v6;
    float v7;
    uint128_t local_48;
    uint8_t local_38[12];

    v1 = a1->f0xb0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return 0;
    }
    v7 = a1->f0xb8_f32;
    local_48 = *(uint128_t *)(v6 + (uint32_t)v2 * v3->f0x8_32 + 112);
    sub_144dc3790(&local_48, local_38);
    if (v7 - *(float_u *)&local_38[8] > 0.6f) {
        v8 = (uint32_t)a1->f0xac_16 & 1;
        a2->f0x0_16 = v8;
        a2->f0x50_8 = a2->f0x50_8 | 1;
        return 1;
    }
    return 0;
}
