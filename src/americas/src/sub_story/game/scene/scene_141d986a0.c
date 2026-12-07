#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d986a0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140746d90.h"
#include "americas/src/sub_story/game/physics/physics_1409f80d0.h"
#include "americas/src/sub_story/game/task/ai_1419f1a00.h"
#include "americas/src/sub_story/game/network/network_144f1fc30.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

__regs_t sub_141d986a0(struct s_141d986a0_0 *a1, struct s_141d986a0_1 *a2)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v5;
    uint128_t v6;
    uint16_t v7, v8;

    if (a2 == NULL) {
        v1 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
        v2 = 1;
        v3 = 1092;
        v4 = 0x1a85d438;
    } else {
        v5 = ((int8_t (*)(FD_ANYARGS))sub_1419f1a00)(a1, a2,   &v6);
        if ((uint8_t)v5 == 0) {
            v1 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
            v2 = 1;
            v3 = 1094;
            v4 = 0xba733f45;
        } else {
            v7 = a2->f0x0_16;
            if (v7 == 2) {
                v8 = a2->f0x2_16;
                a1->f0x4_16 = bswap16(v8);
                return __regs(  v8,   v6);
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 4, __noarg, 1105, 0xafdc3286, 3, v7);
            v1 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
            v2 = 1;
            v3 = 1105;
            v4 = 0x9245f8ef;
        }
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return __tailcall(sub_144f1fc30(a1));
}
