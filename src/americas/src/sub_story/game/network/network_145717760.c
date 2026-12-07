#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145717760.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"

void sub_145717760(struct s_145717760_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x18_32;
    if (v1 <= 13) {
        a1->f0x18_32 = *(uint32_u *)(g_14663fd7c + ((uint64_t)v1 << 2));
    }
    return;
}
