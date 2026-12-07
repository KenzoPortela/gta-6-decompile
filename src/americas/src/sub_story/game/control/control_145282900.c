#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145282900.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/control/control_14044dba0.h"
#include "americas/src/sub_story/game/control/control_14044dbd0.h"
#include "americas/src/sub_story/game/control/control_14044dc50.h"
#include "americas/src/sub_story/game/control/control_14044dcf0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d60.h"

uint64_t sub_145282900(struct s_14044dba0_0 *a1)
{
    uint64_t v1, v2, v4;
    uint32_t v3;
    void *v5;

    sub_145282990(a1);
    sub_14044dc50(a1);
    sub_14044dba0(a1);
    sub_14044dbd0(a1);
    sub_14044dcf0(a1);
    v1 = 1;
    v2 = 0xfffffffffffffca0;
    do {
        v3 = *(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)v1 >> 5) << 2) + 68);
        if (__builtin_expect(!!(!((v3 >> ((uint32_t)v1 & 0x1f)) & 1)), 1)) {
            v4 = v3;
            goto continue_b2;
        }
        v5 = *(ptr_u *)(g_14ab5d5b0 + v2);
        if (v5 == NULL) {
            v4 = v3;
        } else {
            v4 = VCALL(v5, 2)(v5, a1);
        }
    continue_b2:
        v1 = v1 + 1;
        v2 = v2 + 8;
    } while (v2 != 0);
    return v4;
}

void sub_145282990(void *a1)
{
    uint64_t v1, v2;
    void *v3;

    v1 = 1;
    v2 = 0xfffffffffffffca0;
    do {
        if (!((*(uint32_u *)(a1 + ((uint64_t)((uint32_t)v1 >> 5) << 2) + 68) >> ((uint32_t)v1 & 0x1f)) & 1)) goto continue_b2;
        v3 = *(ptr_u *)(g_14ab5d5b0 + v2);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            VCALL(v3, 4)(v3, a1);
        }
    continue_b2:
        v1 = v1 + 1;
        v2 = v2 + 8;
    } while (v2 != 0);
    return;
}
