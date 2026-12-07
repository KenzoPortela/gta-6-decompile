#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ec0c50.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/frontend/frontend_141cfa870.h"

int8_t sub_145ec0c50(struct s_145ec0c50_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8;
    bool v7;
    uint64_t v9, v10;

    for (;;) {
    continue_145ec0c51:
        if (__builtin_expect(!!(a1->f0x4_32 != a1->f0x8_32), 1)) {
            v1 = a1->f0x0_32;
            v2 = v1 - 1;
            for (;;) {
                v3 = a1->f0x4_32;
                v4 = v3 + 1;
                v5 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 & v2) << 2));
                if (v5 != v4) goto continue_145ec0ca9;
                v6 = atomic_cas32((uint64_t)&a1->f0x4_32, v3, v4);
                v7 = v3 == v6;
                v8 = v7 ? (uint64_t)v3 : (uint64_t)v6;
                if (v3 == v6) {
                    v9 = v8 & v2;
                    v10 = v9 << 2;
                    *(uint32_u *)a2 = *(uint32_u *)(a1->f0x18_64 + v10);
                    *(uint32_u *)(a1->f0x10_64 + v10) = v3 + v1;
                    return 1;
                }
            continue_145ec0ca9:
                if (v4 > v5) goto continue_145ec0c51;
            }
        }
        return 0;
    }
}
