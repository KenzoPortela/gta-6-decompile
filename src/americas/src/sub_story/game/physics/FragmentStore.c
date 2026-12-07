#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/FragmentStore.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc8010.h"
#include "americas/src/sub_story/game/animation/SecMotionStore.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"
#include "americas/src/sub_story/game/physics/physics_145978830.h"

void sub_141dc87d0(uint32_t a1)
{
    void *v1;
    int64_t v2;
    struct s_1401bd1f0_0 *v3;

    *(ptr_u *)&g_14a92e8a0 = (void *)&g_14658fe50;
    *(uint32_u *)&g_14a92e8a8 = 0;
    *(uint32_u *)&g_14a92e8b0 = 1;
    sub_1401bd1f0(&g_14a92e8b8, "FragmentStore", 13);
    *(uint8_t *)&g_14a92e8c8 = 0;
    *(uint32_u *)&g_14a92e8cc = a1;
    *(uint32_u *)&g_14a92e8d0 = 3;
    *(uint8_t *)&g_14a92e8d4 = 0;
    *(ptr_u *)&g_14a92e8a0 = (void *)&g_1461d0050;
    *(uint64_u *)&g_14a92e8f8 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(3, 0);
    if (v1 != NULL) {
        v2 = (uint32_t)strlen(v1);
        v3 = (struct s_1401bd1f0_0 *)&g_14a92e910;
    } else {
        v3 = (struct s_1401bd1f0_0 *)&g_14a92e910;
        v1 = NULL;
        v2 = 0;
    }
    sub_1401bd1f0(v3, v1, v2);
    sub_145978830(&g_14a92e920);
    *(uint8_t *)&g_14a92e948 = 0;
    return;
}
