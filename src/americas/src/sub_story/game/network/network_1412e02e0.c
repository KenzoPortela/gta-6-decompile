#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412e02e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141276650.h"

void sub_1412e02e0(struct s_1412e02e0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x40_32;
    if (v1 != -1) {
        sub_141276940(v1);
    }
    a1->f0x40_32 = a2;
    return;
}
