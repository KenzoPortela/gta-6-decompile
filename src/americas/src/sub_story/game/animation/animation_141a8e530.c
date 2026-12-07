#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141a8e530.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/network/network_141a8e490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_141a8e530(struct s_141a8e530_0 *a1, uint32_t a2, float a3)
{
    struct s_141a8e530_32 *v1;
    struct s_141a8e530_33 *v2;

    if (a2 == -1) {
        return;
    }
    sub_141a8e5e0(sub_144f3a0b0(a1, 0), a2);
    v1 = (struct s_141a8e530_32 *)sub_144d9f7c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141a8e530_33 *)v1->f0x1eb0_64;
    if (v2 == NULL) {
        return;
    }
    v2->f0x4a2_8 = 1;
    if (a3 >= 0.0f) {
        v2->f0x3d4_f32 = a3;
    }
    if (v2->f0x48c_8 != 0 || (v2->f0x48d_8 & 1) != 0 || v2->f0x48e_8 == 1) {
        sub_140626fe0(v2); return;
    }
    return;
}

void sub_141a8e5e0(struct s_141a8e5e0_0 *a1, uint32_t a2)
{
    struct s_141a8e5e0_32 *v1, *v5, *v8, *v13;
    void *v2, *v6, *v7, *v10;
    uint64_t v3, v4, v9, v11, v12;
    uint64_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];

    if (a1 == NULL) {
        return;
    }
    if (a2 <= 4) {
        switch ((uint64_t)a2) {
        case 0:
            v1 = (struct s_141a8e5e0_32 *)a1->f0x8_64;
            *(uint128_t *)local_58 = 0;
            *(uint128_t *)local_48 = 0;
            sub_1418d8b20(local_48, 2);
            v2 = *(ptr_u *)&local_48[8];
            *(uint64_u *)v2 = 0x115632a45c66421b;
            *(uint32_u *)&local_48[4] = 2;
            v3 = (uint64_t)local_48;
            v4 = (uint64_t)local_58;
            break;
        case 1:
            v5 = (struct s_141a8e5e0_32 *)a1->f0x8_64;
            v2 = (void *)sub_144d9c140(4, 4);
            *(ptr_u *)&local_58[8] = v2;
            if (v2 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)local_58 = 1;
            *(uint32_u *)v2 = 0x115632a4;
            *(uint32_u *)&local_58[4] = 1;
            v6 = (void *)sub_144d9c140(4, 4);
            *(ptr_u *)&local_48[8] = v6;
            if (v6 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)local_48 = 1;
            *(uint32_u *)v6 = 0x5c66421b;
            *(uint32_u *)&local_48[4] = 1;
            v7 = (void *)sub_1412e1d30(v5->f0x20_64, v5->f0x28_16, 9, local_48, local_58);
            sub_144d9c130(v6);
            sub_144d9c130(v2);
            sub_1404832e0(a1, v7); return;
        case 2:
            v1 = (struct s_141a8e5e0_32 *)a1->f0x8_64;
            *(uint128_t *)local_58 = 0;
            *(uint128_t *)local_48 = 0;
            sub_1418d8b20(local_48, 1);
            v2 = *(ptr_u *)&local_48[8];
            *(uint32_u *)v2 = 0xd809f78b;
            *(uint32_u *)&local_48[4] = 1;
            v3 = (uint64_t)local_48;
            v4 = (uint64_t)local_58;
            break;
        case 3:
            v8 = (struct s_141a8e5e0_32 *)a1->f0x8_64;
            *(uint128_t *)local_58 = 0;
            *(uint128_t *)local_48 = 0;
            v9 = v8->f0x28_16;
            v10 = (void *)v8->f0x20_64;
            local_68 = (uint64_t)local_58;
            v11 = 4;
            v12 = (uint64_t)local_48;
            v7 = (void *)sub_1412e1d30(v10, v9, v11, v12, local_68);
            sub_1404832e0(a1, v7); return;
        case 4:
            v13 = (struct s_141a8e5e0_32 *)a1->f0x8_64;
            *(uint128_t *)local_58 = 0;
            *(uint128_t *)local_48 = 0;
            v9 = v13->f0x28_16;
            v10 = (void *)v13->f0x20_64;
            local_68 = (uint64_t)local_58;
            v11 = 1;
            v12 = (uint64_t)local_48;
            v7 = (void *)sub_1412e1d30(v10, v9, v11, v12, local_68);
            sub_1404832e0(a1, v7); return;
        default:
            __unreachable();
        }
        v7 = (void *)sub_1412e1d30(v1->f0x20_64, v1->f0x28_16, 9, v3, v4);
        sub_144d9c130(v2);
        sub_1404832e0(a1, v7); return;
    }
    v7 = NULL;
    sub_1404832e0(a1, v7); return;
}
