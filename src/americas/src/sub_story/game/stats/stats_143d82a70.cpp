#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d82a70.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5340.h"
#include "americas/src/sub_story/game/task/ai_143d74e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143d82a70(void)
{
    struct s_143d74e50_0 *v1;

    v1 = ((struct class_146546b40 *)(*(ptr_u *)&g_1493f35d8));
    if (v1 != NULL) {
        ((struct class_146546b40 *)(v1))->sub_143d74e50();
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 184);
    }
    *(uint64_u *)&g_1493f35d8 = 0;
    return;
}
