#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418fa700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1412cc0e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"

void class_1466aadb0::vf138()
{
    struct s_1418fa700_32 *v1;
    uint32_t v2, v4, v5;
    struct s_1418fa700_33 *v3;
    struct s_145299ca0_0 *v6;
    uint8_t local_40[8];
    uint128_t local_38;

    v1 = (struct s_1418fa700_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1418fa700_33 *)sub_145299740(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = v3->f0x10_32;
        if (((uint8_t)v5 & 0x20) != 0) {
            v3->f0x10_32 = v5 & 0xffffffdf;
            if ((v3->f0x28_64 | v3->f0x18_64) != 0) {
                ((fn_t)v3->f0x30_64)(((char *)((void *)v3)) + 24, 5);
            }
        }
        v3->f0x130_32 = this->f0x870_32;
        v3->f0x68_32 = this->f0x874_32;
        v4 = v1->f0x9c_32;
    }
    v6 = (struct s_145299ca0_0 *)sub_144ec2d10(v4);
    if (v6 != NULL) {
        *(uint32_u *)local_40 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_40)), 0.0f);
        local_38 = *(uint64_u *)local_40;
        sub_145299a50(v6, 0xea0151dc00000000, &local_38, 2048, 0);
    }
    sub_1418fa7f0(v1); return;
}

void sub_1418fa7f0(struct s_1418fa7f0_0 *a1)
{
    uint32_t v1, v3;
    struct s_1403dd960_0 *v2;
    uint8_t local_48[48];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1403dd960_0 *)sub_1403ddb40(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_1403dd960(v2, 2, 0);
        v3 = a1->f0x9c_32;
    }
    if (sub_145049640(v3) != 0) {
        *(uint128_t *)local_48 = 0;
        *(uint32_u *)&local_48[16] = 0;
        *(uint128_u *)&local_48[24] = 0;
        *(uint64_u *)&local_48[40] = 0;
        sub_1403dd990(((struct s_1403dd990_0 *)(local_48)), &g_14a020cb0, a1, 0);
        sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149feff30)), ((struct s_1402529b0_3 *)(local_48)));
        sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149feff38)), ((struct s_1402529b0_3 *)(local_48)));
        sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149feff40)), ((struct s_1402529b0_3 *)(local_48)));
    }
    return;
}
