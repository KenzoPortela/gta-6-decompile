#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140fb2400.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03510.h"
#include "americas/src/sub_story/game/text/text_1418970f0.h"

void sub_140fb2400(struct s_140fb2400_0 *a1, struct s_140fb2400_1 *a2)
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
    ((struct class_14651ef90 *)((struct class_14651ef90 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_14651ef90::vf2()
{
    uint64_t v1;

    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_1418970f0(v1); return;
    }
    return;
}
