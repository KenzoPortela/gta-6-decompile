#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455acdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979bc0.h"

uint64_t class_1461ecef0__vf2(struct class_1461ecef0 *self, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)self->f0x8_64;
    v2 = self->f0x1c_32;
    return VCALL(v1, 6)(v1, 0, self->f0x14_32, a2, a3, v2 != 0 ? v2 : a4, a5, 0);
}
