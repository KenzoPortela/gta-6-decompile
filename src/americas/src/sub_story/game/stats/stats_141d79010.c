#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d79010.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140573640.h"
#include "americas/src/sub_story/game/scene/scene_141580e80.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/stats/stats_145ebd8e0.h"

uint64_t sub_141d79010(void)
{
    uint32_t v1, v3;
    void *v2;

    sub_140004b40(&g_1478ccc80);
    if ((uint8_t)sub_140573670() == 0) {
        return sub_144d9dab0(&g_1478ccc80);
    }
    sub_145ebd8e0();
    if (*(uint32_u *)&g_1478ccd68 != 0) {
        v1 = *(uint32_u *)&g_1478ccd64;
        v2 = *(ptr_u *)(g_1478ccca0 + ((int64_t)(int32_t)(v1 == 23 ? 0 : v1 + 1) << 3));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   != 0) {
            *(uint32_u *)&g_1478ccd68 = *(uint32_u *)&g_1478ccd68 - 1;
            v3 = *(uint32_u *)&g_1478ccd64;
            *(uint32_u *)&g_1478ccd64 = v3 == 23 ? 0 : v3 + 1;
        }
    }
    sub_1428bb3f0();
    return sub_144d9dab0(&g_1478ccc80);
}
