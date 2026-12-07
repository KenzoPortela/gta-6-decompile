#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141444ec0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/task/ai_140f154c0.h"

uint64_t sub_141444ec0(struct s_141444ec0_0 *a1, struct s_141444ec0_1 *a2)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5, v7;
    void *v6;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if (a1->f0x10_32 != v1 || a1->f0x14_32 != v2) {
        if (a1->f0x18_32 != v1 || a1->f0x1c_32 != v2) {
            v3 = a1->f0x28_32;
            if (v3 != 0) {
                v4 = v3 - 1;
                a1->f0x28_32 = v4;
                v5 = *(uint32_u *)((void *)a1 + ((uint64_t)v4 << 2) + 32);
                v6 = (void *)a1 + (v5 << 2) + 8;
                *(uint64_u *)((void *)a1 + (v5 << 3) + 16) = a2->f0x0_64;
                sub_140f154c0(v6);
                return (uint64_t)v6;
            }
            return 0;
        }
        v7 = 1;
    } else {
        v7 = 0;
    }
    return (uint64_t)a1 + (v7 << 2) + 8;
}
