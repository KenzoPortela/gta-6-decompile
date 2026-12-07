#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140690be0.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d09f0.h"

void sub_140690be0(uint16_t a1)
{
    uint64_t v1;
    uint16_t v2, v4, v5;
    struct s_140690be0_32 *v3;

    v1 = ((uint64_t)a1 << 3) + (uint64_t)g_149e576e8;
    sub_140690c90(*(uint64_u *)&g_149e580e0, *(uint64_u *)v1);
    v2 = *(uint16_u *)&g_149e580ea - 1;
    *(uint16_u *)&g_149e580ea = v2;
    *(uint16_u *)(g_149e57ee0 + ((uint64_t)v2 << 1)) = a1;
    v3 = *(ptr_u *)v1;
    v4 = v3->f0x458_16;
    if (__builtin_expect(!!(*(uint16_u *)&g_149e580e8 == a1), 0)) {
        *(uint16_u *)&g_149e580e8 = v4;
    }
    v5 = v3->f0x45a_16;
    if (v5 != 0xffff) {
        *(uint16_u *)(*(uint64_u *)(g_149e576e8 + ((uint64_t)v5 << 3)) + 1112) = v4;
    }
    if (v4 != 0xffff) {
        *(uint16_u *)(*(uint64_u *)(g_149e576e8 + ((uint64_t)v4 << 3)) + 1114) = v5;
    }
    VCALL(v3, 0)(v3, 1);
    *(uint64_u *)v1 = 0;
    return;
}

void sub_140690c90(struct s_140690c90_0 *a1, uint64_t a2)
{
    int32_t v1;

    if (*(uint8_t *)&g_14aa31c52 == 1) {
        v1 = a1->f0x1008_32;
        if (v1 != 512) {
            a1->f0x1008_32 = v1 + 1;
            *(uint64_u *)((void *)a1 + ((int64_t)v1 << 3) + 8) = a2;
        }
    }
    return;
}
