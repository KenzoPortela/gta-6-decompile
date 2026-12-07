#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404691a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/animation/animation_140cfe950.h"
#include "americas/src/sub_story/game/animation/RpNbW.h"
#include "americas/src/sub_story/game/frontend/frontend_143d44eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8f410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9990.h"

void sub_1404691a0(struct s_1404691a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v9, v10, v17, v18, v29, v30, v37;
    void *v2, *v4, *v19, *v21, *v22, *v24, *v25, *v26, *v27, *v38, *v40, *v42;
    uint64_t v3, v6, v11, v12, v13, v14, v15, v20, v23, v31, v32, v33, v34, v35, v39;
    uint128_t v7;
    struct s_1404691a0_36 *v8;
    struct s_1404691a0_37 *v16;
    struct s_1404691a0_39 *v28;
    struct s_1404691a0_41 *v36;
    struct s_1404691a0_42 *v41;
    uint64_t local_80;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[40];

    v1 = a1->f0x304_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x308_64;
    v3 = 0;
    do {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v2 + (v3 << 3)) + 16) + 12), local_68);
        if (*(uint32_u *)local_68 == a2) break;
        v3 = v3 + 1;
    } while (v1 != v3);
    if (v1 <= (uint32_t)v3) {
        return;
    }
    v4 = (void *)a1 + 608;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)a1->f0x308_64;
    }
    v5 = a1->f0x270_32;
    local_80 = (uint64_t)a1;
    *(uint32_u *)&local_68[16] = v5;
    v6 = (uint32_t)v3;
    v7 = *(uint128_u *)v4;
    *(uint64_u *)&local_68[32] = v6;
    *(uint128_t *)local_68 = v7;
    v8 = *(ptr_u *)(v2 + (v6 << 3));
    v9 = v8->f0x2c_32;
    v10 = v8->f0x70_8;
    v11 = v9 - v10;
    if (v9 != v10) {
        v12 = (v10 << 3) + v8->f0x30_64;
        v13 = v11 << 3;
        v14 = 0;
        do {
            sub_140cfe950(*(uint64_u *)(*(uint64_u *)(v12 + v14) + 16));
            v15 = sub_140cfebc0(local_70);
            if ((uint32_t)v15 != -1) {
                sub_145ed9990(v4, (uint32_t)v15);
            }
            v14 = v14 + 8;
        } while (v13 != v14);
    }
    v16 = (struct s_1404691a0_37 *)local_80;
    v17 = v16->f0x304_32;
    if (v17 <= (uint32_t)v3) {
        v18 = v17;
    } else {
        sub_143d44ed0(v16, a2);
        v19 = (void *)v16->f0x308_64;
        v20 = *(uint64_u *)&local_68[32];
        v21 = v19 + (v20 << 3);
        v22 = v21 + 8;
        memmove(v21, v22, v19 + ((uint64_t)v16->f0x304_32 << 3) - (uint64_t)v22);
        v16->f0x304_32 = v16->f0x304_32 - 1;
        v23 = v16->f0x280_64;
        v24 = (void *)(v23 + v20);
        v25 = v24 + 1;
        memmove(v24, v25, v16->f0x27c_32 + v23 - (uint64_t)v25);
        v16->f0x27c_32 = v16->f0x27c_32 - 1;
        v18 = v16->f0x304_32;
    }
    if (v18 != 0) {
        v26 = *(ptr_u *)(local_80 + 776);
        v27 = v26 + ((uint64_t)v18 << 3);
        do {
            v28 = *(ptr_u *)v26;
            v29 = v28->f0x2c_32;
            v30 = v28->f0x70_8;
            v31 = v29 - v30;
            if (v29 != v30) {
                v32 = (v30 << 3) + v28->f0x30_64;
                v33 = v31 << 3;
                v34 = 0;
                do {
                    sub_140cfe950(*(uint64_u *)(*(uint64_u *)(v32 + v34) + 16));
                    v35 = sub_140cfebc0(local_74);
                    if ((uint32_t)v35 != -1) {
                        sub_144f8f9e0(v4, (uint32_t)v35);
                    }
                    v34 = v34 + 8;
                } while (v33 != v34);
            }
            if ((((uint128_t)*(uint32_u *)&local_68[16] ^ (uint128_t)a1->f0x270_32) | (*(uint128_t *)local_68 ^ *(uint128_u *)v4)) == 0) break;
            v26 = v26 + 8;
        } while (v26 != v27);
    }
    v36 = (struct s_1404691a0_41 *)local_80;
    v37 = v36->f0x314_32;
    if (v37 == 0) {
        return;
    }
    v38 = (void *)v36->f0x318_64;
    v39 = 0;
    do {
        v40 = v38 + (v39 << 3);
        v41 = *(ptr_u *)v40;
        if (v41 == NULL) goto continue_b23;
        sub_140019da0(*(uint32_u *)(v41->f0x10_64 + 12), &local_6c);
        if (local_6c == a2) {
            v42 = v40 + 8;
            memmove(v40, v42, v38 + ((uint64_t)v37 << 3) - (uint64_t)v42);
            v36->f0x314_32 = v36->f0x314_32 - 1;
            return;
        }
    continue_b23:
        v39 = v39 + 1;
    } while (v39 < v37);
    return;
}
