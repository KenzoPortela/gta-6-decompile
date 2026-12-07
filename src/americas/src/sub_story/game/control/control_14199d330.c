#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14199d330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"

void sub_14199d330(struct s_14199d330_0 *a1)
{
    void *v1;

    a1->f0x710_32 = *(uint32_u *)&g_14abbef40;
    v1 = (void *)a1->f0x2148_64;
    if (v1 == NULL) {
        return;
    }
    sub_14199d360(v1 + 0x30820, a1->f0x8_64 & 0xfffffffffffffff0); return;
}

void sub_14199d360(struct s_14199d360_0 *a1, uint64_t a2)
{
    struct s_14199d360_32 *v1;
    uint32_t v2;

    a1->f0xa4_32 = 0xffffffff;
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abb6918;
        v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        a1->f0xa8_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    }
    return;
}
