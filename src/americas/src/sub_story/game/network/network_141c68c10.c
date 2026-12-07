#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c68c10.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"

uint64_t sub_141c68c10(struct s_141c68c10_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1;

    if (__builtin_expect(!!((a1->f0x14_8 & 4) != 0), 0)) {
        v1 = (void *)a1->f0x28_64;
    } else {
        v1 = (void *)a1 + 40;
    }
    return sub_1406b19e0(v1 + a2, a3, 0);
}
