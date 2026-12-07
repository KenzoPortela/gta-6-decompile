#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b382b0.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/peds/peds_140fc9ff0.h"
#include "americas/src/sub_story/game/frontend/frontend_140fca3b0.h"
#include "americas/src/sub_story/game/network/network_141d62d40.h"

uint64_t class_1465097a0::vf9(struct s_140fca3b0_1 *a2)
{
    struct s_140fc9ff0_0 *v1;
    uint64_t v2;
    uint32_t local_24;

    v1 = (struct s_140fc9ff0_0 *)a2->f0x0_64;
    sub_140fc9ff0(v1, &local_24, a2->f0x14_32);
    a2->f0x10_32 = (uint32_t)sub_141d62d40(v1, local_24);
    v2 = this->vt->vf7(this);
    a2->f0x118_32 = v2;
    return v2;
}
