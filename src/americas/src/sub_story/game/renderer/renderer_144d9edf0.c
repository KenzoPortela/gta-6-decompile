#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9edf0.h"

uint64_t sub_144d9edf0(struct s_144d9edf0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v8;
    void *v2, *v3;
    uint64_t v5, v6, v7;

    v1 = a2 & 0xfffffff;
    if (__builtin_expect(!!(v1 == 0xfffffff), 0)) {
        v2 = (void *)a1->f0x7678_64;
        v3 = (void *)((uint64_t)v2 + 0x104948);
        v4 = atomic_or32((uint64_t)v3, 0x4000);
        return (uint64_t)v2;
    }
    v5 = (uint64_t)v1 * 0x104949cd;
    v6 = v5 >> 42;
    v7 = *(uint64_u *)((void *)a1 + (uint64_t)(v1 - (uint32_t)(v5 >> 37) * 503) * 160 + 88) + (v6 << 2);
    v8 = atomic_or32(v7, (uint32_t)1 << ((uint8_t)(v5 >> 37) & 0x1f));
    return v6;
}
