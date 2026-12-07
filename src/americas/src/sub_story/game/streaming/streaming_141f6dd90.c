#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141f6dd90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5500.h"

void *sub_141f6dd90(struct s_1406da2f0_0 *a1, void *a2, uint32_t a3)
{
    sub_1406da2f0(a1, a2, a3);
    *(uint32_u *)(sub_144fb5500(a1, *(uint32_u *)a2) + 8) = a3;
    return a2;
}
