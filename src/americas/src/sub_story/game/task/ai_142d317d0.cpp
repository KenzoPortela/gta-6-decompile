#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d317d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_142d31770.h"
#include "americas/src/sub_story/game/network/network_142d31cf0.h"
#include "americas/src/sub_story/game/peds/peds_144ae1930.h"
#include "americas/src/sub_story/game/peds/peds_144ae1980.h"
#include "americas/src/sub_story/game/peds/peds_144ae1a40.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

uint64_t class_1463752b0::vf9(struct s_140001440_32 *a2)
{
    struct s_142d317d0_32 *v1;
    struct s_142d317d0_33 *v2;
    v256_t v3, v4, v8, v9, v11, v12, v13, v14, v15, v16, v20, v21;
    uint16_t v5, v17;
    uint64_t v6, v18;
    void *v7, *v10, *v19, *v22;
    uint8_t local_208[400];
    uint8_t local_78[80];

    v1 = (struct s_142d317d0_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_142d317d0_33 *)v1->f0x2788_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    *(uint64_u *)&local_208[320] = 0x3f80000000003009;
    *(uint64_u *)&local_208[328] = 0x6400000064;
    *(uint32_u *)&local_208[336] = 0;
    sub_144ae1930(((struct s_144ae1940_0 *)(&local_208[340])));
    sub_144ae1930(((struct s_144ae1940_0 *)(&local_208[360])));
    sub_144ae1930(((struct s_144ae1940_0 *)(&local_208[380])));
    sub_144ae1980(((struct s_144ae1940_0 *)(&local_208[340])));
    sub_144ae1980(((struct s_144ae1940_0 *)(&local_208[360])));
    v3 = *(v256_u *)&local_208[320];
    v4 = *(v256_u *)&local_208[352];
    *(v256_u *)&local_208[208] = *(v256_u *)&local_208[368];
    *(v256_u *)&local_208[192] = v4;
    *(v256_u *)&local_208[160] = v3;
    v5 = v2->f0xf8_16;
    if (v5 != v2->f0xfa_16) {
        v6 = v5;
    } else {
        sub_142d31cf0(((struct s_140145b90_0 *)(((char *)((void *)v2)) + 240)), (uint64_t)v5 + 16, v5);
        v6 = v2->f0xf8_16;
    }
    v7 = (void *)v2->f0xf0_64;
    v2->f0xf8_16 = v6 + 1;
    v8 = *(v256_u *)&local_208[192];
    v9 = *(v256_u *)&local_208[160];
    v10 = ((char *)(v7)) + ((uint32_t)((uint64_t)(uint16_t)v6 * 5) << 4);
    *(v256_u *)(((char *)(v10)) + 48) = *(v256_u *)&local_208[208];
    *(v256_u *)(((char *)(v10)) + 32) = v8;
    *(v256_u *)v10 = v9;
    *(uint64_u *)local_208 = 0x3f80000000003007;
    *(uint64_u *)&local_208[8] = 0xc8000009c4;
    *(uint32_u *)&local_208[16] = 200;
    sub_144ae1930(((struct s_144ae1940_0 *)(&local_208[20])));
    sub_144ae1930(((struct s_144ae1940_0 *)(&local_208[40])));
    sub_144ae1930(((struct s_144ae1940_0 *)(&local_208[60])));
    sub_144ae1980(((struct s_144ae1940_0 *)(&local_208[20])));
    sub_144ae1980(((struct s_144ae1940_0 *)(&local_208[40])));
    if (this->f0x28_32 == 3) {
        *(uint64_u *)&local_208[240] = 0x3f80000000003005;
        *(uint64_u *)&local_208[248] = 0xc8000009c4;
        *(uint32_u *)&local_208[256] = 200;
        sub_144ae1930(((struct s_144ae1940_0 *)(&local_208[260])));
        sub_144ae1930(((struct s_144ae1940_0 *)(&local_208[280])));
        sub_144ae1930(((struct s_144ae1940_0 *)(&local_208[300])));
        sub_144ae1980(((struct s_144ae1940_0 *)(&local_208[260])));
        sub_144ae1980(((struct s_144ae1940_0 *)(&local_208[280])));
        v11 = *(v256_u *)&local_208[240];
        v12 = *(v256_u *)&local_208[272];
        *(v256_u *)&local_208[48] = *(v256_u *)&local_208[288];
        *(v256_u *)&local_208[32] = v12;
        *(v256_u *)local_208 = v11;
    }
    v13 = *(v256_u *)local_208;
    v14 = *(v256_u *)&local_208[32];
    *(v256_u *)&local_78[48] = *(v256_u *)&local_208[48];
    *(v256_u *)&local_78[32] = v14;
    *(v256_u *)local_78 = v13;
    v1 = (struct s_142d317d0_32 *)sub_144ae1a40(v2, local_78);
    if ((uint8_t)(uint64_t)v1 == 0) {
        v15 = *(v256_u *)local_208;
        v16 = *(v256_u *)&local_208[32];
        *(v256_u *)&local_208[128] = *(v256_u *)&local_208[48];
        *(v256_u *)&local_208[112] = v16;
        *(v256_u *)&local_208[80] = v15;
        v17 = v2->f0xf8_16;
        if (v17 != v2->f0xfa_16) {
            v18 = v17;
        } else {
            sub_142d31cf0(((struct s_140145b90_0 *)(((char *)((void *)v2)) + 240)), (uint64_t)v17 + 16, v17);
            v18 = v2->f0xf8_16;
        }
        v19 = (void *)v2->f0xf0_64;
        v2->f0xf8_16 = v18 + 1;
        v20 = *(v256_u *)&local_208[80];
        v21 = *(v256_u *)&local_208[112];
        v1 = (struct s_142d317d0_32 *)(uint64_t)((uint32_t)((uint64_t)(uint16_t)v18 * 5) << 4);
        v22 = ((char *)(v19)) + (uint64_t)v1;
        *(v256_u *)(((char *)(v22)) + 48) = *(v256_u *)&local_208[128];
        *(v256_u *)(((char *)(v22)) + 32) = v21;
        *(v256_u *)v22 = v20;
    }
    return (uint64_t)v1;
}
