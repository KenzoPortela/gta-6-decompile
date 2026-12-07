#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f0e30.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/network/network_1400faaa0.h"
#include "americas/src/sub_story/game/peds/peds_140391380.h"
#include "americas/src/sub_story/game/network/network_1404d36f0.h"
#include "americas/src/sub_story/game/camera/camera_1404d39a0.h"
#include "americas/src/sub_story/game/network/network_145537d70.h"

void sub_1418f0e30(void *a1, struct s_1418f0e30_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v8, v9, v18, v24, v25;
    uint32_t v5, v6, v7, v11, v12, v13, v20, v22, v26, v27, v28, v29, v31;
    struct s_1418f0e30_32 *v10;
    void *v14;
    struct s_1400fa100_2 *v15, *v17;
    struct s_1418f0e30_33 *v16;
    uint8_t v19, v21, v23, v30;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t local_44[4];

    v1 = a2->f0x1c_32;
    if (v1 < 1) {
        return;
    }
    v2 = *(uint64_u *)&g_1487703a0;
    local_70 = (uint64_t)a2;
    local_58 = (uint64_t)a1;
    local_60 = ((int64_t)v1 << 4) + ((int64_t)v1 << 6);
    local_68 = v2;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 8;
    do {
        v9 = a2->f0x30_64 + v3;
        v10 = *(ptr_u *)(v9 + 48);
        if (v10 == NULL) {
            v10 = *(ptr_u *)(v9 + 24);
            if (v10 == NULL) {
                v10 = *(ptr_u *)v9;
                if (v10 == NULL) {
                    v11 = v6;
                    v12 = v5;
                    v13 = v4;
                    goto continue_b10;
                }
            }
        }
        v14 = (void *)a2->f0x20_64;
        v15 = (struct s_1400fa100_2 *)v10->f0x10_64;
        local_74 = v7;
        *(uint64_u *)local_50 = v4;
        v16 = *(ptr_u *)(v14 + v8);
        if (v16 != NULL) {
            sub_1404d39a0(v16->f0x8_64, local_44);
            v17 = (struct s_1400fa100_2 *)sub_1400fa100(local_68, local_44, v15);
            v15 = v17 != NULL ? v17 : v15;
        }
        sub_145537d70((void *)v10 + 32, v15);
        v18 = VCALL(v10, 8)(v10, 0);
        v19 = (uint8_t)v18 | (uint8_t)v6;
        v11 = ((uint64_t)(uint32_t)v18 & 0xffffffffffffff00) | v19;
        v20 = ((uint32_t (*)(FD_ANYARGS))VCALL(v10, 8))(v10, 0)   & 2;
        v21 = (uint8_t)(v20 >> 1) | (uint8_t)v5;
        v12 = ((uint64_t)(v20 >> 1) & 0xffffffffffffff00) | v21;
        v22 = ((uint32_t (*)(FD_ANYARGS))VCALL(v10, 8))(v10, 0)   & 4;
        v23 = (uint8_t)(v22 >> 2) | *(uint8_t *)local_50;
        v13 = ((uint64_t)(v22 >> 2) & 0xffffffffffffff00) | v23;
        v24 = VCALL(v10, 8)(v10, 0);
        v25 = local_58 + 52;
        v26 = *(uint32_u *)v25 & 0xffffffc3;
        v27 = (v19 & 1) == 0 ? v26 : v26 + 4;
        v28 = (v21 & 1) == 0 ? v27 : v27 + 8;
        if ((v23 & 1) != 0) {
            v29 = v28 | 0x10;
        } else {
            v29 = v28;
        }
        v30 = local_74;
        a2 = (struct s_1418f0e30_1 *)local_70;
        *(uint32_u *)v25 = v29;
        if ((((uint8_t)(((uint32_t)v24 & 8) >> 3) | v30) & 1) != 0) {
            v31 = v29 | 0x20;
            *(uint32_u *)v25 = v31;
            v7 = ((uint64_t)v31 & 0xffffffffffffff00) | 1;
        } else {
            v7 = 0;
        }
    continue_b10:
        v3 = v3 + 80;
        v4 = v13;
        v5 = v12;
        v6 = v11;
        v8 = v8 + 272;
    } while (local_60 != v3);
    return;
}
