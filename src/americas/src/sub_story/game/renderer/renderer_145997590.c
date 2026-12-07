#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145997590.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_1417ebe90.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2130.h"

void sub_145997590(struct s_1459975a0_0 *a1)
{
    sub_1459975a0(a1); return;
}

void sub_1459975a0(struct s_1459975a0_0 *a1)
{
    uint32_t v1;
    struct s_141bf2130_0 *v2;
    uint32_t local_c;

    v1 = a1->f0xacec_32;
    if (v1 != 0) {
        v2 = (struct s_141bf2130_0 *)sub_1417ebf80(*(uint32_u *)&g_14a9516a8, *(uint64_u *)&g_14a9516b0, v1);
        if (v2 != NULL) {
            local_c = 0xa63d2f69;
            sub_141bf2130(v2, &local_c);
        }
        a1->f0xacec_32 = 0;
    }
    return;
}
