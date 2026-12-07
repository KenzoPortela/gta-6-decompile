#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c3800.h"
#include "americas/src/sub_story/game/script/script_142aaa9a0.h"

void sub_1455c3800(struct s_1455c3800_0 *a1)
{
    if (a1 != NULL) {
        (void)(atomic_xchg8((uint64_t)&a1->f0x1b7_8, 1));
    }
    return;
}
