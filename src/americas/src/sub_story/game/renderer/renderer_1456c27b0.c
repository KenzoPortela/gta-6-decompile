#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c27b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"

void sub_1456c27b0(struct class_1466aadb0 *a1)
{
    int32_t v1;

    v1 = a1->f0x404_32;
    if (__builtin_expect(!!(v1 < 2), 0)) {
        return;
    }
    sub_1456c27e0((void *)a1 + 1024, (void *)a1 + (int64_t)v1 * 80 + 960); return;
}

void sub_1456c27e0(struct s_1456c27e0_0 *a1, void *a2)
{
    uint64_t v1, v4;
    void *v2, *v3, *v5, *v6, *v8;
    uint32_t v7;

    v1 = a1->f0x4_32;
    v2 = (void *)a1 + 16;
    v3 = a2 + 80;
    v4 = (uint64_t)a1 + v1 * 80 + 16;
    if (__builtin_expect(!!((uint64_t)v3 != v4), 0)) {
        do {
            v5 = v3 - 16;
            v6 = v3 + 64;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v5, *(uint128_u *)v6)) & 7) != 0) {
                *(uint128_t *)v5 = *(uint128_t *)v6;
            }
            v3 = v3 + 80;
        } while ((uint64_t)v3 != v4);
        v1 = a1->f0x4_32;
    }
    v7 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v7;
    v8 = v2 + (uint64_t)v7 * 80;
    VCALL(v8, 0)(v8, 0, v3, v7);
    return;
}
