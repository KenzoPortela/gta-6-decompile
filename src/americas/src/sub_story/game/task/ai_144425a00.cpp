#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144425a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/task/ai_142cf41d0.h"
#include "americas/src/sub_story/game/task/ai_144425990.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t class_146604730::vf4()
{
    uint64_t v1, v4, v5, v7;
    uint32_t v2, v3, v6, v8, v9;

    v1 = this->f0x10_32;
    v2 = this->f0x14_32;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149dc5490)));
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = 12;
    v5 = 0;
    v6 = 0;
    do {
        v7 = v4 + (uint64_t)g_149dc55e0;
        v8 = *(uint32_u *)v7;
        if (v8 == -1) {
            v6 = v6 + (*(uint64_u *)(g_149dc55d4 + v4) == v1);
        } else {
            if (v8 != 0) {
                if (v8 > v3) {
                    v6 = v6 + (*(uint64_u *)(g_149dc55d4 + v4) == v1);
                    goto continue_b7;
                }
                *(uint32_u *)v7 = 0;
                *(uint64_u *)(g_149dc55d4 + v4) = 0;
            }
            v5 = ((uint8_t)v5 & 1) == 0 ? 1 : (uint32_t)(uint8_t)v5;
        }
    continue_b7:
        v4 = v4 + 24;
    } while (v4 != 1548);
    v9 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (v2 > v6));
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149dc5490, 224, 1);
    return v9;
}
