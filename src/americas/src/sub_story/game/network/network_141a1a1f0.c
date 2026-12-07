#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a1a1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a1a0e0.h"

void sub_141a1a1f0(struct s_141a1a1f0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VTCALL(v1, 9)(a1, 1);
        if (__builtin_expect(!!(a1->f0x20_8 != 0), 0)) {
            a1->f0x24_32 = 200;
            a1->f0x170_64 = 0;
        } else {
            a1->f0x24_32 = 100;
        }
    }
    return;
}
