#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14207a310.h"
#include "americas/src/sub_story/game/streaming/streaming_14109db10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652d200 *sub_14207a310(void)
{
    struct class_14652d200 *v1;

    v1 = (struct class_14652d200 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_16 = 0;
        v1->f0xa_8 = 0;
        v1->vt = (void *)&g_14652d200;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
