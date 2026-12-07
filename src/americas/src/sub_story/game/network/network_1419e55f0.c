#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419e55f0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"

uint64_t sub_1419e55f0(struct s_1419e55f0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 4)(v1);
}
