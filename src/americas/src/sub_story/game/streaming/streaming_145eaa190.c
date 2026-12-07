#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145eaa190.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"

uint64_t sub_145eaa190(struct s_145eaa190_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)(a1->f0x8_64 + ((uint64_t)v2 << 3));
    a1->f0x4_32 = v2;
    return v3;
}
