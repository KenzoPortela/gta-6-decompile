#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141678f00.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"

uint64_t sub_141678f00(struct s_141678f00_0 *a1, struct s_141678f00_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v5, v7, v8, v10, v14, v19, v22;
    int32_t v3, v16;
    void *v4, *v9, *v12, *v15, *v17;
    int64_t v6;
    int16_t v11, v18;
    v256_t v13, v20, v21;
    uint8_t local_68[48];

    v1 = a1->f0x1d8_32;
    if (a1->f0x1df_8 == a2->f0x1df_8) {
        v2 = v1 << 1;
        return memcpy(a1->f0x0_64, a2->f0x0_64, (v2 << 4) + (v2 << 5));
    }
    v3 = a1->f0x1d4_32;
    if (v3 < 1) {
        return (uint32_t)v3;
    }
    v4 = (void *)a1->f0x0_64;
    v5 = (int64_t)(int32_t)(v1 << 1) * 48 + (uint64_t)v4;
    v6 = 0;
    v7 = (uint32_t)v3;
    do {
        v8 = v6 << 1;
        if (*(uint16_u *)(v4 + (int64_t)(int32_t)a1->f0x1d8_32 * 96 + v8 + 48) == 0xffff) goto continue_b10;
        v9 = (void *)a2->f0x0_64;
        v10 = *(int16_u *)(v5 + v8 + 48);
        v11 = *(uint16_u *)(v9 + (int64_t)(int32_t)a2->f0x1d8_32 * 96 + v8 + 48);
        if (v11 == -1) {
            v12 = (void *)sub_144da1090(a2, (uint32_t)v6, local_68);
        } else {
            v12 = v9 + (int64_t)v11 * 48;
        }
        v13 = *(v256_u *)v12;
        v14 = v10 * 48;
        v15 = v4 + v14;
        *(v256_u *)(v15 + 16) = *(v256_u *)(v12 + 16);
        *(v256_u *)v15 = v13;
        v16 = a2->f0x1d8_32;
        v17 = (void *)a2->f0x0_64;
        v18 = *(uint16_u *)(v17 + (int64_t)v16 * 96 + v8 + 48);
        if (v18 == -1) {
            sub_144da5ae0(a2, local_68, (uint32_t)v6);
        } else {
            v19 = (int64_t)v18 * 48 + ((uint64_t)v17 + (uint64_t)(uint32_t)v16 * 48);
            v20 = *(v256_u *)(v19 + 48);
            *(v256_u *)&local_68[16] = *(v256_u *)(v19 + 64);
            *(v256_u *)local_68 = v20;
        }
        v21 = *(v256_u *)local_68;
        v22 = v14 + ((uint64_t)a1->f0x1d8_32 * 48 + a1->f0x0_64);
        *(v256_u *)(v22 + 64) = *(v256_u *)&local_68[16];
        *(v256_u *)(v22 + 48) = v21;
        v7 = a1->f0x1d4_32;
        v4 = (void *)a1->f0x0_64;
    continue_b10:
        v6 = v6 + 1;
    } while (v6 < (int32_t)v7);
    return v7;
}
