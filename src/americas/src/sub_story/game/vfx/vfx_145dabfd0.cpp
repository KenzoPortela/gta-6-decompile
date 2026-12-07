#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145dabfd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140a51040.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_146539c30::vf31()
{
    uint32_t v1, v2, v7, v8, v9, v10;
    uint64_t v3, v4, v5, v6, v11, v12;

    v1 = this->f0x204_32;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492dce20)));
    v2 = v1 & 0x3fffff;
    if (v2 > 31) {
        v3 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)))));
    } else {
        v4 = (uint64_t)v2 * 24;
        v5 = v4 + (uint64_t)g_1492dc280;
        v6 = v4 + (uint64_t)g_1492dc28c;
        v7 = *(uint32_u *)v6;
        if (v7 != -1) {
            if (v7 == 0) {
                v3 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)))));
                this->f0x204_32 = 0;
                return v3;
            }
            if (v7 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v6 = 0;
                *(uint64_u *)v5 = 0;
                v3 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)))));
                this->f0x204_32 = 0;
                return v3;
            }
        }
        v8 = *(uint32_u *)(g_1492dc288 + v4);
        v3 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)))));
        if (v8 != v1) {
            this->f0x204_32 = 0;
            return v3;
        }
        v9 = this->f0x204_32;
        v10 = v9 & 0x3fffff;
        if (v10 > 31) {
            v3 = v9;
        } else {
            v11 = (uint64_t)v10 * 24;
            if (*(uint32_u *)(g_1492dc288 + v11) != v9) {
                v3 = v9;
            } else {
                v12 = v11 + (uint64_t)g_1492dc280;
                sub_140004b40(((struct s_140004b40_0 *)(&g_1492dce20)));
                *(uint128_u *)v12 = 0;
                v3 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)))));
            }
        }
    }
    this->f0x204_32 = 0;
    return v3;
}
