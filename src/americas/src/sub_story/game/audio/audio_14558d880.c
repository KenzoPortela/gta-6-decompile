#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14558d880.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"

void sub_14558d880(struct s_14558d880_0 *a1, struct s_14558d880_1 *a2, uint8_t a3)
{
    uint32_t v1;
    uint32_t local_1c;

    if (a2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 32) + 1035) & 4) == 0), 1)) {
        return;
    }
    sub_140019da0(*(uint32_u *)(a2->f0x10_64 + 12), &local_1c);
    v1 = local_1c;
    if ((v1 == 0xbc96a7e5 || a3 == 0) && v1 == 0xbc96a7e5) {
        a1->f0xd5_8 = (a1->f0xd5_8 & 0xfd) | (a3 << 1);
    }
    return;
}
