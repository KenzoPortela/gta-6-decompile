#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587c9c0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/network/network_141b82700.h"

void sub_14587c9c0(struct s_14587c9c0_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)v1, 0xffffffff);
        a1->f0x0_64 = 0;
    } else {
        sub_141b82700(a1->f0x8_64);
    }
    a1->f0x8_64 = 0;
    return;
}
