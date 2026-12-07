#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140830040.h"
#include "americas/src/sub_story/game/peds/peds_1407c62f0.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"

void sub_140830040(uint64_t a1, struct s_140830040_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (void *)a5;
    v2 = a1 & 0xff00000000;
    if (__builtin_expect(!!(v2 == 0xff00000000), 0)) {
        if (__builtin_expect(!!((~a1 & 0xff00080000) == 0), 0)) {
            v3 = ((uint32_t)a1 & 0x7ffff) | 0xc0000000;
        } else {
            v3 = (uint8_t)a1 + (uint64_t)(((uint32_t)a1 << 8) & 0xff0000) + 0xffffffff80000000;
        }
        *(uint32_u *)a4 = v3;
        *(uint32_u *)v1 = 0x80000000;
        *(uint64_u *)a3 = 0;
    } else {
        *(uint32_u *)v1 = 0;
        *(uint64_u *)a3 = *(uint64_u *)(a2->f0x148_64 + (v2 >> 32) * 24);
        *(uint32_u *)a4 = a1;
    }
    if (__builtin_expect(!!((a1 >> 40) & 1), 0)) {
        *(uint32_u *)v1 = 0x40000000;
    }
    return;
}
