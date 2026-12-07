#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143649570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_14047ce60.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/script/script_143649500.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"

void class_14647d3b0::vf1(uint64_t a2, struct s_1402018a0_1 *a3, struct s_14004dc20_0 *a4)
{
    struct s_143649570_32 *v1;
    struct s_144ec2da0_0 *v2;
    int32_t v3;
    uint32_t v4;
    uint64_t v5, v6;
    uint8_t local_20[8];

    v1 = (struct s_143649570_32 *)sub_14047ce60(a4, this->f0xc_32);
    if (v1 != NULL) {
        v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = this->f0x10_32;
            sub_144ec2da0(v2, ((struct s_140005030_32 *)(local_20)), ((uint64_t)(uint32_t)v3 << 32) | (uint32_t)(v3 >> 31));
            v4 = *(uint32_u *)&local_20[4];
            if ((uint8_t)sub_1407f5c70(v4) != 0) {
                v5 = sub_1450487d0(*(uint32_u *)local_20, v4);
                v6 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v5 == this->f0x10_32);
                sub_140210930(((struct class_14633aab0 *)(a3->f0x50_64)), this->f0x8_32, v6); return;
            }
        }
    }
    v6 = 0;
    sub_140210930(((struct class_14633aab0 *)(a3->f0x50_64)), this->f0x8_32, v6); return;
}
