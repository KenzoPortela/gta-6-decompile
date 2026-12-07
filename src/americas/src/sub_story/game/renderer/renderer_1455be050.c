#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455be050.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145017c20.h"

void sub_1455be050(struct s_1455be050_0 *a1, struct s_1455be050_1 *a2, struct s_1455be050_2 *a3)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x0_32 = (uint32_t)((*(uint64_u *)(a2->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
    if (a3 != NULL) {
        a1->f0x4_32 = (int8_t)a3->f0x10_8;
        a1->f0x8_32 = (int8_t)a3->f0x14_8;
        a1->f0x10_64 = a3->f0x0_64;
        a1->f0x18_32 = a3->f0x18_32;
        a1->f0x1c_32 = a3->f0x1c_32;
    }
    return;
}
