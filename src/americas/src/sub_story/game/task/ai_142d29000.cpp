#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d29000.h"
#include "americas/src/sub_story/game/task/ai_1418b7700.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"
#include "americas/src/sub_story/game/task/ai_142d28910.h"
#include "americas/src/sub_story/game/task/ai_142d289a0.h"
#include "americas/src/sub_story/game/task/ai_142d28a10.h"
#include "americas/src/sub_story/game/vfx/vfx_142d28b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14636c920 *class_146371220::vf1()
{
    struct class_14636c920 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;
    uint8_t local_d8[12];
    uint8_t local_c8[148];

    *(uint32_u *)&local_d8[8] = 0;
    sub_1418b7700(((struct s_1418b7700_0 *)(local_c8)));
    *(uint32_u *)&local_c8[144] = 0;
    *(ptr_u *)local_d8 = (void *)&g_1466e55e0;
    this->vt->vf2(this, local_d8);
    v1 = (struct class_14636c920 *)sub_144f97130(48);
    ((struct class_14636c920 *)(v1))->ctor(local_d8);
    v2 = this->f0x3f0_32;
    v3 = this->f0x3d8_32;
    v4 = this->f0x408_32;
    v1->f0x20_32 = this->f0x3c0_32;
    v1->f0x24_32 = v3;
    v1->f0x28_32 = v2;
    v1->f0x2c_32 = v4;
    *(ptr_u *)local_d8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_c8[12] = 0;
    v5 = *(uint64_u *)&local_c8[16];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    return v1;
}
