#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140c1e720.h"
#include "americas/src/sub_story/game/control/control_140c1e750.h"
#include "americas/src/sub_story/game/network/network_140c1e790.h"

uint64_t sub_140c1e720(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140c1e750(a1, a2);
    if (v1 == 0) {
        return sub_140c1e790(a1, a2);
    }
    return v1;
}
