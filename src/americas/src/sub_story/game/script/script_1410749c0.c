#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1410749c0.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/task/ai_14524dab0.h"

int32_t sub_1410749c0(struct s_1410749c0_0 *a1, uint32_t a2)
{
    struct s_1410749c0_32 *v1;
    uint64_t v2;
    struct s_1410749c0_33 *v3, *v7;
    uint32_t v4, v6, v8, v9;
    struct s_1410749c0_35 *v5;
    uint8_t local_68[61];

    *(uint128_u *)&local_68[12] = 0;
    *(uint128_t *)local_68 = 0;
    *(uint128_t *)&local_68[32] = 0;
    *(uint128_u *)&local_68[44] = 0;
    *(uint8_t *)&local_68[60] = 1;
    v1 = (struct s_1410749c0_32 *)a1->f0x8_64;
    v2 = sub_14524dab0(v1, local_68);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = (struct s_1410749c0_33 *)v1->f0x0_64;
    v4 = ((uint32_t)v3->f0xc_16 & 0xfff) * v3->f0x8_32;
    *(uint32_u *)&local_68[12] = v4;
    *(uint32_u *)&local_68[8] = v4;
    v5 = *(ptr_u *)(a1->f0x0_64 + 272);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x180_16;
    }
    v7 = *(ptr_u *)a1->f0x8_64;
    v8 = v7->f0x8_32;
    v9 = ((uint32_t)v7->f0xc_16 & 0xfff) * (v8 < v6 ? v8 : v6);
    memcpy(&g_147887838, *(uint64_u *)local_68, a2 < v9 ? a2 : v9);
    sub_144e8abd0(local_68);
    return v2;
}
