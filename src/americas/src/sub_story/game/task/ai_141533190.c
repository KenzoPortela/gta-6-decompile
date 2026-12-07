#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141533190.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a42d0.h"

void sub_141533190(struct s_141533190_0 *a1, uint32_t a2, uint32_t a3)
{
    while (a1 != NULL) {
        sub_1415331d0(a2, a3, a1->f0x50_64, a1->f0x58_64);
        a1 = (struct s_141533190_0 *)a1->f0x70_64;
    }
    return;
}

void sub_1415331d0(uint32_t a1, uint32_t a2, struct s_1415331d0_2 *a3, struct s_1415331d0_3 *a4)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = ~a2;
    v2 = a1;
    v3 = *(ptr_u *)&g_14a943ac0;
    while (a3 != NULL) {
        *(uint32_u *)(*(uint64_u *)(v3 + ((uint64_t)*(uint16_u *)(a3->f0x8_64 + 18) << 3) - 8) + (v2 << 2) + 80) = v1;
        a3 = (struct s_1415331d0_2 *)a3->f0x0_64;
    }
    v4 = *(ptr_u *)&g_14a943ac0;
    while (a4 != NULL) {
        *(uint32_u *)(*(uint64_u *)(v4 + ((uint64_t)*(uint16_u *)(a4->f0x8_64 + 18) << 3) - 8) + (v2 << 2) + 80) = v1;
        a4 = (struct s_1415331d0_3 *)a4->f0x0_64;
    }
    return;
}
