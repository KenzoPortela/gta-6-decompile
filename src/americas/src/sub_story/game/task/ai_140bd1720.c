#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140bd1720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140394fa0.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/scene/scene_140bd1850.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_140bd1720(struct s_140bd1720_0 *a1)
{
    uint32_t v1;
    struct s_140bd1720_32 *v2;
    uint64_t v3;

    if ((uint8_t)sub_140bd17a0(a1) != 0) {
        v1 = a1->f0x9c_32;
        v2 = (struct s_140bd1720_32 *)sub_144fa1860(v1);
        if ((((uint32_t)v2->f0xe50_64 & 2) | (uint64_t)((uint32_t)v2->f0xe40_64 & 0x8000)) == 0) {
            if ((uint8_t)sub_140bd1780(v1) != 0) {
                v3 = sub_1406ceb60(v1);
                return (uint8_t)v3 ^ 1;
            }
        }
    }
    return 0;
}

int8_t sub_140bd1780(uint32_t a1)
{
    uint8_t local_4[4];

    return sub_140bd1850(a1, local_4);
}

int8_t sub_140bd17a0(struct s_140bd17a0_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    struct s_140bd17a0_32 *v3;

    v1 = a1->f0x9c_32;
    v2 = sub_144da10f0(v1);
    v3 = (struct s_140bd17a0_32 *)sub_144ef6280(v1);
    if ((uint8_t)sub_140394fa0(a1) != 0) {
        return 0;
    }
    v4 = *(uint64_u *)(sub_144fa1860(v1) + 3656);
    if ((v4 >> 8) & 1 && (v3->f0x9a_8 & 0x10) == 0) {
        if ((v4 & 0x4000001) != 0) {
            return 0;
        }
        if ((v3->f0x124_32 & 0x100000) == 0) {
            return 0;
        }
    } else if ((v4 & 0x4000001) != 0) {
        return 0;
    }
    if ((int8_t)v3->f0x20_8 >= 0 && (int8_t)v3->f0xac_8 >= 0) {
        v5 = sub_144e92640(v2 + 288, 443);
        return (uint32_t)v5 == -1;
    }
    return 0;
}
