#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4660.h"
#include "americas/src/sub_story/game/streaming/streaming_140007270.h"
#include "americas/src/sub_story/game/renderer/renderer_140188430.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"

uint64_t sub_144ed4660(void *a1)
{
    uint64_t rdx;

    return sub_144ed4670(a1 + 0x12780, rdx);
}

uint64_t sub_144ed4670(struct s_144ed4670_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_140188430(a1);
        v1 = (void *)a1->f0x48_64;
    }
    v2 = sub_144ed46d0(a1->f0x1f9c4_32);
    return VCALL(v1, 71)(v1, v2, a2, 0, 0);
}

uint64_t sub_144ed46d0(uint32_t a1)
{
    return ((uint64_t)(*(uint32_u *)&g_1475df25c * 18) << 2) + *(uint64_u *)&g_1475df268 + ((uint64_t)a1 << 2);
}
