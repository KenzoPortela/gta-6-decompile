#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1458573d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_1458573d0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2, v5;
    uint8_t v3;
    uint32_t v4, v7, v8;
    struct s_1458573d0_32 *v6;

    if (a1 != 0) {
        v1 = a1;
        v2 = 1;
        v3 = 1;
        for (;;) {
            v4 = *(uint32_u *)(a2 + (v2 << 2) - 4);
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) goto continue_145857461;
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v6 == NULL) goto continue_145857461;
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8) && (uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a3) {
                return v3 & 1;
            }
        continue_145857461:
            v3 = v2 < v1;
            if (v2 == v1) {
                return v3 & 1;
            }
            v2 = v2 + 1;
        }
    }
    return 0 & 1;
}
