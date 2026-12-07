#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141127f20.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_141645130.h"

uint64_t sub_141127f20(struct s_141127f20_0 *a1, struct s_141127f20_1 *a2)
{
    void *v1;
    struct s_140d3da50_0 *v2;
    struct s_141127f20_35 *v3;
    uint64_t v4;
    uint32_t v5;
    uint8_t local_40[24];

    *(uint32_u *)local_40 = 5;
    *(uint64_u *)&local_40[8] = 0;
    *(ptr_u *)&local_40[16] = a2;
    v1 = (void *)a2->f0x10_64;
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536);
    v3 = (struct s_141127f20_35 *)sub_140d3da50(v2, v1, strlen(v1), 0);
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v4 = sub_141645130(a1, v3, local_40, 4);
    v5 = v3->f0x18_32;
    v3->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return sub_140d0a190(v3, __noarg);
    }
    return v4;
}
