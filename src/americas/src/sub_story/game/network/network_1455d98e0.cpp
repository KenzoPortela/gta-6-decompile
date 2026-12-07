#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d98e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"

void class_1466d16a0::sub_1455d98e0(void *a2)
{
    struct class_1466d16a0 *self = this;
    uint32_t v1, v3;
    uint64_t v2, v5;
    bool v4;

    v1 = self->f0x29740_32;
    v2 = self->f0x29744_32;
    for (;;) {
        if ((uint32_t)v2 == v1) break;
        v3 = atomic_cas32((uint64_t)&self->f0x29744_32, (uint32_t)v2, (uint32_t)(v2 + 1));
        v4 = (uint32_t)v2 == v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 == v3) {
            *(uint128_u *)(self->f0x29748_64 + ((uint64_t)(uint32_t)v5 << 4)) = *(uint128_u *)a2;
            break;
        }
        v2 = v5;
    }
    return;
}
