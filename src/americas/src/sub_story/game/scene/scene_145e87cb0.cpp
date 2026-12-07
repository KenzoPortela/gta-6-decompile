#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e87cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14047b8e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"

uint64_t class_1466adb10::vf138()
{
    struct s_145e87cb0_32 *v1;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_145e87cb0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v1 = (struct s_145e87cb0_32 *)sub_144ec2d10(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint32_u *)local_60 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_60)), 0.0f);
            local_28 = *(uint64_u *)local_60;
            sub_145299a50(((struct s_14006d010_1 *)(v1)), 0xea0151dc00000000, &local_28, 2048, 0);
            *(uint32_u *)local_68 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_68)), 0.0f);
            local_38 = *(uint64_u *)local_68;
            sub_145299a50(((struct s_14006d010_1 *)(v1)), 0x3f4bb8cc00000000, &local_38, 2048, 0);
            *(uint32_u *)local_70 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_70)), 0.0f);
            local_48 = *(uint64_u *)local_70;
            sub_145299a50(((struct s_14006d010_1 *)(v1)), 0xfdffbe3000000000, &local_48, 2048, 0);
            *(uint32_u *)local_78 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_78)), 0.0f);
            local_58 = *(uint64_u *)local_78;
            v1 = (struct s_145e87cb0_32 *)sub_145299a50(((struct s_14006d010_1 *)(v1)), 0xcb2448c600000000, &local_58, 2048, 0);
        }
    }
    return (uint64_t)v1;
}
