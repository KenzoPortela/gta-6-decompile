#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14517d710.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_14517d750.h"

void sub_14517d710(struct s_14517d710_0 *a1, struct s_14517d710_1 *a2)
{
    uint32_t v1, v2;

    if (sub_14517d750(a1->f0x80_32) == 0) {
        v1 = 0x7fffffff;
        v2 = 0;
    } else {
        v1 = a1->f0xd0_32;
        v2 = a1->f0xe8_32;
    }
    a2->f0x0_32 = v1;
    a2->f0x4_32 = v2;
    return;
}
