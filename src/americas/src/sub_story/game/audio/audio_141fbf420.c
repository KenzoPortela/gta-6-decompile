#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fbf420.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400f6360.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_141fbf420(struct class_14631cdd0 *a1, uint32_t a2)
{
    void *v1;

    sub_140004b40(&g_147bc7fa0);
    if (a1->f0x18_32 <= a2) {
        v1 = (void *)0xffffffffffffffff;
    } else {
        v1 = *(ptr_u *)(a1->f0x20_64 + (uint64_t)a2 * 24);
    }
    sub_144d9dab0(&g_147bc7fa0);
    return v1;
}
