#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14044dcf0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"

void sub_14044dcf0(struct s_14044dcf0_0 *a1)
{
    void *v1, *v3, *v6, *v10;
    uint32_t v2, v9;
    uint64_t v4, v5, v7, v8;

    v1 = (void *)a1 + 68;
    *(uint128_u *)v1 = 0;
    v2 = a1->f0x24_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x28_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6 == NULL) goto continue_b5;
        v7 = a1->f0x38_64;
        v8 = (uint64_t)((uint32_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6)   * 12;
        v9 = *(uint32_u *)(v7 == 0 ? v8 + (uint64_t)g_14ab76d40 : v8 + (uint64_t)&g_14ab76d44);
        if (__builtin_expect(!!(v9 - 1 <= 107), 1)) {
            v10 = v1 + ((uint64_t)(v9 >> 5) << 2);
            *(uint32_u *)v10 = *(uint32_u *)v10 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
        }
    continue_b5:
        v5 = v5 + 8;
    } while (v4 != v5);
    return;
}
