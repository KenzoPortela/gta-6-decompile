#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ac4150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655c560 *class_14655c560__deleting_dtor(struct class_14655c560 *self, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2, v4;
    void *v3;

    self->vt = (void *)&g_14655cac0;
    v1 = self->f0x30_16;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(self->f0x28_64 + (v2 << 3));
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 + 1;
            a2 = (uint32_t)a2;
            if (v1 == v2) break;
        }
    }
    v4 = self->f0x28_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
        a2 = (uint32_t)a2;
    }
    self->f0x28_64 = 0;
    self->f0x30_32 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 144);
    }
    return self;
}
