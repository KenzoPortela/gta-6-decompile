#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1443822a0.h"
#include "americas/src/sub_story/game/scene/scene_1443491d0.h"
#include "americas/src/sub_story/game/scene/scene_144349270.h"

struct class_1465e8510 *sub_1443822a0(struct class_1465e8510 *a1, uint32_t a2, float a3, float a4)
{
    uint32_t local_3c;

    ((struct class_1465e8510 *)(a1))->ctor();
    sub_144382300(&local_3c, a2);
    a1->f0x8_32 = local_3c;
    a1->f0xc_32 = as_u32(a3);
    a1->f0x10_32 = as_u32(a4);
    return a1;
}

void sub_144382300(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 2) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1465ec6f8 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}
