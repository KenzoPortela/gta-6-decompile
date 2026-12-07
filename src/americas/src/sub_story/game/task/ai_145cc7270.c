#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145cc7270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

struct s_145cc7270_0 *sub_145cc7270(struct s_145cc7270_0 *a1, void *a2, struct s_1450caf90_0 *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v2, v4;
    struct s_145cc7270_32 *v3;

    v1 = a5;
    a1->f0x0_64 = (uint64_t)a3;
    if (a3 != NULL) {
        sub_1450caf90(a3, a1);
    }
    a1->f0x8_8 = 1;
    a1->f0xc_32 = 0x1ffff;
    if (a2 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a1->f0xc_32 = v2;
    a1->f0x10_32 = *(uint32_u *)a4;
    a1->f0x14_32 = v1;
    return a1;
}
