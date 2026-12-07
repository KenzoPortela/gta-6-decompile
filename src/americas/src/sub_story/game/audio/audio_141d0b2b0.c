#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0b2b0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_142219bb0.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/system/system_144e9b660.h"
#include "americas/src/sub_story/game/camera/camera_1458865b0.h"
#include "americas/src/sub_story/game/system/system_145c8f990.h"

uint64_t sub_141d0b2b0(void)
{
    uint64_t v1, v3;
    void *v2, *v4;
    uint64_t local_18;

    local_18 = 0;
    v1 = sub_144de8620();
    sub_145c8f990(v1, sub_1458865b0, 0);
    v2 = *(ptr_u *)&g_148759d00;
    v3 = VCALL(v2, 36)(v2, 0, 1, &g_1461e0618, &local_18);
    sub_144e9b660((uint32_t)v3);
    if ((int32_t)v3 <= -1 && local_18 != 0) {
        sub_145c8fa00(v1, sub_142472fc0, 0);
        v4 = (void *)local_18;
        VCALL(v4, 2)(v4);
        sub_14221a470(v1, sub_142472fc0);
        local_18 = 0;
    }
    sub_145c8fa70(v1, sub_1458865b0);
    return local_18;
}
