#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a6af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/scene/scene_140acb400.h"
#include "americas/src/sub_story/game/scene/scene_140acb490.h"
#include "americas/src/sub_story/game/scene/scene_140acb6b0.h"
#include "americas/src/sub_story/game/task/ai_1449a69e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1466c39c0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 != 1) {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            this->sub_1449a6b80();
            return 0;
        }
        if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1466c39c0::vf141()
{
    sub_14546c910(((struct class_1463ca1c0 *)(this)), 1);
    return sub_14505a950(((char *)(sub_144eb3550(*(uint32_u *)(this->f0x10_64 + 156)))) + 128, 4);
}

void class_1466c39c0::sub_1449a6b80()
{
    struct s_145299ca0_0 *v1, *v2, *v4;
    uint128_t v3;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if ((uint8_t)sub_140acb400(((struct s_140acb0b0_0 *)(this))) != 0) {
        sub_144ecf9b0(); return;
    }
    v1 = (struct s_145299ca0_0 *)this->f0x260_64;
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    if (this->f0x281_8 == 0) {
        if ((uint8_t)sub_140acb490(((struct s_140acb0b0_0 *)(this)), 0.0) == 0) {
            sub_144ecf9b0(); return;
        }
        v1 = (struct s_145299ca0_0 *)this->f0x260_64;
    }
    *(uint32_u *)local_60 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_60)), 0.0f);
    local_38 = *(uint64_u *)local_60;
    sub_145299a50(v1, 0x281e61a500000000, &local_38, 0, 0);
    v2 = (struct s_145299ca0_0 *)this->f0x260_64;
    if (this->f0x280_8 != 0) {
        v3 = 0x3f800000;
    } else {
        v3 = 0x3f000000;
    }
    *(uint32_u *)local_68 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_68)), v3);
    local_48 = *(uint64_u *)local_68;
    sub_145299a50(v2, 0xea0151dc00000000, &local_48, 0, 0);
    v4 = (struct s_145299ca0_0 *)this->f0x260_64;
    *(uint32_u *)local_70 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_70)), 0.0f);
    local_58 = *(uint64_u *)local_70;
    sub_145299a50(v4, 0xe83633c00000000, &local_58, 0, 0);
    sub_140acb6b0(*(uint32_u *)(this->f0x10_64 + 156));
    sub_144ecf9b0(); return;
}
