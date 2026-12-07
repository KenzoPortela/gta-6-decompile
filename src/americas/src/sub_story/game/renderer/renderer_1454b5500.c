#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_1454b5500(void *a1, void *a2)
{
    int32_t v1;
    struct s_1454b5500_32 *v2;
    uint32_t v3, v4;
    uint64_t v5;

    v1 = *(uint32_u *)(a1 + 320);
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = 0;
    while (*(uint32_u *)a1 != v4) {
        v5 = v5 + 1;
        if (__builtin_expect(!!((uint64_t)v1 == v5), 1)) {
            return 0xffffffff;
        }
        a1 = a1 + 20;
    }
    return v5;
}
