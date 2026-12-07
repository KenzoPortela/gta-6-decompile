#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b600e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"

void sub_145b600e0(struct s_140b8f180_0 *a1, struct s_145b600e0_1 *a2)
{
    uint8_t v1, v2, v3;
    uint8_t local_1b[3];

    *(uint16_u *)local_1b = 0;
    *(uint8_t *)&local_1b[2] = 0;
    sub_140b8f180(a1, local_1b);
    v1 = *(uint8_t *)local_1b;
    sub_14025cea0(a2->f0x50_64, 0x43d4d2a0, v1 & 1);
    sub_14025cea0(a2->f0x50_64, 0xde1c99ff, (v1 & 2) >> 1);
    sub_14025cea0(a2->f0x50_64, 0xcac26a0, (v1 & 4) >> 2);
    sub_14025cea0(a2->f0x50_64, 0x808a9242, (v1 & 8) >> 3);
    sub_14025cea0(a2->f0x50_64, 0xd15c004f, (v1 & 0x10) >> 4);
    sub_14025cea0(a2->f0x50_64, 0x7e83da29, (v1 & 0x20) >> 5);
    sub_14025cea0(a2->f0x50_64, 0x542b3670, (v1 & 0x40) >> 6);
    sub_14025cea0(a2->f0x50_64, 0xcf63037e, v1 >> 7);
    v2 = *(uint8_t *)&local_1b[1];
    sub_14025cea0(a2->f0x50_64, 0x884d0d78, v2 & 1);
    sub_14025cea0(a2->f0x50_64, 0x7d88ac81, (v2 & 2) >> 1);
    sub_14025cea0(a2->f0x50_64, 0x90c74b03, (v2 & 4) >> 2);
    sub_14025cea0(a2->f0x50_64, 0x741166a6, (v2 & 8) >> 3);
    sub_14025cea0(a2->f0x50_64, 0xac0193b8, (v2 & 0x10) >> 4);
    sub_14025cea0(a2->f0x50_64, 0xb69bb6d2, (v2 & 0x20) >> 5);
    sub_14025cea0(a2->f0x50_64, 0xa7680e8, (v2 & 0x40) >> 6);
    sub_14025cea0(a2->f0x50_64, 0xb0466df0, v2 >> 7);
    v3 = *(uint8_t *)&local_1b[2];
    sub_14025cea0(a2->f0x50_64, 0xccf1e087, v3 & 1);
    sub_14025cea0(a2->f0x50_64, 0x14a7b7e7, (v3 & 2) >> 1);
    sub_14025cea0(a2->f0x50_64, 0x76df3cbb, (v3 & 4) >> 2);
    sub_14025cea0(a2->f0x50_64, 0xf0e4997a, (v3 & 8) >> 3);
    sub_14025cea0(a2->f0x50_64, 0x67aad655, (v3 & 0x10) >> 4); return;
}
