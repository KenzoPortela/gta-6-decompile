#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a42cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/network/network_141a42d30.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee1350.h"

void sub_141a42cd0(struct s_141a42cd0_0 *a1)
{
    struct s_141a42d30_0 *v1;

    if (a1->f0x8_64 == 0) {
        a1->f0x8_64 = 0;
        sub_141a42d20(a1, (void *)a1 + 8);
        a1->f0x0_64 = (uint64_t)a1;
        v1 = *(ptr_u *)&g_14a922f90;
        if (v1 != NULL) {
            sub_141a42d30(v1, a1); return;
        }
    }
    return;
}

void *sub_141a42d20(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142ee1380;
    return a1;
}
