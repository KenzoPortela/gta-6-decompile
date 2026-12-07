#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450b26f0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"

void sub_1450b26f0(struct s_1450b26f0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint16_t v2, v3;

    v1 = (uint64_t)a1 + ((uint64_t)a2 << 1) + 46;
    v2 = atomic_add16(v1, 0xffff);
    if (__builtin_expect(!!(v2 == 1), 0)) {
        v3 = atomic_and16((uint64_t)&a1->f0x2c_16, (uint16_t)rol32(0xfffffffe, (uint8_t)a2 & 0x1f));
    }
    return;
}
