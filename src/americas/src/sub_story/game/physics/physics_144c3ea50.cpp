#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c3ea50.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_144891f70.h"
#include "americas/src/sub_story/game/physics/physics_144892010.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/audio/audio_144c3e860.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/audio/audio_145467f40.h"

void class_1467090a0::vf41(uint64_t a2, uint32_t a3)
{
    struct s_144c3ea50_32 *v1;
    struct s_144c3ea50_33 *v2, *v3, *v4;
    uint8_t local_30[8];
    uint32_t local_28;
    uint32_t local_24;

    if (a3 != 1 || (this->f0x88_8 & 0x20) != 0) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), local_30);
    v1 = ((struct s_14023f840_35 *)(*(ptr_u *)local_30));
    if (sub_144dd0bd0(v1->f0x110_32) == 0) {
        return;
    }
    *(uint32_u *)local_30 = 0;
    v2 = (struct s_144c3ea50_33 *)this->f0x8_64;
    sub_145467f40(v2->f0x44_32, ((struct s_145467f50_1 *)(v2->f0x48_64)), this->f0x40_32, local_30);
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 2) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 3) {
            sub_144892b20(v1->f0x110_32, *(uint32_u *)local_30);
        }
    } else {
        local_24 = 0;
        local_28 = 0;
        v3 = (struct s_144c3ea50_33 *)this->f0x8_64;
        sub_145467f40(v3->f0x5c_32, ((struct s_145467f50_1 *)(v3->f0x60_64)), this->f0x40_32, &local_24);
        v4 = (struct s_144c3ea50_33 *)this->f0x8_64;
        sub_145467f40(v4->f0x74_32, ((struct s_145467f50_1 *)(v4->f0x78_64)), this->f0x40_32, &local_28);
        sub_144891f70(v1->f0x110_32, *(uint32_u *)local_30, local_24);
        sub_144892010(v1->f0x110_32, local_28);
    }
    return;
}
