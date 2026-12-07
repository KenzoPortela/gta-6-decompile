#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140300720.h"
#include "americas/src/sub_story/game/network/network_1451c3d90.h"

void class_1465bd5f0__vf5(struct class_1465bd5f0 *self)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = self->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)self->f0x38_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_1451c3ed0(*(uint64_u *)(v2 + v4));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}
