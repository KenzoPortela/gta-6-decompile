#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427c5250.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/animation/animation_141bc6ee0.h"
#include "americas/src/sub_story/game/peds/peds_1427c23f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1427c5250(uint32_t a1, uint32_t a2, struct s_1427c5250_2 *a3)
{
    uint16_t v1, v8, v16;
    struct s_1427c5250_33 *v2, *v5;
    uint32_t v3, v10, v15, v22, v23, v25;
    uint64_t v4, v11, v13, v18, v20, v24;
    int64_t v6;
    void *v7, *v14, *v21, *v26;
    struct s_1427c5250_34 *v9, *v12;
    struct s_1427c5250_35 *v17, *v19;
    int32_t v27, v29;
    bool v28;
    uint8_t local_b8[136];
    uint32_t local_30;
    uint32_t local_2c;

    if (a1 == 0) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    __chkstk();
    if (a3->f0x8_64 == 0) {
        a3->f0x8_64 = (uint64_t)local_b8;
    }
    a3->f0x0_32 = 31;
    sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_30);
    v1 = *(uint16_u *)&g_14ab569d0;
    if (v1 == 0) {
        sub_1427c3000(&local_2c);
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab569c8;
    v3 = local_30;
    v4 = v1;
    v5 = v2;
    v6 = v1;
    do {
        v4 = v4 >> 1;
        v7 = (void *)v5 + v4 * 56;
        if (*(uint32_u *)v7 < v3) {
            v4 = ~v4 + v6;
            v5 = v7 + 56;
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 == (uint64_t)v2 + (uint64_t)v1 * 56 || v5->f0x0_32 != v3) {
        sub_1427c3000(&local_2c);
        return 0;
    }
    sub_1427c3000(&local_2c);
    v8 = v5->f0x18_16;
    if (v8 == 0) {
        return 0;
    }
    v9 = (struct s_1427c5250_34 *)v5->f0x10_64;
    v10 = local_2c;
    v11 = v8;
    v12 = v9;
    do {
        v13 = v11 >> 1;
        v14 = (void *)v12 + (v13 << 5);
        v15 = *(uint32_u *)v14;
        v11 = v15 >= v10 ? v13 : ~v13 + v11;
        v12 = (struct s_1427c5250_34 *)(v15 < v10 ? (uint64_t)v14 + 32 : (uint64_t)v12);
    } while ((int64_t)v11 > 0);
    if ((uint64_t)v12 == (uint64_t)v9 + ((uint32_t)v8 << 5) || v12->f0x0_32 != v10) {
        return 0;
    }
    v16 = v12->f0x18_16;
    if (v16 == 0) {
        return 0;
    }
    v17 = (struct s_1427c5250_35 *)v12->f0x10_64;
    v18 = v16;
    v19 = v17;
    do {
        v20 = v18 >> 1;
        v21 = (void *)v19 + (v20 << 5);
        v22 = *(uint32_u *)v21;
        v18 = v22 >= a1 ? v20 : ~v20 + v18;
        v19 = (struct s_1427c5250_35 *)(v22 < a1 ? (uint64_t)v21 + 32 : (uint64_t)v19);
    } while ((int64_t)v18 > 0);
    if ((uint64_t)v19 == (uint64_t)v17 + ((uint32_t)v16 << 5) || v19->f0x0_32 != a1) {
        return 0;
    }
    if (v19->f0x18_16 == 0) {
        return a3->f0x4_32 != 0;
    }
    v19 = (void *)v19 + 8;
    v23 = 0;
    do {
        v24 = v19->f0x8_64 + (uint64_t)v23 * 40;
        if (*(uint32_u *)(v24 + 32) == a2) {
            v25 = a3->f0x4_32;
            v26 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v25 + 1;
            *(uint32_u *)(v26 + ((uint64_t)v25 << 2)) = *(uint32_u *)v24;
        }
        v27 = v23 + 1;
        v28 = v27 >= v19->f0x10_16;
        v19 = v28 ? NULL : v19;
        v29 = v28 ? 0 : v27;
        v23 = v29;
    } while (v23 != 0 || v19 != NULL);
    return a3->f0x4_32 != 0;
}
