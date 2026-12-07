#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140e50bd0.h"

void sub_140e50bd0(struct s_140e50bd0_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = ((uint64_t)v1 << 6) + ((uint64_t)v1 << 7);
        v4 = 0;
        for (;;) {
            *(uint64_u *)(v2 + v4 + 128) = 5;
            v4 = v4 + 192;
            if (v3 == v4) break;
        }
    }
    a1->f0x14_32 = 0;
    v5 = a1->f0x24_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x28_64;
        v7 = ((uint64_t)v5 << 6) + ((uint64_t)v5 << 7);
        v8 = 0;
        for (;;) {
            *(uint64_u *)(v6 + v8 + 128) = 5;
            v8 = v8 + 192;
            if (v7 == v8) break;
        }
    }
    a1->f0x24_32 = 0;
    a1->f0x4c_32 = 6;
    a1->f0x48_8 = 0;
    return;
}
