#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439ac300.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int32_t sub_1439ac300(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v5, v6, v15;
    uint8_t v2;
    struct s_1439ac300_32 *v3;
    struct s_1439ac300_33 *v4, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v16;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    v1 = class_1462e6510__vf36((struct class_1462e6510 *)sub_145310cd0(a1));
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v2 == 255) {
        return 0;
    }
    v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
    if (v3 == NULL) {
        return 0;
    }
    local_4c = 0;
    local_38 = 0;
    local_48 = u128(0x3f80000000000000, 0x0);
    v4 = (struct s_1439ac300_33 *)v3->f0xb0_64;
    v5 = sub_1401cfec0(v3->f0xa8_64, v4->f0x0_64, v4->f0x30_32, 0x6ddef121, 0xaba63700, &local_38);
    v6 = (uint32_t)v5;
    if ((uint8_t)v5 != 0) {
        *(uint128_t *)a2 = local_38;
    }
    v7 = (struct s_1439ac300_33 *)v3->f0xb0_64;
    if ((uint8_t)sub_1401cfec0(v3->f0xa8_64, v7->f0x0_64, v7->f0x30_32, 0xd9ad1a74, 0xaba63700, &local_48) != 0) {
        *(uint128_t *)a3 = local_48;
        v6 = (v6 & 0xffffffffffffff00) | 1;
    }
    v8 = (struct s_1439ac300_33 *)v3->f0xb0_64;
    if ((uint8_t)sub_140005d30(v3->f0xa8_64, v8->f0x0_64, v8->f0x30_32, 0x9d1e216d, 0x7d08ce41, &local_4c) != 0) {
        *(uint32_u *)a4 = local_4c;
        v6 = (v6 & 0xffffffffffffff00) | 1;
    }
    v9 = (struct s_1439ac300_33 *)v3->f0xb0_64;
    if ((uint8_t)sub_140005d30(v3->f0xa8_64, v9->f0x0_64, v9->f0x30_32, 0x9d1e216d, 0x2af2aa12, &local_4c) != 0) {
        *(uint32_u *)a6 = local_4c;
        v6 = (v6 & 0xffffffffffffff00) | 1;
    }
    v10 = (struct s_1439ac300_33 *)v3->f0xb0_64;
    if ((uint8_t)sub_140005d30(v3->f0xa8_64, v10->f0x0_64, v10->f0x30_32, 0x9d1e216d, 0x2fadb368, &local_4c) != 0) {
        *(uint32_u *)a8 = local_4c;
        v6 = (v6 & 0xffffffffffffff00) | 1;
    }
    v11 = (struct s_1439ac300_33 *)v3->f0xb0_64;
    if ((uint8_t)sub_140005d30(v3->f0xa8_64, v11->f0x0_64, v11->f0x30_32, 0x9d1e216d, 0xc1481cf3, &local_4c) != 0) {
        *(uint32_u *)a5 = local_4c;
        v6 = (v6 & 0xffffffffffffff00) | 1;
    }
    v12 = (struct s_1439ac300_33 *)v3->f0xb0_64;
    if ((uint8_t)sub_140005d30(v3->f0xa8_64, v12->f0x0_64, v12->f0x30_32, 0x9d1e216d, 0xcb2730b1, &local_4c) != 0) {
        *(uint32_u *)a7 = local_4c;
        v6 = (v6 & 0xffffffffffffff00) | 1;
    }
    v13 = (struct s_1439ac300_33 *)v3->f0xb0_64;
    if ((uint8_t)sub_140005d30(v3->f0xa8_64, v13->f0x0_64, v13->f0x30_32, 0x9d1e216d, 0xe55b749, &local_4c) != 0) {
        *(uint32_u *)a9 = local_4c;
        v6 = (v6 & 0xffffffffffffff00) | 1;
    }
    v14 = (struct s_1439ac300_33 *)v3->f0xb0_64;
    v15 = a10;
    if ((uint8_t)sub_140005d30(v3->f0xa8_64, v14->f0x0_64, v14->f0x30_32, 0x4a5a04f4, 0x206b982, &local_4c) != 0) {
        *(uint32_u *)a11 = local_4c;
        v6 = (v6 & 0xffffffffffffff00) | 1;
    }
    v16 = (struct s_1439ac300_33 *)v3->f0xb0_64;
    sub_140005d30(v3->f0xa8_64, v16->f0x0_64, v16->f0x30_32, 0x60d0644c, 0, v15);
    return v6;
}
