#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140865670.h"

int32_t class_14641a6a0::vf6()
{
    struct class_14641a6a0 *self = this;
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = self->f0x14_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)self)) + 32;
        v3 = (uint64_t)v1 * 592;
        do {
            VCALL(v2, 3)(v2, 0);
            v2 = ((char *)(v2)) + 592;
            v3 = v3 - 592;
        } while (v3 != 0);
    }
    return atomic_xchg32((uint64_t)&self->f0x14_32, 0);
}
