#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/network/network_144f52420.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_14506ce90.h"

int32_t sub_14049fe10(struct s_14049fe10_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint16_t v1, v10;
    uint32_t v2, v7, v8, v12, v16, v18, v20, v22;
    bool v3, v6, v17;
    struct s_14049fe10_32 *v4, *v11;
    uint64_t v5, v9, v15, v21;
    uint128_t v13, v19;
    struct s_14049fe10_33 *v14;
    float v23;
    void *v24, *v25, *v26;
    uint8_t local_85;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_7c[36];

    if (((uint64_t)a3 | (uint64_t)a4) == 0) {
        v1 = a1->f0x18_16;
        if (v1 == 0) {
            return 0;
        }
        v2 = a2 & 0x3fffff;
        v3 = v2 != 0x3fffff;
        v4 = (struct s_14049fe10_32 *)a1->f0x10_64;
        v5 = (uint64_t)v1 - 1;
        for (;;) {
            v6 = v2 == 0x3fffff;
            sub_144f52420(v4, local_7c);
            v7 = *(uint32_u *)local_7c & 0x3fffff;
            v8 = v7 == 0x3fffff ? (uint32_t)v6 : (uint32_t)((v2 == v7) & v3);
            v9 = v5 - 1;
            if ((uint8_t)v8 != 0) {
                return v8;
            }
            if (v5 != 0) {
                v4 = (void *)v4 + 72;
                v5 = v9;
            } else {
                break;
            }
        }
        return v8;
    }
    if (a3 != NULL) {
        *(uint64_u *)a3 = 0;
    }
    if (a4 != NULL) {
        *(uint32_u *)a4 = 0xffffffff;
    }
    v10 = a1->f0x18_16;
    if (v10 == 0) {
        return 0;
    }
    v11 = (struct s_14049fe10_32 *)a1->f0x10_64;
    v12 = a2 & 0x3fffff;
    *(ptr_u *)&local_7c[4] = a3;
    *(ptr_u *)&local_7c[12] = a4;
    *(ptr_u *)&local_7c[28] = a1;
    local_85 = v12 != 0x3fffff;
    *(ptr_u *)&local_7c[20] = v11;
    v13 = 0;
    v14 = NULL;
    v15 = 0;
    v16 = 0xffffffff;
    do {
        v17 = v12 == 0x3fffff;
        sub_144f52420(v11, &local_80);
        v18 = local_80 & 0x3fffff;
        if ((uint8_t)(v18 == 0x3fffff ? (uint32_t)v17 : (uint32_t)((v12 == v18) & local_85)) == 1) {
            v13 = insert128(v13, as_u32(as_f32((uint32_t)v13) + v11->f0x10_f32), 0, 32);
            v14 = (struct s_14049fe10_33 *)(uint64_t)((uint32_t)(uint64_t)v14 + 1);
            v16 = v15;
        }
        v15 = v15 + 1;
        v11 = (void *)v11 + 72;
    } while (v10 != v15);
    if ((uint32_t)(uint64_t)v14 == 0) {
        return 0;
    }
    if ((uint32_t)(uint64_t)v14 != 1) {
        v19 = sub_14503ff50(0.0, v13);
        if ((int32_t)v16 < 0) {
            return 0;
        }
        v14 = *(ptr_u *)(*(uint64_u *)&local_7c[28] + 16);
        v20 = 0xffffffff;
        v21 = v16 + 1;
        for (;;) {
            sub_144f52420(v14, &local_84);
            v22 = local_84 & 0x3fffff;
            if ((uint8_t)(v22 == 0x3fffff ? (uint32_t)v17 : (uint32_t)((v12 == v22) & local_85)) != 1) goto continue_b28;
            v23 = v14->f0x10_f32;
            v20 = v20 + 1;
            if (v23 >= as_f32((uint32_t)v19)) break;
            v19 = insert128(v19, as_u32(as_f32((uint32_t)v19) - v23), 0, 32);
        continue_b28:
            if (v21 == 1) {
                return 0;
            }
            v14 = (void *)v14 + 72;
            v21 = v21 - 1;
        }
        v24 = *(ptr_u *)&local_7c[4];
        if (v24 != NULL) {
            *(uint64_u *)v24 = sub_14506ce90(v14, 1);
        }
        v25 = *(ptr_u *)&local_7c[12];
    } else {
        v26 = *(ptr_u *)&local_7c[4];
        v25 = *(ptr_u *)&local_7c[12];
        if (v26 != NULL) {
            *(uint64_u *)v26 = sub_14506ce90(*(uint64_u *)&local_7c[20] + (uint64_t)v16 * 72, 1);
        }
        v20 = 0;
    }
    if (v25 != NULL) {
        *(uint32_u *)v25 = v20;
    }
    return ((uint64_t)v14 & 0xffffffffffffff00) | 1;
}
