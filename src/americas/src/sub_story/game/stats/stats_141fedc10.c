#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141fedc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"

int32_t sub_141fedc10(struct s_141fedc10_0 *a1)
{
    uint64_t rsi;
    struct s_141fedc10_32 *v1;
    uint64_t v2;

    v1 = (struct s_141fedc10_32 *)sub_144ef6280(a1->f0x9c_32);
    if (v1 != NULL) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if ((int32_t)v1->f0x58_32 < 0 || (int32_t)v1->f0xe4_32 < 0) {
            return rsi;
        }
    }
    v2 = sub_14534c8f0(a1);
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return rsi;
    }
    if (as_f32((uint32_t)sub_1401ff510(sub_144e6e9f0(sub_144e6ea40(a1->f0x9c_32)), 0xc43ddcf8)) > 0.0f) {
        return rsi;
    }
    rsi = 0;
    return rsi;
}
