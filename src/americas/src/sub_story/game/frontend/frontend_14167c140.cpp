#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14167c140.h"
#include "americas/src/sub_story/game/physics/physics_140066170.h"
#include "americas/src/sub_story/game/network/network_1412d8790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14654fca0::sub_14167c140()
{
    this->f0x2c0_64 = sub_14167c170(((struct s_1412d8790_0 *)(this->f0x270_64)));
    return;
}

uint64_t sub_14167c170(struct s_14167c170_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x118_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)sub_144d9c140(a1->f0x120_32, v1);
    return ((uint64_t)(memset(v2, 0, a1->f0x118_32)));
}
