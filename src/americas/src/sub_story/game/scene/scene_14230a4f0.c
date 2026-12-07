#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14230a4f0.h"
#include "americas/src/sub_story/game/stats/stats_141b9b2e0.h"

void sub_14230a4f0(struct s_14230a4f0_0 *a1, uint8_t a2)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    void *v1;
    uint64_t v2;

    if (a1->f0x3c_8 != a2) {
        a1->f0x3c_8 = a2;
        v1 = (void *)a1->f0x0_64;
        v2 = a2 ^ 1;
        __indirect_jump(*(uint64_u *)(v1 + (v2 << 3) + 88),   v1,   a1,   v2,   r8,   r9,   r10,   r11);
    }
    return;
}
