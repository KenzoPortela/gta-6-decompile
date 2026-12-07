#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141885dd0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140155640.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"

void sub_141885dd0(struct s_141885dd0_0 *a1)
{
    struct s_141885dd0_32 *v1;
    uint32_t v2, v4, v10;
    void *v3, *v6;
    uint8_t v5;
    uint64_t v7, v8, v9;

    v1 = *(ptr_u *)&g_1499aaf70;
    if (v1->f0xc_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)v1->f0x0_64;
        v4 = v2 & 0x1ffff;
        v5 = (v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0);
        if (v5 != 0) goto continue_b3;
        v6 = v3 + v4 * v1->f0x8_32;
        if ((uint8_t)sub_141885e60(v6) == 0) goto continue_b3;
        v7 = a1->f0x8_64;
        if (v7 != 0) {
            v8 = a1->f0x0_64;
            if (v8 == 0) {
                v9 = ((fn_t)v7)(v6, v5);
            } else {
                v9 = ((fn_t)v7)(v8, v6);
            }
            if ((uint8_t)v9 == 0) goto continue_b3;
        }
        sub_143af3040(v6);
    continue_b3:
        v10 = v2 + 1;
        v2 = v10;
    } while (v2 < v1->f0xc_32);
    return;
}

uint64_t sub_141885e60(struct s_141885e60_0 *a1)
{
    uint64_t v1;

    if ((a1->f0x20_8 & 0x20) != 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)0xfdbfff7f >> ((*(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 180) >> 1) & 0x1f);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
