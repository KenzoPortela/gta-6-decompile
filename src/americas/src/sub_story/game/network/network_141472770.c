#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141472770.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"

uint64_t sub_141472770(struct s_141472770_0 *a1, void *a2)
{
    if (__builtin_expect(!!(a1 == NULL || a2 == NULL || (a1->f0x100_8 & 8) != 0), 0)) {
        return 0;
    }
    return VCALL(a2, 8)(a2, a2);
}
