#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cf2c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/stats/stats_141b56690.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc53a0.h"

void sub_141cf2c00(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;
    uint64_t local_48;

    ((struct class_14659ef10 *)((struct class_14659ef10 *)&local_48))->ctor();
    local_48 = (uint64_t)&g_146719230;
    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(((char *)(a2)) + v2);
        if (v3 != NULL) {
            sub_141fc53a0(((struct class_146307100 *)(&local_48)), v3);
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}
