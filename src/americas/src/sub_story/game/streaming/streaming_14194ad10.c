#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14194ad10.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194ae00.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"

int32_t sub_14194ad10(struct s_14194ad10_0 *a1)
{
    v256_t v1, v3;
    uint32_t v2, v4, v5;
    uint8_t local_68[48];
    uint8_t local_38[31];

    a1->f0x18_64 = a1->f0x18_64 & 0xffff9ffffffffffc;
    a1->f0x10_8 = a1->f0x10_8 & 0xf7;
    a1->f0x2290_64 = 0;
    sub_14194ae00(a1, 0);
    a1->f0x22c0_64 = 5;
    a1->f0x22f8_8 = 255;
    sub_14194ab30(local_68);
    v1 = *(v256_u *)local_68;
    *(v256_u *)((void *)a1 + 288) = *(v256_u *)&local_68[16];
    *(v256_u *)((void *)a1 + 272) = v1;
    sub_144fdafd0((void *)a1 + 320, local_38);
    v2 = *(uint32_u *)&local_38[27];
    a1->f0x158_32 = *(uint32_u *)&local_38[24];
    a1->f0x15b_32 = v2;
    sub_14194ab30(local_68);
    v3 = *(v256_u *)local_68;
    *(v256_u *)((void *)a1 + 368) = *(v256_u *)&local_68[16];
    *(v256_u *)((void *)a1 + 352) = v3;
    sub_144fdafd0((void *)a1 + 400, local_38);
    v4 = *(uint32_u *)&local_38[24];
    v5 = *(uint32_u *)&local_38[27];
    a1->f0x1a8_32 = v4;
    a1->f0x1ab_32 = v5;
    return v4;
}
