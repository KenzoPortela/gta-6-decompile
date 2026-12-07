#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b603d0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/frontend/frontend_140be86b0.h"

void *sub_141b603d0(struct s_141b603d0_0 *a1)
{
    struct s_141b603d0_32 *v1;
    void *v2;

    v1 = (struct s_141b603d0_32 *)VCALL(a1, 15)(a1, a1->f0x18_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x18_64;
    }
    return v2;
}
