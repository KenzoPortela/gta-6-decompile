#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442e77b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/scene/scene_1442e7720.h"

int8_t class_1465cbba0::vf4(struct s_140a7ba40_1 *a2)
{
    struct s_1442e77b0_32 *v1;
    struct s_1442e77b0_33 *v2;
    uint32_t v3, v7, v8, v9, v12, v13, v14;
    uint64_t v4, v5;
    struct s_1442e77b0_34 *v6;
    float v10, v15;
    struct s_1442e77b0_35 *v11;
    bool v16, v17;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_1442e77b0_32 *)sub_140a7bac0(((struct s_140a7bac0_0 *)(a2->f0x90_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442e77b0_33 *)v1->f0x38_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x328_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        *(uint128_t *)local_48 = *(uint128_t *)(((char *)((void *)v2)) + 48);
        v5 = v3;
    } else {
        v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            *(uint128_t *)local_48 = *(uint128_t *)(((char *)((void *)v2)) + 48);
            v5 = v3;
        } else {
            v7 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            if (((v7 >> 17) & 0x3ff) != v3 >> 22) {
                *(uint128_t *)local_48 = *(uint128_t *)(((char *)((void *)v2)) + 48);
                v5 = v3;
            } else {
                v8 = v6->f0x30_32;
                if ((v7 & v8) != v8) {
                    *(uint128_t *)local_48 = *(uint128_t *)(((char *)((void *)v2)) + 48);
                    v5 = v3;
                } else if (v6->f0x0_64 == 0) {
                    *(uint128_t *)local_48 = *(uint128_t *)(((char *)((void *)v2)) + 48);
                    v5 = v3;
                } else {
                    local_38 = *(uint128_t *)(((char *)((void *)v2)) + 96);
                    sub_1417b1710(v3, v2->f0x330_64, ((struct s_140005a50_0 *)(local_48)), &local_38);
                    v9 = v2->f0x328_32;
                    v4 = v9 & 0x1ffff;
                    v5 = v9;
                }
            }
        }
    }
    v10 = *(float_u *)&local_48[8] - v2->f0x108_f32;
    if ((uint32_t)v4 == 0x1ffff) {
        *(uint128_t *)local_48 = *(uint128_t *)(((char *)((void *)v2)) + 48);
    } else {
        v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v5 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            *(uint128_t *)local_48 = *(uint128_t *)(((char *)((void *)v2)) + 48);
        } else {
            v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(uint32_t)v4 << 2));
            if (((v12 >> 17) & 0x3ff) != (uint32_t)v5 >> 22) {
                *(uint128_t *)local_48 = *(uint128_t *)(((char *)((void *)v2)) + 48);
            } else {
                v13 = v11->f0x30_32;
                if ((v12 & v13) != v13) {
                    *(uint128_t *)local_48 = *(uint128_t *)(((char *)((void *)v2)) + 48);
                } else if (v11->f0x0_64 == 0) {
                    *(uint128_t *)local_48 = *(uint128_t *)(((char *)((void *)v2)) + 48);
                } else {
                    local_38 = *(uint128_t *)(((char *)((void *)v2)) + 96);
                    sub_1417b1710(v5, v2->f0x330_64, ((struct s_140005a50_0 *)(local_48)), &local_38);
                }
            }
        }
    }
    v14 = this->f0x10_32;
    if (v14 > 5) {
        return 0;
    }
    v15 = *(float_u *)&local_48[8] - v2->f0xf8_f32;
    switch ((uint64_t)v14) {
    case 0:
        v16 = !(0.01f > as_f32((uint32_t)((uint128_t)as_u32(v15 - v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
        return !v16;
    case 1:
        v16 = !(as_f32((uint32_t)((uint128_t)as_u32(v15 - v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.01f);
        return !v16;
    case 2:
        v16 = !(v10 > v15);
        return !v16;
    case 3:
        v17 = !(v15 >= v10);
        break;
    case 4:
        v16 = !(v15 > v10);
        return !v16;
    case 5:
        v17 = !(v10 >= v15);
        break;
    default:
        __unreachable();
    }
    return !v17;
}
