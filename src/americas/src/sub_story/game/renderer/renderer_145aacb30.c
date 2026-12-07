#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aacb30.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/task/ai_14069bb80.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1c120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145aacb30(void)
{
    struct s_145aacb70_0 *v1;

    if (*(uint64_u *)&g_149099678 == 0) {
        v1 = (struct s_145aacb70_0 *)sub_144f97130(40);
        if (v1 != NULL) {
            sub_145aacb70(v1, *(uint32_u *)(*(uint64_u *)&g_1499ab0f0 + 12));
        }
        *(ptr_u *)&g_149099678 = v1;
    }
    return;
}

struct s_145aacb70_0 *sub_145aacb70(struct s_145aacb70_0 *a1, uint32_t a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    sub_145aacbc0((void *)a1 + 16);
    a1->f0x24_32 = a1->f0x18_32;
    if (a1->f0xa_16 < a2) {
        sub_145aacbe0(a1, a2, a1->f0x8_16);
    }
    return a1;
}

struct s_145aacbc0_0 *sub_145aacbc0(struct s_145aacbc0_0 *a1)
{
    *(uint64_u *)a1 = 0x4170000041700000;
    *(uint64_u *)((void *)a1 + 8) = 0x41a0000041000000;
    a1->f0x10_8 = 1;
    return a1;
}

void sub_145aacbe0(struct s_145aacbe0_0 *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1, v4;
    void *v2, *v3;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (void *)sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v4 = a3;
    memcpy(v3, v2, (v4 << 3) + (v4 << 4));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
