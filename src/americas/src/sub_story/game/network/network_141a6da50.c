#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a6da50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"

int32_t sub_141a6da50(struct s_141a6da50_0 *a1, uint64_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5;
    uint32_t v4, v7, v8;
    struct s_141a6da50_32 *v6;

    v1 = a1->f0x2d8_16;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = (void *)a1 + 808;
    v3 = 0;
    do {
        v4 = *(uint32_u *)v2;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_141a6dae8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_141a6dae8;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (__builtin_expect(!!(((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8) && (uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64 == a2), 1)) {
            return v3;
        }
    continue_141a6dae8:
        v3 = v3 + 1;
        v2 = v2 + 160;
    } while ((uint16_t)v1 != v3);
    return 0xffffffff;
}
