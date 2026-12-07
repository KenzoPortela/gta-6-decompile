#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/network/network_140006410.h"

void *sub_140048b50(struct s_140048b50_0 *a1)
{
    void *v1, *v2;

    if (__builtin_expect(!!(a1->f0x24_32 == 0 && a1->f0x20_32 != 0), 0)) {
        sub_140006410(a1);
    }
    v1 = (void *)a1->f0x0_64;
    v2 = (void *)VCALL(v1, 17)(v1, a1->f0x8_64);
    a1->f0x8_64 = 0xffffffffffffffff;
    a1->f0x0_64 = 0;
    return v2;
}
