#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144a2e070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_144a2ad00.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t sub_144a2e070(struct s_144a2e070_0 *a1)
{
    uint64_t rsi;
    struct s_144a2e070_32 *v1;
    struct s_144a2e070_33 *v2;
    float v3, v4;
    bool v5;
    uint32_t v6;
    struct s_144a2e070_34 *v7;
    uint64_t v8;

    if ((a1->f0xd0_32 & 0x1fc0000) == 0x200000) {
        return 0;
    }
    v1 = (struct s_144a2e070_32 *)a1->f0x10_64;
    v2 = (struct s_144a2e070_33 *)sub_144fab120(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a1->f0x1a8_f32;
    v4 = as_f32((uint32_t)sub_144a2d9f0(v1));
    v5 = f32_unordered(v3, v4);
    if (f32_lessgreater(v3, v4) || v5) {
        return 0;
    }
    v6 = (rsi & 0xffffffffffffff00) | 1;
    if (v2->f0x100_32 != 0) {
        return v6;
    }
    if ((uint8_t)sub_145311e80((void *)a1 + 272) == 0) {
        return 0;
    }
    v7 = (struct s_144a2e070_34 *)sub_144f200a0(a1->f0x138_32);
    if (v7 != NULL) {
        if ((uint8_t)sub_144e52860(v7->f0x9c_32) != 0) {
            if ((uint8_t)sub_144efb010(v1->f0x9c_32) != 0) {
                v8 = sub_140082c90(v1, 62, v7);
                if (*(uint32_u *)&g_14abbef40 - (uint32_t)v8 < 0x7530) {
                    return v6;
                }
            }
        }
    }
    return 0;
}
