#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145e70810.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_1406edc90.h"
#include "americas/src/sub_story/game/text/text_140e9e6b0.h"
#include "americas/src/sub_story/game/physics/physics_1413b79e0.h"
#include "americas/src/sub_story/game/text/text_141896cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b5cb70.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5ccc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf780.h"

uint64_t sub_145e70810(struct s_141b5cb70_0 *a1)
{
    uint64_t v1, v2;
    uint64_t local_30;
    uint32_t local_24;

    sub_141b5cb70(a1, &local_30, 0x6121d6c3, 0, 0, 0xbf800000);
    *(uint64_u *)&g_149e48be0 = local_30;
    sub_141b5cb70(a1, &local_30, 0x503e4972, 0, 0, 0xbf800000);
    *(uint64_u *)&g_149e48be8 = local_30;
    sub_141b5cb70(a1, &local_30, 0x278d017c, 0, 0, 0xbf800000);
    *(uint64_u *)&g_149e483e0 = local_30;
    sub_141b5cb70(a1, &local_30, 0x468aeaff, 0, 0, 0);
    *(uint64_u *)&g_149e48bf0 = local_30;
    sub_141bcf780(a1, &local_30, 0x7b6bf23, 0, 0, 0);
    *(uint64_u *)&g_149e48bd8 = local_30;
    sub_141bcf780(a1, &local_30, 0xfffb93bf, 0, 0, 1);
    v1 = local_30;
    local_24 = 0;
    *(uint64_u *)&g_149e48bf8 = v1;
    sub_141b5ccc0(a1, &local_30, 0x6e99c017, 0, &local_24);
    *(uint64_u *)&g_149e48c00 = local_30;
    sub_141bcf780(a1, &local_30, 0xd4d83618, 0, 0, 0);
    *(uint64_u *)&g_149e48c08 = local_30;
    sub_141bcf780(a1, &local_30, 0x7bbd6a11, 0, 0, 0);
    *(uint64_u *)&g_149e48c10 = local_30;
    sub_141bcf780(a1, &local_30, 0x11cee261, 0, 0, 0);
    v2 = local_30;
    *(uint64_u *)&g_149e48c18 = v2;
    return v2;
}
