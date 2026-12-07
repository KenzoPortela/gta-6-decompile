#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403dd2e0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"

void *sub_1403dd2e0(struct s_1403dd2e0_0 *a1)
{
    void *v1;

    v1 = (void *)(a1->f0x48_64 + 56);
    for (;;) {
        if (*(uint64_u *)(v1 - 32) == 0) {
            v1 = v1 - 56;
        } else {
            break;
        }
    }
    return *(ptr_u *)(v1 - 48);
}
