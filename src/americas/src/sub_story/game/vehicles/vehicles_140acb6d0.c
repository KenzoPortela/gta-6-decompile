#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140acb6d0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/streaming/streaming_145415810.h"

void *sub_140acb6d0(struct s_140acb6d0_0 *a1, float a2)
{
    uint64_t v1;
    float v2;
    uint8_t local_40[8];
    uint128_t local_38;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = as_f32((uint32_t)sub_145415810(*(uint32_u *)(v1 + 156), *(uint8_t *)(v1 + 250))) * a2;
    *(uint32_u *)local_40 = 0;
    sub_144ec2e30(local_40, v2);
    local_38 = *(uint64_u *)local_40;
    return (void *)sub_145299a50(a1, 0x74d5e09100000000, &local_38, 1, 0);
}
