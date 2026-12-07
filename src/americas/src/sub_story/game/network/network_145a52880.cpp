#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a52880.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_144979ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"

int8_t class_14669acd0::vf27()
{
    struct s_145a52880_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_38[17];

    v1 = (struct s_145a52880_32 *)this->f0x8_64;
    v2 = this->f0x2c_32;
    v3 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v1->f0x3b30_64)), v2 + 2);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_38))->ctor_2(v1, (uint8_t)v3, v2);
    return *(uint8_t *)&local_38[16];
}
