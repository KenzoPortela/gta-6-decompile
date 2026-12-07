#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14311cbd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"

struct s_14311cbd0_0 *sub_14311cbd0(struct s_14311cbd0_0 *a1, struct s_14311cbd0_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_14311cbd0_32 *v3;

    a1->f0x0_32 = 0x1ffff;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x0_32 = v1;
    sub_140e51380((void *)a1 + 4);
    a1->f0x138_8 = 0;
    a1->f0x134_32 = 0;
    a1->f0x139_16 = 1;
    a1->f0x150_64 = 0;
    a1->f0x158_32 = 0;
    return a1;
}
