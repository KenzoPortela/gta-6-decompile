#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145206190.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140291940.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/stats/stats_14034c6c0.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"

void sub_145206190(struct s_145206190_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint64_t local_8;

    v1 = a1->f0x10_8;
    if (v1 == 255) {
        return;
    }
    local_8 = (uint64_t)a1;
    v2 = *(uint64_u *)(g_146510018 + ((uint64_t)v1 << 3));
    if (__builtin_expect(!!(v2 != (uint64_t)sub_1452061f0), 0)) {
        if (v2 != (uint64_t)sub_14034c6c0) {
            ((fn_t)v2)(&local_8, g_146510018);
        } else {
            ((int32_t (*)(FD_ANYARGS))sub_14034c6c0)(&local_8, 24);
        }
    } else {
        ((void (*)(FD_ANYARGS))sub_1452061f0)(&local_8, 24);
    }
    return;
}

void sub_1452061f0(void *a1)
{
    sub_145206200(*(uint64_u *)a1); return;
}

void sub_145206200(struct s_14501e9e0_0 *a1)
{
    sub_14501e9e0(a1); return;
}
