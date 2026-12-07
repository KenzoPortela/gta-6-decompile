#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14390e170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14044d9c0.h"
#include "americas/src/sub_story/game/task/ai_1438d23c0.h"

void sub_14390e170(int32_t a1, int32_t a2)
{
    int32_t v1, v2, v3, v5;
    uint32_t v4, v6, v8, v9, v12, v13, v14;
    void *v7, *v15, *v17;
    uint64_t v10, v16;
    struct s_14390e170_32 *v11;

    v1 = *(uint32_u *)&g_1490905dc;
    v3 = v1 % a1;
    v2 = v1 / a1;
    v5 = (v3 < a2 ? v3 : a2) + v2 * a2;
    v4 = (v3 > a2) + (uint32_t)v2;
    if (v5 >= (int32_t)(v5 + v4)) {
        return;
    }
    v6 = v5;
    v7 = *(ptr_u *)&g_1490905e0;
    v8 = v4;
    do {
        v9 = *(uint32_u *)(v7 + ((uint64_t)v6 << 2));
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 == 0x1ffff) goto continue_b8;
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        if (v11 == NULL) goto continue_b8;
        v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
        if (((v12 >> 17) & 0x3ff) != v9 >> 22) goto continue_b8;
        v13 = v11->f0x30_32;
        v14 = v12 & v13;
        if (v14 != v13) goto continue_b8;
        v15 = (void *)v11->f0x0_64;
        if (v15 != NULL) {
            v16 = (uint32_t)v10 * v11->f0x8_32;
            v17 = v15 + v16;
            VCALL(v17, 52)(v17, v16, v15, v14);
            v7 = *(ptr_u *)&g_1490905e0;
        }
    continue_b8:
        v6 = v6 + 1;
        v8 = v8 - 1;
    } while (v8 != 0);
    return;
}
