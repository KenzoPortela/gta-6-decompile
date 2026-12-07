#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f18010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145f18010(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4544);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128); return;
    }
    return;
}
