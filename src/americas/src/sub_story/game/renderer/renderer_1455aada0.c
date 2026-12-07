#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d110.h"

void *sub_1455aada0(struct s_1455aada0_0 *a1, void *a2, struct s_1455aada0_2 *a3)
{
    uint64_t v1;
    uint32_t v2, v3, v5, v7, v8;
    void *v4, *v6;

    v1 = a3->f0x8_64;
    v2 = *(uint32_u *)(a1->f0x90_64 + ((v1 % a1->f0x98_32) << 2));
    if (__builtin_expect(!!(v2 == -1), 1)) {
        v3 = 0x3fffff;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v4 = (void *)a1->f0x80_64;
    v5 = v2;
    for (;;) {
        v6 = v4 + ((uint64_t)v5 << 4);
        if (*(uint64_u *)v6 == v1) break;
        v7 = *(uint32_u *)(v6 + 12);
        if (v7 == -1) {
            v3 = 0x3fffff;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        v5 = v7;
    }
    v8 = *(uint32_u *)(v6 + 8);
    if (v8 == -1) {
        v3 = 0x3fffff;
    } else {
        v3 = ((a1->f0xc_32 & 0x3f) << 22) | (v8 & 0x3fffff);
    }
    *(uint32_u *)a2 = v3;
    return a2;
}
