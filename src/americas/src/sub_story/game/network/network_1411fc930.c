#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411fc930.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"

void sub_1411fc930(struct s_140daac10_0 *a1, void *a2, uint32_t a3, int64_t a4, uint64_t a5, uint64_t a6)
{
    if (a4 > 0) {
        sub_142ec47e0(a1, a2, a3, a4, a5, a6); return;
    }
    *(uint32_u *)a2 = *(uint32_u *)&g_14ab3cd80;
    return;
}
