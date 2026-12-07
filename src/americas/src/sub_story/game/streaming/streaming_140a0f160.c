#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0f160.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"

void *sub_140a0f160(struct s_140a0f160_0 *a1)
{
    struct s_140a0f160_32 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_14abb75a0;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)(v1->f0x60_16 != 0 ? (uint64_t)v1 + 80 : 0);
    }
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_32 = 0;
    return v2;
}
