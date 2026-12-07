#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1442f6fa0.h"

uint64_t sub_1442f6fa0(struct s_1442f6fa0_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = *(uint32_u *)(a1->f0x0_64 + 8);
    if (v1 == 0x8451f94f || *(uint32_u *)(a1->f0x8_64 + 1248) == v1) {
        v2 = (void *)a1->f0x10_64;
        return VCALL(v2, 7)(v2, a1->f0x18_64);
    }
    return v1;
}
