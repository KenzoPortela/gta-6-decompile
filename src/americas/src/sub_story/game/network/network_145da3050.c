#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145da3050.h"
#include "americas/src/sub_story/game/animation/animation_145871ef0.h"

void sub_145da3050(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    *(uint128_u *)a2 = 0;
    sub_145871ef0(a2 + 16); return;
}
