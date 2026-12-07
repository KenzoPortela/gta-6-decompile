#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143649680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/system/system_14047ce60.h"
#include "americas/src/sub_story/game/script/script_143649610.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

void class_14647d390::vf1(uint64_t a2, struct s_1402018a0_1 *a3, struct s_14004dc20_0 *a4)
{
    struct s_143649680_32 *v1;
    uint128_t v2;
    struct s_144ec2da0_0 *v3;
    uint32_t v4;
    uint8_t local_30[8];

    v1 = (struct s_143649680_32 *)sub_14047ce60(a4, this->f0xc_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            sub_144ec2da0(v3, ((struct s_140005030_32 *)(local_30)), (uint64_t)this->f0x10_32 << 32);
            v4 = *(uint32_u *)&local_30[4];
            if ((uint8_t)sub_144df8950(v4) == 0) {
                v2 = 0;
            } else {
                v2 = sub_144ec2d90(*(uint32_u *)local_30, v4);
            }
        }
    }
    sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), this->f0x8_32, v2); return;
}
