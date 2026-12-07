#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1444fb5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"

void sub_1444fb5d0(void)
{
    struct s_14131c200_0 *v1;
    uint64_t local_18;
    uint8_t local_10[8];

    if (*(uint64_u *)&g_149e24998 != 0) {
        sub_140644b10(local_10, 2);
        v1 = *(ptr_u *)&g_149e24998;
        local_18 = (uint64_t)&g_146625040;
        sub_14131c200(v1, &local_18);
        sub_140644920(local_10);
    }
    return;
}

void class_146625040__vf8(uint64_t a1, struct class_146625040 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146625040;
    }
    return;
}
