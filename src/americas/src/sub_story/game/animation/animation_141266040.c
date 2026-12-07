#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141266040.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"

int8_t sub_141266040(struct s_141266040_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4, v6, v8;
    struct s_141266040_32 *v3, *v5;
    void *v7;
    uint32_t v9;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0 || (a1->f0x8_8 & 0x20) == 0) {
        return 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (uint64_t)a2 | 0x500000000;
    v3 = (struct s_141266040_32 *)a1->f0x0_64;
    v4 = v1;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 5);
        v8 = *(uint64_u *)(v7 + 24);
        v4 = v8 >= v2 ? v6 : ~v6 + v4;
        v5 = (struct s_141266040_32 *)(v8 < v2 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v1 << 5) && v5->f0x18_64 == v2) {
        v9 = v5->f0x0_32;
        *(uint32_u *)a3 = v9;
        return 1;
    }
    return 0;
}
