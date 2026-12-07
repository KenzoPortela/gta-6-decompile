#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145002800.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"

int32_t sub_145002800(struct s_145002800_0 *a1, int32_t a2, int32_t a3)
{
    void *v1, *v3;
    uint16_t v2, v4;

    a1->f0x10_8 = a1->f0x10_8 | 0x20;
    v1 = (void *)a1 + ((int64_t)a3 << 1);
    v2 = atomic_add16((uint64_t)v1, 1);
    v3 = (void *)a1 + ((int64_t)a2 << 1);
    v4 = atomic_add16((uint64_t)v3, 0xffff);
    return a2;
}
