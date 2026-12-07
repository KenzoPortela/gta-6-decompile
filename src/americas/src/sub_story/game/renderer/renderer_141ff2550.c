#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff2550.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"

int8_t sub_141ff2550(struct s_141ff2550_0 *a1)
{
    struct s_1452feca0_0 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;

    if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        return 0;
    }
    if ((uint8_t)sub_145073ad0(1, 1, 0) == 0) {
        return 0;
    }
    v1 = (struct s_1452feca0_0 *)a1->f0x1e0_64;
    if ((uint8_t)sub_1452fec40(a1->f0xd0_32, v1, 0) != 0) {
        v2 = sub_140551f80(v1, a1->f0x3f0_64);
        v3 = sub_140551fa0((uint32_t)v2);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
        v1 = (struct s_1452feca0_0 *)a1->f0x1e0_64;
    }
    v4 = sub_1409cca30(v1, a1->f0x3f0_64);
    v5 = 1;
    if ((uint8_t)v4 != 0) {
        return v5;
    }
    return 0;
}
