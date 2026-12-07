#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/ScriptStore.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1429941b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142994b10.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"
#include "americas/src/sub_story/game/animation/animation_145b795e0.h"

void sub_145cd9ba0(void)
{
    void *v1;
    struct s_1401bd1f0_0 *v2;
    int64_t v3;

    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_149dd7bc8))->ctor(((void *)("ScriptStore")), 89, 1, 0, 49);
    *(ptr_u *)&g_149dd7bc8 = (void *)&g_14630aae0;
    *(uint64_u *)&g_149dd7c20 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(89, 0);
    if (v1 == NULL) {
        v2 = (struct s_1401bd1f0_0 *)&g_149dd7c38;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (struct s_1401bd1f0_0 *)&g_149dd7c38;
    }
    sub_1401bd1f0(v2, v1, v3);
    sub_1417c8b30(((struct s_1417c8b30_0 *)(&g_149dd7c48)));
    *(uint8_t *)&g_149dd7c70 = 0;
    return;
}
