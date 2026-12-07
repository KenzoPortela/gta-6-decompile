#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142d32b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/network/network_142d31cf0.h"
#include "americas/src/sub_story/game/task/ai_142d325c0.h"
#include "americas/src/sub_story/game/task/ai_142d32940.h"
#include "americas/src/sub_story/game/peds/peds_144ae1930.h"
#include "americas/src/sub_story/game/peds/peds_144ae1980.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

uint64_t class_146374db0::vf8(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3)
{
    struct s_142d32b90_32 *v1;
    struct s_142d32b90_33 *v2;
    v256_t v3, v4, v8, v9;
    uint16_t v5;
    uint64_t v6;
    void *v7, *v10;
    uint8_t local_c8[32];
    uint8_t local_a8[48];
    uint8_t local_78[80];

    v1 = (struct s_142d32b90_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_142d32b90_33 *)v1->f0x2788_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142d32b90_32 *)sub_1414f2660(((void *)(a3->f0x0_64)), a3->f0x8_32, local_78);
    *(uint128_t *)(((char *)((void *)v2)) + 48) = *(uint128_t *)local_78;
    if (this->f0x28_8 == 1) {
        *(uint64_u *)local_78 = 0x3f80000000003009;
        *(uint64_u *)&local_78[8] = 0x1d4c00001d4c0;
        *(uint32_u *)&local_78[16] = 0;
        sub_144ae1930(((struct s_144ae1940_0 *)(&local_78[20])));
        sub_144ae1930(((struct s_144ae1940_0 *)(&local_78[40])));
        sub_144ae1930(((struct s_144ae1940_0 *)(&local_78[60])));
        sub_144ae1980(((struct s_144ae1940_0 *)(&local_78[20])));
        sub_144ae1980(((struct s_144ae1940_0 *)(&local_78[40])));
        v3 = *(v256_u *)local_78;
        v4 = *(v256_u *)&local_78[32];
        *(v256_u *)&local_a8[16] = *(v256_u *)&local_78[48];
        *(v256_u *)local_a8 = v4;
        *(v256_u *)local_c8 = v3;
        v5 = v2->f0xf8_16;
        if (v5 != v2->f0xfa_16) {
            v6 = v5;
        } else {
            sub_142d31cf0(((struct s_140145b90_0 *)(((char *)((void *)v2)) + 240)), (uint64_t)v5 + 16, v5);
            v6 = v2->f0xf8_16;
        }
        v7 = (void *)v2->f0xf0_64;
        v2->f0xf8_16 = v6 + 1;
        v8 = *(v256_u *)local_c8;
        v9 = *(v256_u *)local_a8;
        v1 = (struct s_142d32b90_32 *)(uint64_t)((uint32_t)((uint64_t)(uint16_t)v6 * 5) << 4);
        v10 = ((char *)(v7)) + (uint64_t)v1;
        *(v256_u *)(((char *)(v10)) + 48) = *(v256_u *)&local_a8[16];
        *(v256_u *)(((char *)(v10)) + 32) = v9;
        *(v256_u *)v10 = v8;
    }
    return (uint64_t)v1;
}
