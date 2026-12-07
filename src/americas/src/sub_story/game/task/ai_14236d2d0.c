#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14236d2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/streaming/streaming_14131b190.h"

uint64_t sub_14236d2d0(struct s_140b2fac0_0 *a1)
{
    struct s_14236d2d0_32 *v1;

    v1 = (struct s_14236d2d0_32 *)sub_140b2fac0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140655950(v1->f0xcbf0_32);
}
