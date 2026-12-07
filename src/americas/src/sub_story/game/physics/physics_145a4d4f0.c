#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a4d4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/physics/physics_1427d7910.h"
#include "americas/src/sub_story/game/script/script_1428bcd60.h"

void sub_145a4d4f0(struct s_145a4d4f0_0 *a1, uint32_t a2, void *a3)
{
    a1->f0x10_32 = a2;
    a1->f0x14_32 = 3;
    sub_145a4d540((void *)a1 + 24, a3);
    a1->f0x118_64 = (uint64_t)&g_1478b2780;
    a1->f0x120_64 = (uint64_t)&g_1478ac1c8;
    a1->f0x128_64 = 2012;
    return;
}

void *sub_145a4d540(void *a1, void *a2)
{
    uint64_t v1, v2, v4;
    uint16_t v3;

    v1 = 0;
    for (;;) {
        if (a2 == NULL) {
            v2 = (uint64_t)a1;
            break;
        }
        v3 = *(uint16_u *)(a2 + v1);
        if (v3 != 0) goto continue_145a4d555;
        v2 = v1 + (uint64_t)a1;
        *(uint16_u *)v2 = 0;
        return a1;
    continue_145a4d555:
        *(uint16_u *)(a1 + v1) = v3;
        v4 = v1 + 2;
        if (v1 == 252) {
            v1 = v4;
            v2 = v1 + (uint64_t)a1;
            *(uint16_u *)v2 = 0;
            return a1;
        }
        v1 = v4;
    }
    *(uint16_u *)v2 = 0;
    return a1;
}
