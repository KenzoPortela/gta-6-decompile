#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad700.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"

void sub_1455ad700(struct s_1455ad700_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    if (__builtin_expect(!!((a2 >> (a3 & 0x1f)) & 1), 0)) {
        a1->f0x34_32 = a1->f0x34_32 | a4;
    }
    return;
}
