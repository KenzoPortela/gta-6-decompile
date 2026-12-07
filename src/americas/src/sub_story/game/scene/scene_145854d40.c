#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145854d40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"

void sub_145854d40(uint32_t a1, uint32_t a2)
{
    struct s_145854d40_32 *v1;

    v1 = (struct s_145854d40_32 *)sub_140a0aa60(a1);
    if (v1 == NULL) {
        return;
    }
    sub_145854d70(v1->f0x1e0_64, a2); return;
}

void sub_145854d70(void *a1, uint32_t a2)
{
    if (a1 != NULL) {
        sub_145854d80(a1, a2); return;
    }
    return;
}

int32_t sub_145854d80(void *a1, uint32_t a2)
{
    *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 56) = 0;
    return a2;
}
