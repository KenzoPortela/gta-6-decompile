#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145042910.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffa370.h"

int32_t sub_145042910(struct s_145042910_0 *a1)
{
    uint32_t v1, v5, v7;
    void *v2, *v8;
    uint64_t v3, v4, v6, v9, v10, v11;

    v1 = a1->f0x3c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x40_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = sub_140189780(a1, *(uint64_u *)(v2 + v4));
            v4 = v4 + 8;
            v5 = v5 + (uint32_t)v6;
            if (v3 == v4) break;
        }
    } else {
        v5 = 0;
    }
    v7 = a1->f0x4c_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0x50_64;
        v9 = (uint64_t)v7 << 3;
        v10 = 0;
        for (;;) {
            v11 = sub_140189780(a1, *(uint64_u *)(v8 + v10));
            v10 = v10 + 8;
            v5 = v5 + (uint32_t)v11;
            if (v9 == v10) break;
        }
    }
    return v5;
}
