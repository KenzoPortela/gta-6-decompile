#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"

int32_t sub_1450e1d80(struct s_1450e1d80_0 *a1, void *a2)
{
    int8_t v1;
    struct s_1450e1d80_32 *v2;
    uint64_t v3, v4;
    uint32_t v5, v6, v7, v8, v9, v10;
    uint8_t v11;
    bool v12;

    v1 = a1->f0x2_8;
    if (v1 < 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = (uint8_t)(v1 + 1);
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)((void *)a1 + (v4 << 2) + 68);
        if (v5 != 0x1ffff) {
            v7 = v5 & 0x1ffff;
            v6 = v5 & 0xfffe0000;
            v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
            v9 = ~v8 & v2->f0x30_32;
            v10 = v8 & 0x7fe0000;
            v11 = v10 == v6;
            v12 = v9 == 0;
            if ((v9 == 0 && v10 == v6) || (v12 & v11) == 1) {
                if (v7 * v2->f0x8_32 + v2->f0x0_64 == (uint64_t)a2) break;
                goto continue_1450e1df4;
            }
        }
        if (a2 == NULL) break;
    continue_1450e1df4:
        v4 = v4 + 1;
        if (__builtin_expect(!!(v3 == v4), 1)) {
            return 0xffffffff;
        }
    }
    return v4;
}
