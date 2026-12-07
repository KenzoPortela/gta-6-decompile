#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144995a90.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/script/script_14311f0d0.h"

struct s_144995a90_0 *sub_144995a90(struct s_144995a90_0 *a1, struct s_144995a90_1 *a2)
{
    uint64_t v1, v2, v3;

    a1->f0x0_64 = 35;
    v1 = a2->f0x0_64;
    if ((((uint32_t)v1 > 35) | ((uint32_t)(v1 >> 32) == 0)) == 0) {
        if ((uint32_t)(v1 >> 32) >= 36) {
            a1->f0x0_32 = (uint32_t)(v1 >> 32);
        }
        memcpy(((char *)((void *)a1)) + 16, ((char *)((void *)a2)) + 16, (uint64_t)(uint32_t)(v1 >> 32) << 5);
        v1 = a2->f0x0_64;
    }
    a1->f0x0_64 = v1;
    a2->f0x0_64 = 35;
    ((struct class_1463cd390 *)((struct class_1463cd390 *)((uint64_t)a1 + 1136)))->ctor_2(((struct s_1400016d0_33 *)(((char *)((void *)a2)) + 1136)));
    a1->f0x2290_8 = a2->f0x2290_8;
    a1->f0x22a0_64 = 35;
    v2 = a2->f0x22a0_64;
    if ((((uint32_t)v2 > 35) | ((uint32_t)(v2 >> 32) == 0)) == 0) {
        if ((uint32_t)(v2 >> 32) >= 36) {
            a1->f0x22a0_32 = (uint32_t)(v2 >> 32);
        }
        memcpy(((char *)((void *)a1)) + 8872, ((char *)((void *)a2)) + 8872, (uint64_t)(uint32_t)(v2 >> 32) << 2);
        v2 = a2->f0x22a0_64;
    }
    a1->f0x22a0_64 = v2;
    a2->f0x22a0_64 = 35;
    a1->f0x2334_64 = 10;
    v3 = a2->f0x2334_64;
    if ((((uint32_t)v3 > 10) | ((uint32_t)(v3 >> 32) == 0)) == 0) {
        if ((uint32_t)(v3 >> 32) >= 11) {
            a1->f0x2334_32 = (uint32_t)(v3 >> 32);
        }
        memcpy(((char *)((void *)a1)) + 9020, ((char *)((void *)a2)) + 9020, (uint64_t)(uint32_t)(v3 >> 32) << 2);
        v3 = a2->f0x2334_64;
    }
    a1->f0x2334_64 = v3;
    a2->f0x2334_64 = 10;
    a1->f0x2380_32 = a2->f0x2380_32;
    *(uint128_t *)(((char *)((void *)a1)) + 9072) = *(uint128_t *)(((char *)((void *)a2)) + 9072);
    return a1;
}
