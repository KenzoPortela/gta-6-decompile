#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/DwdStore.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_14011a080.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af310.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625a0.h"
#include "americas/src/sub_story/game/animation/SecMotionStore.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"
#include "americas/src/sub_story/game/physics/physics_145978830.h"

void sub_141dc41a0(void)
{
    void *v1;
    int64_t v2;
    struct s_1401bd1f0_0 *v3;

    *(ptr_u *)&g_14a92e700 = (void *)&g_14658fe50;
    *(uint32_u *)&g_14a92e708 = 0;
    *(uint32_u *)&g_14a92e710 = 1;
    sub_1401bd1f0(&g_14a92e718, "DwdStore", 8);
    *(uint8_t *)&g_14a92e728 = 0;
    *(uint64_u *)&g_14a92e72c = 0x4000000b1;
    *(uint8_t *)&g_14a92e734 = 0;
    *(ptr_u *)&g_14a92e700 = (void *)&g_1461d0050;
    *(uint64_u *)&g_14a92e758 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(4, 0);
    if (v1 != NULL) {
        v2 = (uint32_t)strlen(v1);
        v3 = (struct s_1401bd1f0_0 *)&g_14a92e770;
    } else {
        v3 = (struct s_1401bd1f0_0 *)&g_14a92e770;
        v1 = NULL;
        v2 = 0;
    }
    sub_1401bd1f0(v3, v1, v2);
    sub_145978830(&g_14a92e780);
    *(uint8_t *)&g_14a92e7a8 = 0;
    return;
}
