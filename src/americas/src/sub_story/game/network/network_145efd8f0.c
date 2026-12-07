#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efd8f0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"

int32_t sub_145efd8f0(struct s_145efd8f0_0 *a1)
{
    uint32_t v1;

    if (a1->f0x0_64 == 0 || a1->f0x8_64 == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x10_64 != 0;
    }
    return v1;
}
