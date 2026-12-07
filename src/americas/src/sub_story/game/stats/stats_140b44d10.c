#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140b44d10.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"

uint64_t sub_140b44d10(struct s_140b44d10_0 *a1)
{
    struct s_140b44d10_32 *v1;

    v1 = (struct s_140b44d10_32 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, a1->f0x1030_32);
    if (v1 != NULL) {
        return sub_145416470(v1->f0x10_64, (void *)a1 + 4152);
    }
    return 0;
}
