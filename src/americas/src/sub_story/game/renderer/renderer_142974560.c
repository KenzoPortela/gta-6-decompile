#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142974560.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/network/network_1420a8b50.h"
#include "americas/src/sub_story/game/network/network_14402ae20.h"

int32_t sub_142974560(void *a1)
{
    uint64_t v1, v3;
    struct s_140054d50_0 *v2;

    v1 = *(uint64_u *)a1;
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1320);
    v3 = sub_14402ae20(v2, v1);
    if ((uint8_t)v3 == 0) {
        return sub_1420a8b50(v2, v1);
    }
    return v3;
}
