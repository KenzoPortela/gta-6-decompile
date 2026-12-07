#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ad630.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1422ad630_0 *sub_1422ad630(struct s_1422ad630_0 *a1, uint64_t a2)
{
    void *v1;

    a1->f0xc_32 = 0;
    v1 = (void *)a1->f0x10_64;
    if ((uint64_t)a1 + 24 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    a1->f0x8_32 = 32;
    a1->f0x10_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 24);
    }
    return a1;
}
