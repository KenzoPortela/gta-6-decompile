#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a1a0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/scene/scene_140acb390.h"
#include "americas/src/sub_story/game/scene/scene_140acb400.h"
#include "americas/src/sub_story/game/scene/scene_140acb490.h"
#include "americas/src/sub_story/game/scene/scene_140acb6b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e35410.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"

int32_t class_1466c5940::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_144a1a0b0_32 *v2;

    if (a2 >= 0) {
        if (a2 != 1) {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 0) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            v2 = (struct s_144a1a0b0_32 *)this->f0x10_64;
            if (a3 == 2) {
                this->sub_144a1a2a0(v2->f0x9c_32);
            } else {
                if (a3 != 1) {
                    return 0;
                }
                this->sub_144a1a110(v2);
            }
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

void class_1466c5940::sub_144a1a110(struct s_140001440_32 *a2)
{
    struct s_143d1f540_0 *v1, *v2, *v3, *v4;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if ((uint8_t)sub_140acb400(((struct s_140acb0b0_0 *)(this))) == 0) {
        v1 = (struct s_143d1f540_0 *)this->f0x260_64;
        if (v1 != NULL) {
            sub_143d1f540(v1, 1);
            v2 = (struct s_143d1f540_0 *)this->f0x260_64;
            *(uint32_u *)local_70 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_70)), 1.0f);
            local_48 = *(uint64_u *)local_70;
            sub_145299a50(v2, 0xea0151dc00000000, &local_48, 0, 0);
            v3 = (struct s_143d1f540_0 *)this->f0x260_64;
            *(uint32_u *)local_78 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_78)), 1.0f);
            local_58 = *(uint64_u *)local_78;
            sub_145299a50(v3, 0xe83633c00000000, &local_58, 0, 0);
            sub_140acb490(((struct s_140acb0b0_0 *)(this)), 0.0);
            v4 = (struct s_143d1f540_0 *)this->f0x260_64;
            *(uint32_u *)local_80 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_80)), 0.0f);
            local_68 = *(uint64_u *)local_80;
            sub_145299a50(v4, 0x281e61a500000000, &local_68, 0, 0);
            sub_143d1f3e0(((struct s_141284f30_0 *)(this->f0x260_64)), 1.0f, 1.0f, 0, 0, 0);
            sub_140acb6b0(*(uint32_u *)(this->f0x10_64 + 156));
            sub_140acb390(((struct s_140acb390_0 *)(sub_144eb3550(a2->f0x9c_32))));
        }
    }
    sub_144ecf9b0(); return;
}

void class_1466c5940::sub_144a1a2a0(uint32_t a2)
{
    struct s_143d1f540_0 *v1;
    uint8_t local_40[8];
    uint128_t local_38;

    v1 = (struct s_143d1f540_0 *)sub_144ec2d10(a2);
    if (v1 == NULL) {
        return;
    }
    sub_143d1f540(v1, 0);
    *(uint32_u *)local_40 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_40)), 0.0f);
    local_38 = *(uint64_u *)local_40;
    sub_145299a50(v1, 0xe83633c00000000, &local_38, 0, 0);
    sub_140acb6b0(*(uint32_u *)(this->f0x10_64 + 156)); return;
}
