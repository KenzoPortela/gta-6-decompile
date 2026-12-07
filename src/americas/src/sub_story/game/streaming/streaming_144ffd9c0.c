#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffd9c0.h"
#include "americas/src/sub_story/game/audio/audio_142e80790.h"

void sub_144ffd9c0(struct s_144ffd9f0_0 *a1, struct s_144ffd9c0_1 *a2)
{
    while (a2 != NULL) {
        sub_144ffd9f0(a1, a2->f0x0_32);
        a2 = (struct s_144ffd9c0_1 *)a2->f0x8_64;
    }
    return;
}

void sub_144ffd9f0(struct s_144ffd9f0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_144ffd9f0_32 *v2;

    v1 = a2;
    *(uint8_t *)(a1->f0x48_64 + v1) = 0;
    v2 = (struct s_144ffd9f0_32 *)a1->f0x40_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        *(uint8_t *)(v2->f0x20_64 + *(uint32_u *)(v2->f0x8_64 + (v1 << 2))) = 0;
        return;
    }
    return;
}
