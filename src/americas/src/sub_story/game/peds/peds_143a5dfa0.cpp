#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a5dfa0.h"
#include "americas/src/sub_story/game/network/network_142d31cf0.h"
#include "americas/src/sub_story/game/task/ai_142d325c0.h"
#include "americas/src/sub_story/game/peds/peds_142d3c980.h"
#include "americas/src/sub_story/game/peds/peds_144ae1930.h"
#include "americas/src/sub_story/game/peds/peds_144ae1980.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int8_t class_146524da0::vf21()
{
    uint8_t v1, v3;
    struct s_143a5dfa0_33 *v2;
    struct s_143a5dfa0_34 *v4;
    uint16_t v5;
    uint64_t v6, v10;
    void *v7, *v11;
    v256_t v8, v9;
    uint8_t local_70[80];

    v1 = this->f0x1f8_8;
    if ((v1 & 1) == 0) {
        return v1 & 1;
    }
    v2 = (struct s_143a5dfa0_33 *)sub_144da6540(*(uint32_u *)(this->f0x10_64 + 156));
    v3 = 1;
    if (v2 == NULL) {
        return v3 & 1;
    }
    v4 = (struct s_143a5dfa0_34 *)v2->f0x2788_64;
    if (v4 != NULL) {
        *(uint64_u *)local_70 = 0x3f80000000003009;
        *(uint64_u *)&local_70[8] = 0x6400000064;
        *(uint32_u *)&local_70[16] = 0;
        sub_144ae1930(((struct s_144ae1940_0 *)(&local_70[20])));
        sub_144ae1930(((struct s_144ae1940_0 *)(&local_70[40])));
        sub_144ae1930(((struct s_144ae1940_0 *)(&local_70[60])));
        sub_144ae1980(((struct s_144ae1940_0 *)(&local_70[20])));
        sub_144ae1980(((struct s_144ae1940_0 *)(&local_70[40])));
        v5 = v4->f0xf8_16;
        if (v5 != v4->f0xfa_16) {
            v6 = v5;
        } else {
            sub_142d31cf0(((struct s_140145b90_0 *)(((char *)((void *)v4)) + 240)), (uint64_t)v5 + 16, v5);
            v6 = v4->f0xf8_16;
        }
        v7 = (void *)v4->f0xf0_64;
        v4->f0xf8_16 = v6 + 1;
        v8 = *(v256_u *)local_70;
        v9 = *(v256_u *)&local_70[32];
        v10 = (uint32_t)((uint64_t)(uint16_t)v6 * 5) << 4;
        v11 = ((char *)(v7)) + v10;
        *(v256_u *)(((char *)(v11)) + 48) = *(v256_u *)&local_70[48];
        *(v256_u *)(((char *)(v11)) + 32) = v9;
        *(v256_u *)v11 = v8;
        v3 = this->f0x1f8_8;
    }
    return v3 & 1;
}
