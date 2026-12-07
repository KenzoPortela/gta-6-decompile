#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14003f3f0.h"

void sub_14003f3f0(struct s_14003f3f0_0 *a1)
{
    uint16_t v1;
    uint32_t v2;

    if (a1->f0xe0_8 != 3) {
        a1->f0xf0_32 = 0;
        return;
    }
    v1 = atomic_add16((uint64_t)&a1->f0x70_16, 1);
    v2 = atomic_cas32((uint64_t)&a1->f0xf0_32, 3, 0);
    return;
}
