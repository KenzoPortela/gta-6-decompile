#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7e80.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7f00.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

void sub_1415a7e80(struct s_1415a7e80_0 *a1)
{
    uint64_t v1;

    v1 = sub_14501d0a0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        return;
    }
    sub_1415a7ec0(a1, v1 + 132); return;
}

void sub_1415a7ec0(struct s_1415a7ec0_0 *a1, struct s_1415a7ec0_1 *a2)
{
    uint32_t v1;

    if (a1->f0x10_32 == a2->f0x0_32 && a1->f0x14_32 == a2->f0x4_32) {
        if (a1->f0x18_32 == a2->f0x8_32) {
            return;
        }
    }
    v1 = a2->f0x8_32;
    a1->f0x18_32 = v1;
    a1->f0x10_64 = a2->f0x0_64;
    ((void (*)(FD_ANYARGS))sub_1415a7f00)(a1->f0x8_64 & 0xfffffffffffffff0, (void *)a1 + 16, (uint8_t)v1); return;
}
