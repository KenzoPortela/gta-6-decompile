#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8c4b0.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8c550.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8c650.h"

void sub_140c8c4b0(struct s_140c8c4b0_0 *a1, struct s_140c8c4b0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    ((struct class_146545150 *)((struct class_146545150 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_146545150::vf2()
{
    sub_140c8c510(this); return;
}

void sub_140c8c510(struct s_140c8c550_0 *a1)
{
    sub_140c8c650(a1, 0, 0xffffffff, 0xffffffff, 1, 0, 1);
    sub_140c8c550(a1); return;
}
