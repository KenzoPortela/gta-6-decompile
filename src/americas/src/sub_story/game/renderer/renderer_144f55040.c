#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f55040.h"
#include "americas/src/sub_story/game/renderer/renderer_140188430.h"
#include "americas/src/sub_story/game/renderer/renderer_1415608e0.h"

void sub_144f55040(struct s_144f55040_0 *a1, struct s_144f55040_1 *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!(a2->f0x3a_8 == 2), 0)) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144f550c0)(a2->f0x40_64, a3, (void *)a1 + 0x12210,   &v1);
    v2 = (void *)a1->f0x127c8_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_140188430((void *)a1 + 0x12780);
        v2 = (void *)a1->f0x127c8_64;
        v1 = (uint32_t)v1;
    }
    VCALL(v2, 28)(v2, a2->f0x58_64, a2->f0x68_32, (uint32_t)v1); return;
}

void sub_144f550c0(struct s_144f550c0_0 *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = a3 + ((uint64_t)a1->f0x0_32 << 2);
    v2 = (uint64_t)a2 << 2;
    *(uint32_u *)(a1->f0x10_64 + v2) = *(uint32_u *)v1;
    *(uint32_u *)v1 = a2;
    v3 = atomic_add32((uint64_t)&a1->f0x30_32, 1);
    *(uint32_u *)(a1->f0x8_64 + v2) = v3;
    *(uint32_u *)(a1->f0x18_64 + ((uint64_t)v3 << 2)) = 0xffffffff;
    return;
}
