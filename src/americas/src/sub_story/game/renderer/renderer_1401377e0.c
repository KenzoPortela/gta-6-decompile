#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

void *sub_1401377e0(struct s_1401377e0_0 *a1, uint64_t a2)
{
    void *v1;

    if (__builtin_expect(!!(a1->f0x20_64 == 0), 1)) {
        __trap("bp");
    }
    if (a1->f0x28_64 >= a2) {
        v1 = (void *)a1->f0x30_64;
        a1->f0x30_64 = *(uint64_u *)v1;
        a1->f0x20_64 = a1->f0x20_64 - 1;
        return v1;
    }
    __trap("bp");
}
