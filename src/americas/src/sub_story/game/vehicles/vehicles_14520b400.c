#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14520b400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/audio/audio_144fc44c0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"

void sub_14520b400(void)
{
    int32_t v1, v2;
    void *v3, *v10;
    int64_t v4;
    uint32_t v5, v8, v9;
    uint64_t v6;
    struct s_14520b400_32 *v7;
    struct s_14520b400_33 *v11, *v12;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[24];

    local_5c = 0;
    local_60 = 0;
    sub_144fc44c0(&local_5c, &local_60, 32);
    v1 = local_5c;
    v2 = local_60;
    if (v1 >= v2) {
        return;
    }
    v3 = (void *)(uint64_t)((int64_t)v1 * 24 + 5534713448);
    v4 = v1;
    do {
        v5 = *(uint32_u *)(v3 - 8);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b8;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_b8;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b8;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_b8;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b8;
        v11 = *(ptr_u *)v3;
        if (v11 != NULL) {
            sub_144846b00(local_58, v10 + (uint32_t)v6 * v7->f0x8_32);
            sub_1451c5ee0(v11, local_58);
            v12 = *(ptr_u *)v3;
            v12->f0xbd0_16 = (v12->f0xbd6_8 & 4) != 0 ? (uint32_t)0 : 500;
        }
    continue_b8:
        v4 = v4 + 1;
        v3 = v3 + 24;
    } while (v4 < v2);
    return;
}
