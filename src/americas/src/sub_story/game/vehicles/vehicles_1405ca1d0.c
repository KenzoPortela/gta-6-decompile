#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405ca1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1453153b0.h"

void sub_1405ca1d0(struct s_1405ca1d0_0 *a1, void *a2)
{
    uint32_t v1, v5, v6, v8;
    uint64_t v2;
    struct s_144fa1310_2 *v3;
    struct s_1405ca1d0_32 *v4;
    struct s_1405ca1d0_33 *v7;
    uint128_t v9;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xdf1fb4f)   != 0) {
        VCALL(a1, 13)(a1, a2); return;
    }
    v1 = a1->f0x88_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_144fa1310_2 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = (struct s_1405ca1d0_33 *)a1->f0xc88_64;
    local_48 = *(uint128_u *)((void *)a1 + 3200);
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 1);
    }
    sub_144fa1310(&local_38, &local_48, v3);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_38)) & 7) != 0) {
        v9 = local_38;
    } else {
        sub_1453153b0((void *)a1 + 80, &local_28);
        v9 = local_28;
    }
    *(uint128_t *)a2 = v9;
    return;
}
