#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142146480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1402652c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/task/ai_1409ad530.h"
#include "americas/src/sub_story/game/task/ai_1409ad560.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

uint64_t sub_142146480(struct s_142146480_0 *a1, uint32_t a2)
{
    struct s_142146480_32 *v1;
    uint128_t v2;
    struct s_142146480_33 *v3;
    uint64_t v4, v6, v7, v10;
    uint8_t v5, v11;
    bool v8;
    uint32_t v9;
    struct s_142146480_34 *v12;
    uint8_t local_48[16];
    uint128_t local_38;

    if ((uint8_t)sub_1409ad530(a1) == 0) {
        return 0;
    }
    local_38 = 0;
    v1 = (struct s_142146480_32 *)sub_144e58980(a1->f0x9c_32);
    if (v1 != NULL && v1->f0x30_8 == 2) {
        sub_1402a6520(v1, &local_38, 2);
        v2 = local_38;
    } else {
        v2 = 0;
    }
    if (v2 == 0) {
        return 0;
    }
    *(uint64_u *)local_48 = v2;
    *(uint64_u *)&local_48[8] = (uint64_t)(v2 >> 64);
    if ((uint64_t)v2 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_142146480_33 *)sub_140d35050(local_48);
    }
    v4 = sub_1409ad560(v3);
    if ((uint8_t)v4 == 0) {
        return 0;
    }
    if (a2 == 0) {
        v5 = v3->f0xfa_8;
        if (v5 == 1) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
        v6 = (v4 & 0xffffffffffffff00) | v5;
        v7 = (v6 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v6 - 5);
        v8 = (uint8_t)v7 < 2;
        return (v7 & 0xffffffffffffff00) | (uint8_t)v8;
    }
    v9 = a2 - 1;
    if (v9 > 7) {
        return 0;
    }
    switch ((uint64_t)v9) {
    case 0:
        v10 = sub_14506c670(v3->f0x20_64, v3->f0x9c_32);
        return v10;
    case 1:
        v10 = sub_144dd09f0(v3->f0x9c_32);
        return v10;
    case 2:
        v7 = ((uint64_t)&g_14677150c & 0xffffffffffffff00) | (uint8_t)(v3->f0xfa_8 - 7);
        v8 = (uint8_t)v7 < 2;
        return (v7 & 0xffffffffffffff00) | (uint8_t)v8;
    case 3:
        v11 = v3->f0xfa_8 - 9;
        v8 = v11 < 3;
        v7 = ((uint64_t)&g_14677150c & 0xffffffffffffff00) | v11;
        return (v7 & 0xffffffffffffff00) | (uint8_t)v8;
    case 4:
        v6 = ((uint64_t)&g_14677150c & 0xffffffffffffff00) | v3->f0xfa_8;
        v7 = (v6 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v6 - 5);
        v8 = (uint8_t)v7 < 2;
        return (v7 & 0xffffffffffffff00) | (uint8_t)v8;
    case 5:
        return ((uint64_t)&g_14677150c & 0xffffffffffffff00) | (uint8_t)(v3->f0xfa_8 == 1);
    case 6:
        v10 = sub_1412c5350(v3->f0x20_64, v3->f0x9c_32);
        return v10;
    case 7:
        if ((uint8_t)(v3->f0xfa_8 - 12) < 3) {
            return (uint64_t)&g_146771501;
        }
        v12 = (struct s_142146480_34 *)sub_144e63d10(a1->f0x9c_32);
        return ((uint64_t)v12 & 0xffffffffffffff00) | ((v12->f0x236_8 & 0x10) >> 4);
    default:
        __unreachable();
    }
}
