#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/SecMotionStore.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"
#include "americas/src/sub_story/game/physics/physics_145978830.h"

void sub_141db51a0(void)
{
    void *v1;
    int64_t v2;
    struct s_1401bd1f0_0 *v3;

    *(ptr_u *)&g_149251178 = (void *)&g_14658fe50;
    *(uint32_u *)&g_149251180 = 0;
    *(uint32_u *)&g_149251188 = 1;
    sub_1401bd1f0(&g_149251190, "SecMotionStore", 14);
    *(uint8_t *)&g_1492511a0 = 0;
    *(uint64_u *)&g_1492511a4 = 0x580000006a;
    *(uint8_t *)&g_1492511ac = 0;
    *(ptr_u *)&g_149251178 = (void *)&g_1461d0050;
    *(uint64_u *)&g_1492511d0 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(88, 0);
    if (v1 != NULL) {
        v2 = (uint32_t)strlen(v1);
        v3 = (struct s_1401bd1f0_0 *)&g_1492511e8;
    } else {
        v3 = (struct s_1401bd1f0_0 *)&g_1492511e8;
        v1 = NULL;
        v2 = 0;
    }
    sub_1401bd1f0(v3, v1, v2);
    sub_145978830(&g_1492511f8);
    *(uint8_t *)&g_149251220 = 0;
    return;
}
