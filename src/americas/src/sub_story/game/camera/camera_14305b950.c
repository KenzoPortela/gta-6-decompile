#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14305b950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14305b950(struct s_14305b950_0 *a1)
{
    uint32_t v1, v4, v5, v6, v9, v10, v16, v17, v18, v19;
    struct s_14305b950_34 *v2;
    struct s_14305b950_33 *v3;
    uint64_t v7;
    struct s_14305b950_35 *v8;
    void *v11;
    uint8_t v12, v14, v20;
    struct s_14305b950_36 *v13;
    struct s_14305b950_37 *v15;
    struct s_14305b950_40 *v21;
    uint8_t local_34[17];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_14305b950_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x30_32;
    v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    v11 = (void *)((((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0);
    if (v2 == NULL || v11 == NULL) {
        return;
    }
    v12 = v2->f0x30_8;
    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3));
    v14 = *(uint8_t *)(v11 + 48);
    v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3));
    v16 = (uint32_t)(((uint64_t)v2 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
    v17 = (((uint32_t)v12 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
    v18 = (uint32_t)(((uint64_t)v11 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
    v19 = (((uint32_t)v14 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    sub_1440b0d00(local_34, v11, v2);
    v20 = *(uint8_t *)local_34;
    *(uint32_u *)local_34 = v17;
    *(uint32_u *)&local_34[4] = v19;
    *(uint32_u *)&local_34[8] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint8_t *)&local_34[12] = 0;
        if (v21->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)&local_34[12] = 0;
    }
    *(uint8_t *)&local_34[13] = v20;
    *(uint16_u *)&local_34[14] = 1;
    *(uint8_t *)&local_34[16] = 1;
    sub_1418175e0(local_34);
    return;
}
