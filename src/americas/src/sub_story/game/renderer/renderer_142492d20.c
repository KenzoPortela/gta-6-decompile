#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142492d20.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_141f79670.h"
#include "americas/src/sub_story/game/renderer/renderer_142492c60.h"

void sub_142492d20(struct s_142492d20_0 *a1, struct s_142492d20_1 *a2, struct s_142492d20_2 *a3, uint64_t a4, uint8_t a5)
{
    struct s_142492d20_32 *v1;
    uint32_t v2, v7;
    uint8_t v3, v6, v8;
    void *v4;
    struct s_141f79670_0 *v5;
    uint16_t v9;
    uint8_t local_8[6];

    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_142492d20_32 *)a3->f0x8_64;
    v2 = (uint32_t)v1->f0x12_16 - 1;
    if ((uint16_t)v2 >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v3 = a2->f0x49_8;
    v4 = (void *)a3 + 24;
    v5 = (struct s_141f79670_0 *)a1->f0x8_64;
    v6 = a5 & 1;
    v7 = v3 != 2 ? (uint32_t)v6 : (uint32_t)(uint8_t)((((uint64_t)v2 & 0xffffffffffffff00) | v6) + 2);
    v8 = v3 != 3 ? v7 : (uint32_t)(uint8_t)(v7 + 4);
    if ((v8 & 1) != 0) {
        v9 = 320;
    } else if ((v8 & 2) != 0) {
        v9 = 64;
    } else {
        v9 = ((uint32_t)(v8 < 4) << 7) + 128;
    }
    *(uint16_u *)&local_8[4] = a3->f0x1c_16;
    *(uint32_u *)local_8 = *(uint32_u *)v4;
    sub_141f79670(v5, v1, local_8, (uint16_t)(v9 | (uint32_t)a4), v8);
    return;
}
