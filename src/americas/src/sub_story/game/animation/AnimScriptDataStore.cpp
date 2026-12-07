#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/AnimScriptDataStore.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fcf6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625a0.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"
#include "americas/src/sub_story/game/animation/animation_145b796a0.h"

void sub_145cefec0(void)
{
    void *v1;
    struct s_1401bd1f0_0 *v2;
    int64_t v3;

    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_147bdd5e8))->ctor(((void *)("AnimScriptDataStore")), 96, 50, 0, 0);
    *(ptr_u *)&g_147bdd5e8 = (void *)&g_1461d1800;
    *(uint64_u *)&g_147bdd640 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(96, 0);
    if (v1 == NULL) {
        v2 = (struct s_1401bd1f0_0 *)&g_147bdd658;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (struct s_1401bd1f0_0 *)&g_147bdd658;
    }
    sub_1401bd1f0(v2, v1, v3);
    sub_1417c8b30(((struct s_1417c8b30_0 *)(&g_147bdd668)));
    *(uint8_t *)&g_147bdd690 = 0;
    return;
}
