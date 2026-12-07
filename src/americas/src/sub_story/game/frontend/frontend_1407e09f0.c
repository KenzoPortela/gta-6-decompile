#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1407e09f0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"

void sub_1407e09f0(struct s_1407e0a00_0 *a1, uint64_t a2)
{
    sub_1407e0a00(a1, a2); return;
}

void sub_1407e0a00(struct s_1407e0a00_0 *a1, uint64_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else {
        a1->f0x0_64 = a2;
        v1 = 2;
    }
    a1->f0x8_32 = v1;
    return;
}
