#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142492de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_141f79670.h"
#include "americas/src/sub_story/game/renderer/renderer_142492c60.h"

uint64_t sub_142492de0(struct s_142492de0_0 *a1, struct s_142492de0_1 *a2, struct s_142492de0_2 *a3, uint64_t a4, uint8_t a5)
{
    uint32_t v1, v5, v6;
    uint8_t v2, v4, v7;
    struct s_141f79670_0 *v3;
    uint16_t v8;
    uint64_t v9;
    uint8_t local_6[6];

    v1 = (uint32_t)a3->f0x12_16 - 1;
    if ((uint16_t)v1 >= *(uint16_u *)&g_14a943ab8) {
        return v1;
    }
    v2 = a2->f0x49_8;
    v3 = (struct s_141f79670_0 *)a1->f0x8_64;
    v4 = a5 & 1;
    v5 = v2 != 2 ? (uint32_t)v4 : (uint32_t)(uint8_t)((((uint64_t)v1 & 0xffffffffffffff00) | v4) + 2);
    v6 = v5 + 4;
    v7 = v2 != 3 ? v5 : (uint32_t)(uint8_t)v6;
    if ((v7 & 1) != 0) {
        v8 = 320;
    } else if ((v7 & 2) != 0) {
        v8 = 64;
    } else {
        v8 = ((uint32_t)(v7 < 4) << 7) + 128;
    }
    *(uint32_u *)local_6 = 0xffffffff;
    *(uint16_u *)&local_6[4] = 0xffff;
    v9 = sub_141f79670(v3, a3, local_6, (uint16_t)(v8 | (uint32_t)a4), v7);
    return v9;
}
