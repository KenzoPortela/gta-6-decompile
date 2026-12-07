#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140104070.h"

uint64_t sub_140104070(void *a1, uint64_t a2)
{
    if (a2 == 0) {
        return 0;
    }
    return VCALL(a1, 0)(a1, a2);
}
