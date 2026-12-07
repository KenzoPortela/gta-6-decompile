#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14184cce0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401da1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/streaming/streaming_145418c80.h"

struct s_140f20b70_0 *sub_14184cce0(struct s_14529f360_0 *a1, struct s_14184cd80_1 *a2, struct s_14184cce0_2 *a3)
{
    struct s_140e466e0_0 *v1;
    uint8_t local_b0[144];

    v1 = (struct s_140e466e0_0 *)sub_14529f360(a1, a3->f0x88_8 & 1);
    sub_14184cd80(v1, a2, a3);
    if ((uint8_t)sub_1451565c0(a3->f0x40_32, a3->f0x58_32) == 0) {
        sub_1408b2e60(v1, local_b0);
        return (struct s_140f20b70_0 *)sub_140f20b70((void *)a1 + 5312, local_b0);
    }
    return sub_140f20b70((void *)a1 + 5312, a3);
}

uint64_t sub_14184cd80(struct s_140e466e0_0 *a1, struct s_14184cd80_1 *a2, struct s_14184cd80_2 *a3)
{
    struct s_145418c80_0 *v1;
    uint64_t v2;
    struct s_140792d60_0 *v3;
    v256_t v4;

    v1 = (struct s_145418c80_0 *)sub_140e466e0(a1, a3);
    if (v1 != NULL) {
        v1 = (struct s_145418c80_0 *)sub_145418c80(v1, a3->f0x58_32, a3->f0x70_32);
        if (v1 != NULL) {
            v2 = VCALL(v1, 5)(v1);
            if ((uint8_t)v2 == 0) {
                v1 = (struct s_145418c80_0 *)v2;
            } else {
                *(uint32_u *)((void *)v1 + 304) = a2->f0x10_32;
                v3 = (struct s_140792d60_0 *)sub_140792d60((void *)v1 + 320, (void *)a2 + 32);
                v4 = *(v256_u *)((void *)a2 + 164);
                *(v256_u *)((void *)v1 + 432) = *(v256_u *)((void *)a2 + 144);
                *(v256_u *)((void *)v1 + 452) = v4;
                v1 = (struct s_145418c80_0 *)v3;
            }
        }
    }
    return (uint64_t)v1;
}
