#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e4be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_1454e4be0(struct s_1454e4be0_0 *a1, struct s_1454e4be0_1 *a2)
{
    uint32_t v1, v2;
    float v3, v6;
    void *v4;
    int64_t v5, v7;

    v1 = a2->f0x4_32;
    v2 = v1 + 1;
    a2->f0x4_32 = v2;
    *(uint32_u *)((void *)a2 + ((uint64_t)v1 << 2) + 8) = 0;
    if ((int32_t)a1->f0x15f0_32 >= 2) {
        v3 = 0.0f;
        v4 = (void *)a1 + 160;
        v5 = 0;
        do {
            v6 = v3 + *(float_u *)v4;
            v7 = v5 + 1;
            *(float_u *)((void *)a2 + ((uint64_t)(uint32_t)(v2 + (uint64_t)v5) << 2) + 8) = v6;
            v3 = v6;
            v4 = v4 + 160;
            v5 = v7;
        } while (v5 < (int64_t)(int32_t)a1->f0x15f0_32 - 1);
        a2->f0x4_32 = v2 + (uint32_t)v7;
    }
    return;
}
