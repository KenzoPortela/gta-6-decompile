#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455acc60.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f48e0.h"

int8_t class_1461ece20__vf2(struct class_1461ece20 *self, uint32_t a2, void *a3, uint64_t a4)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (*(uint8_t *)(self->f0x48_64 + a2) == 0) {
        return 0;
    }
    v1 = (uint32_t)self->f0xc_16 & 0xfff;
    if (v1 < a4) {
        return 0;
    }
    v2 = (void *)(v1 * a2 + self->f0x50_64);
    if (a4 != 8) {
        ((uint64_t (*)(FD_ANYARGS))memcpy)(a3, v2, a4,   &v3);
    } else {
        v3 = *(uint64_u *)v2;
        *(uint64_u *)a3 = v3;
    }
    return 1;
}
