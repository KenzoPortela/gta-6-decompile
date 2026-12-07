#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14089b7a0.h"
#include "americas/src/sub_story/game/stats/stats_1450a10d0.h"

void sub_14089b7a0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = a1 + (uint64_t)a2 * 48;
    if (__builtin_expect(!!(*(int32_u *)(v1 + 36) < 2), 0)) {
        return;
    }
    sub_1450a1150(v1); return;
}
