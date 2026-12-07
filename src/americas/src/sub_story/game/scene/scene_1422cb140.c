#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422cb140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722930.h"
#include "americas/src/sub_story/game/control/control_14232a690.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"

uint64_t sub_1422cb140(struct s_1422cb140_0 *a1, void *a2)
{
    uint64_t v1;
    uint64_t local_10;

    v1 = sub_14232b930(a1->f0xd0_64, a1->f0xd8_32);
    local_10 = v1;
    if (v1 == 0) {
        *(uint8_t *)a2 = 0;
        return v1;
    }
    sub_144dac8f0(a2, &local_10, 1024);
    return sub_1454f9210(a2);
}
