#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cac980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_140803d20.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"

int32_t sub_141cac980(struct class_146663950 *a1)
{
    uint32_t v1, v2, v5, v7, v8, v9, v10, v12, v14, v15, v17;
    uint64_t v3, v6;
    struct s_141cac980_32 *v4;
    struct s_141cac980_33 *v11;
    struct s_141cac980_34 *v13;
    struct s_141cac980_35 *v16;

    v1 = a1->f0x140_32;
    v2 = a1->f0x310_32;
    v3 = ((uint64_t)((v1 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v4 = *(ptr_u *)v3;
    v5 = v1 & 0x1ffff;
    v6 = (uint64_t)v5 << 2;
    v7 = *(uint32_u *)(v4->f0x28_64 + v6);
    v8 = v7 >> 17;
    v9 = v4->f0x30_32;
    v10 = v1 >> 22;
    v11 = (struct s_141cac980_33 *)((uint64_t (*)(FD_ANYARGS))sub_140803d20)(((v10 ^ (v8 & 0x3ff)) | ((v7 & v9) ^ v9)) != 0 ? 0 : v4->f0x8_32 * v5 + v4->f0x0_64, v2, (uint8_t)v8);
    if (v11 == NULL) {
        return 0;
    }
    v12 = v11->f0x58_32;
    if ((v12 >> 23) & 1) {
        return 1;
    }
    v13 = *(ptr_u *)v3;
    v14 = v13->f0x30_32;
    v15 = *(uint32_u *)(v13->f0x28_64 + v6);
    v16 = (struct s_141cac980_35 *)((void * (*)(FD_ANYARGS))sub_144ed5ad0)(((v10 ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) != 0 ? 0 : v5 * v13->f0x8_32 + v13->f0x0_64, v2, (uint8_t)v14);
    if (v16 == NULL || !((v12 >> 29) & 1) || (int8_t)a1->f0x1c4_8 < 0 || v16->f0x34_32 != 4) {
        v17 = 0;
    } else {
        v17 = 1;
    }
    return v17;
}
