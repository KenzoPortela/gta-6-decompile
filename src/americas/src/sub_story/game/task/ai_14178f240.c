#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14178f240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"

int32_t sub_14178f240(struct s_14178f240_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_140d4a050(a1, a1->f0x10_64, a3);
    return sub_14178f270(a1, a2, (uint8_t)v1, 0);
}

int32_t sub_14178f270(struct s_14178f270_0 *a1, int32_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1;
    int32_t v2, v3;
    uint64_t v4;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x7c8_8 != 0 ? a1->f0x7c4_32 + a1->f0x7c0_32 - v1 : 0;
    v3 = a2 > v2 ? a2 : v2;
    a1->f0x7d4_32 = v1 + v3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        a1->f0x97c_32 = v3;
    }
    v4 = a1->f0xa28_64;
    if (__builtin_expect(!!(a4 != 0 && ((uint8_t)v4 & 0x10) == 0), 0)) {
        a1->f0x7d0_32 = a2;
        return v1;
    }
    a1->f0xa28_64 = v4 | 0x10;
    a1->f0x7c0_32 = v1;
    a1->f0x7c4_32 = v3;
    a1->f0x7c8_8 = 1;
    return v1;
}
