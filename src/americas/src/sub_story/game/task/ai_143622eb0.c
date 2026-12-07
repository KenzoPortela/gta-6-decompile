#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143622eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb1bd0.h"
#include "americas/src/sub_story/game/network/network_141ddf8c0.h"
#include "americas/src/sub_story/game/physics/physics_1436191e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143622eb0(void)
{
    struct s_1436191e0_0 *v1;

    v1 = *(ptr_u *)&g_148ef9b40;
    if (v1 != NULL) {
        sub_1436191e0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        *(uint64_u *)&g_148ef9b40 = 0;
    }
    return;
}
