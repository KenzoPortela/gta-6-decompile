#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14212c920.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/streaming/streaming_140462220.h"
#include "americas/src/sub_story/game/animation/animation_1450b3ed0.h"

void sub_14212c920(struct s_1450b3ee0_0 *a1, struct s_14212c920_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14212c920_32 *v1;
    uint32_t local_c;

    v1 = (struct s_14212c920_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1450b3ed0(a1, a3, a5, &local_c) != 0), 0)) {
            v1->f0x1e4_32 = local_c;
        }
    }
    return;
}
