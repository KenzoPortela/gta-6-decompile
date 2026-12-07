#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141f79130.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f79130(struct s_141f79130_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x50_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a1->f0x50_64 = 0;
    }
    return;
}
