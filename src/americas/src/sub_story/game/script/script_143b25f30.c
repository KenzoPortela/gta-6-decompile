#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143b25f30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/system/system_140608040.h"
#include "americas/src/sub_story/game/peds/peds_1409eed60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_143b25f30(uint8_t a1)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v12, v14;
    bool v4;
    uint64_t v7, v8, v11, v13;

    sub_140004b40(&g_149f13f48);
    v1 = *(uint32_u *)&g_149f13f6c;
    v2 = *(uint32_u *)&g_14928dc54;
    v3 = v2 > v1 ? v2 : v1;
    v4 = a1 != 0;
    v5 = v4 ? (uint32_t)600 : 4;
    if (v3 == 0) {
        sub_144d9dab0(&g_149f13f48); return;
    }
    v6 = v4 ? (uint32_t)300 : 8;
    v7 = *(uint32_u *)&g_149269844;
    v8 = 0;
    v9 = v6 >= v3 ? v3 : v6;
    do {
        v10 = (uint32_t)v7 >= v3 ? 0 : (uint32_t)(v7 + 1);
        *(uint32_u *)&g_149269844 = v10;
        if (v10 >= *(uint32_u *)&g_14928dc54) {
            v7 = v10;
        } else {
            v11 = sub_1409eed60(*(uint32_u *)(*(uint64_u *)&g_14928dc58 + ((uint64_t)v10 << 3)));
            v12 = v8 + 1;
            if ((uint8_t)v11 != 0 && v12 >= v5) break;
            v7 = *(uint32_u *)&g_149269844;
            v8 = (uint8_t)v11 != 0 ? v12 : (uint32_t)v8;
        }
        if ((uint32_t)v7 >= *(uint32_u *)&g_149f13f6c) goto continue_b9;
        v13 = sub_1409eed60(*(uint32_u *)(*(uint64_u *)&g_149f13f70 + ((uint64_t)(uint32_t)v7 << 3)));
        v7 = *(uint32_u *)&g_149269844;
        v14 = v8 + 1;
        v8 = (uint8_t)v13 != 0 ? v14 : (uint32_t)v8;
        if ((uint8_t)v13 != 0 && v14 >= v5) break;
    continue_b9:
        v9 = v9 - 1;
    } while (v9 != 0);
    sub_144d9dab0(&g_149f13f48); return;
}
