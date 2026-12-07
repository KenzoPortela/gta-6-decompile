#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/StaticBounds.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625a0.h"
#include "americas/src/sub_story/game/animation/SecMotionStore.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"
#include "americas/src/sub_story/game/physics/physics_145978830.h"

void sub_141e0d790(void)
{
    void *v1;
    int64_t v2;
    struct s_1401bd1f0_0 *v3;

    *(ptr_u *)&g_14aad3da0 = (void *)&g_14658fe50;
    *(uint32_u *)&g_14aad3da8 = 0;
    *(uint32_u *)&g_14aad3db0 = 1;
    sub_1401bd1f0(&g_14aad3db8, "StaticBounds", 12);
    *(uint8_t *)&g_14aad3dc8 = 0;
    *(uint64_u *)&g_14aad3dcc = 0x60000002f;
    *(uint8_t *)&g_14aad3dd4 = 0;
    *(ptr_u *)&g_14aad3da0 = (void *)&g_1461d0050;
    *(uint64_u *)&g_14aad3df8 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(6, 0);
    if (v1 != NULL) {
        v2 = (uint32_t)strlen(v1);
        v3 = (struct s_1401bd1f0_0 *)&g_14aad3e10;
    } else {
        v3 = (struct s_1401bd1f0_0 *)&g_14aad3e10;
        v1 = NULL;
        v2 = 0;
    }
    sub_1401bd1f0(v3, v1, v2);
    sub_145978830(&g_14aad3e20);
    *(uint8_t *)&g_14aad3e48 = 0;
    return;
}
