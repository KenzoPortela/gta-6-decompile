#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1412670b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_1412670b0(struct s_145302dc0_1 *a1)
{
    struct s_1412670b0_32 *v1;

    v1 = (struct s_1412670b0_32 *)sub_1412670f0(a1);
    if (v1 == NULL) {
        return;
    }
    v1->f0x18_32 = *(uint32_u *)&g_14abbef40;
    sub_145302dc0((void *)v1 + 16, a1); return;
}

void *sub_1412670f0(void *a1)
{
    void *v1;

    v1 = (void *)sub_1409404a0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return sub_141267110();
    }
    return v1;
}

uint64_t sub_141267110(void)
{
    uint32_t v1, v3, v4, v5;
    uint64_t v2, v6;

    for (;;) {
        v1 = *(uint32_u *)&g_14a98e230;
        if (v1 > 31) {
            v2 = 0;
            break;
        }
        v3 = *(uint16_u *)(g_14a98e238 + ((uint64_t)v1 << 1));
        v4 = atomic_cas32((uint64_t)&g_14a98e230, v1, v3);
        if (v1 == v4) {
            v5 = atomic_add32((uint64_t)&g_14a98e234, 1);
            v6 = (uint64_t)v1 * 48;
            mfence();
            *(uint32_u *)&g_14a98dc24 = *(uint32_u *)&g_14a98dc24 | ((uint32_t)1 << ((uint8_t)v1 & 0x1f));
            *(uint16_u *)(g_14a98dc50 + v6) = v1;
            v2 = v6 + (uint64_t)&g_14a98dc30;
            break;
        }
    }
    return v2;
}
