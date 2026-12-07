#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408aaf50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/task/ai_1406292b0.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea5480.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1408aaf50_0 *sub_1408aaf50(struct s_1408aaf50_0 *a1, struct s_1408aaf50_1 *a2)
{
    void *v1;
    uint64_t v2, v3;
    struct s_1406292b0_0 *v4;
    uint8_t local_2c[4];

    v1 = (void *)a1 + 8;
    a1->f0x0_64 = 0;
    sub_14540ab70(v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        a1->f0xc_32 = 0;
    }
    a1->f0xc_32 = a2->f0x0_32;
    a1->f0x12_8 = a2->f0x6_8;
    a1->f0x10_16 = a2->f0x4_16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        a1->f0x13_8 = 0;
    }
    a1->f0x13_8 = a2->f0x7_8;
    a1->f0x14_8 = a2->f0x8_8;
    v4 = (struct s_1406292b0_0 *)a1->f0x0_64;
    if (v4 != NULL) {
        sub_1406292b0(v4, local_2c, (void *)a1 + 12);
        sub_140426f90(v1, local_2c);
        sub_144ea5460(local_2c);
        sub_14046d540(v1);
    } else {
        sub_144ea5480(v1);
    }
    return a1;
}
