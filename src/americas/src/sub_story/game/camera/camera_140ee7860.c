#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140ee7860.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"

void sub_140ee7860(struct s_140ee7860_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = atomic_add64((uint64_t)&g_1471b6378, 1);
    a1->f0x0_64 = v1;
    v2 = *(uint64_u *)&g_1471b6388;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    a1->f0x8_32 = (uint32_t)v3 & 0x7fffffff;
    a1->f0xc_32 = *(uint32_u *)&g_1471b6380;
    *(uint64_u *)&g_1471b6388 = v3;
    return;
}
