#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c7d300.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/physics/physics_144c7d240.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146702300::vf13()
{
    struct s_14065dcf0_0 *v1;
    struct s_144c7d300_32 *v2;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    if ((this->f0x88_8 & 8) != 0) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
        v1 = (struct s_14065dcf0_0 *)local_18;
        if (v1 != NULL) {
            v2 = (struct s_144c7d300_32 *)this->f0x8_64;
            sub_14065dcf0(v1, 1);
            local_3c = v2->f0x58_32;
            local_20 = v2->f0x40_64;
            local_28 = v2->f0x50_64;
            local_30 = v2->f0x48_64;
            local_38 = v2->f0x38_64;
            sub_144893110(v1, &local_38, &local_30, &local_28, ((uint64_t)(&local_20)), ((uint64_t)(&local_3c)));
            sub_144893020(v1, v2->f0x5c_32); return;
        }
    }
    return;
}
