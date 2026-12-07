#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/StreamVertex.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c88f90.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/animation/animation_1423dc100.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"
#include "americas/src/sub_story/game/physics/physics_145978830.h"

void sub_145978780(void)
{
    void *v1;
    struct s_1401bd1f0_0 *v2;
    int64_t v3;

    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_1498d5718))->ctor(((void *)("StreamVertex")), 18, 1, 0, 23);
    *(ptr_u *)&g_1498d5718 = (void *)&g_1461d1e20;
    *(uint64_u *)&g_1498d5770 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(18, 0);
    if (v1 == NULL) {
        v2 = (struct s_1401bd1f0_0 *)&g_1498d5788;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (struct s_1401bd1f0_0 *)&g_1498d5788;
    }
    sub_1401bd1f0(v2, v1, v3);
    sub_145978830(((struct s_1417c8b30_0 *)(&g_1498d5798)));
    *(uint8_t *)&g_1498d57c0 = 0;
    return;
}
