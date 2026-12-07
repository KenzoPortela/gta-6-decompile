#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572a310.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"

void sub_14572a310(struct s_14572a310_0 *a1, uint32_t a2, void *a3)
{
    uint16_t v1;
    uint64_t v2, v3;
    uint8_t local_78[93];

    a1->f0x30_32 = a2;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)a3;
    if (a1->f0x34_32 != 0) {
        sub_140255b70();
        a1->f0x34_32 = 0;
        v1 = a1->f0x30_16;
        v2 = a1->f0x32_16;
    } else {
        v1 = a2;
        v2 = a2 >> 16;
    }
    if ((uint8_t)sub_144d9d7a0(v1, v2) != 0) {
        *(uint64_u *)local_78 = 0;
        *(uint128_t *)&local_78[16] = *(uint128_t *)a3;
        *(uint32_u *)&local_78[32] = 0x41f00000;
        *(uint128_u *)&local_78[36] = 0;
        *(uint32_u *)&local_78[52] = 0xffffffff;
        *(uint128_t *)&local_78[64] = 0;
        *(uint64_u *)&local_78[80] = 0;
        *(uint32_u *)&local_78[88] = 0x3fc00000;
        *(uint16_u *)&local_78[56] = 0xffc7;
        *(uint32_u *)&local_78[40] = 96;
        *(uint8_t *)&local_78[92] = 255;
        a1->f0x34_32 = (uint32_t)sub_143a8edd0(local_78);
        v3 = 1;
    } else {
        v3 = 2;
    }
    sub_145309ff0(a1, v3); return;
}
