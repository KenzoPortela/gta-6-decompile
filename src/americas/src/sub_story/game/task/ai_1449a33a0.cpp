#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a33a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/scene/scene_140acb400.h"
#include "americas/src/sub_story/game/scene/scene_140acb6b0.h"
#include "americas/src/sub_story/game/network/network_141a49660.h"
#include "americas/src/sub_story/game/peds/peds_1449a32a0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0a10.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1466c5dc0::vf27(int32_t a2, uint32_t a3)
{
    if (a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 1) {
                return 1;
            }
        } else {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 1) {
                this->sub_1449a33f0(((struct s_140001440_32 *)(this->f0x10_64)));
                return 0;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void class_1466c5dc0::sub_1449a33f0(struct s_140001440_32 *a2)
{
    struct s_145299ca0_0 *v1;
    struct s_1449a33f0_32 *v2;
    uint8_t local_40[8];
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if ((uint8_t)sub_140acb400(((struct s_140acb0b0_0 *)(this))) != 0) {
        sub_144ecf9b0(); return;
    }
    v1 = (struct s_145299ca0_0 *)this->f0x260_64;
    if (v1 != NULL) {
        v2 = (struct s_1449a33f0_32 *)sub_144dd0a10(a2->f0x9c_32);
        if (v2 == NULL) {
            sub_14546c910(((struct class_1463ca1c0 *)(this)), 1);
        } else {
            v2->f0x94_32 = 0x3f800000;
            v2->f0x54_32 = 0;
            v2->f0x74_32 = 0;
            *(uint32_u *)local_40 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_40)), 1.0f);
            local_38 = *(uint64_u *)local_40;
            sub_145299a50(v1, 0xea0151dc00000000, &local_38, 0, 0);
            sub_140acb6b0(*(uint32_u *)(this->f0x10_64 + 156));
        }
    }
    sub_144ecf9b0(); return;
}
