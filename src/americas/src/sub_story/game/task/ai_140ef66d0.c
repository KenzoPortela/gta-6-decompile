#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ef66d0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1407e6c60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/task/ai_140cf86d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf9900.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf9d40.h"

uint64_t sub_140ef66d0(struct s_140ef66d0_0 *a1, uint32_t a2)
{
    struct s_140ef66d0_34 *v1, *v14;
    uint64_t v2, v13, v15, v16, v17, v18, v19, v22, v24, v26, v27;
    int64_t v3, v7, v8;
    void *v4, *v6, *v12, *v20, *v21, *v23, *v25, *v28;
    struct s_140ef66d0_35 *v5;
    struct s_140d418d0_0 *v9;
    struct s_140ef68f0_0 *v10;
    struct s_140ef66d0_36 *v11;
    uint8_t local_50[24];

    sub_140ef68f0(local_50, *(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 560) + 208), a2);
    v1 = (struct s_140ef66d0_34 *)a1->f0xe8_64;
    if (v1 != NULL) {
        v2 = sub_140cf9d40(local_50);
        v3 = v2 & v1->f0x8_64;
        v4 = (void *)v1 + v3 * 24;
        v5 = v4 + 16;
        if (v5->f0x0_64 != -2 && *(uint64_u *)(v4 + 24) == (uint64_t)v3) {
            v6 = (void *)v1 + 16;
            v7 = v3;
            v8 = v3;
            for (;;) {
                if (v7 == v3) {
                    v9 = (struct s_140d418d0_0 *)v5->f0x10_64;
                    if ((void *)v9 != local_50) {
                        if ((uint8_t)sub_140d418d0(v9, local_50) == 0) goto L_b7;
                    }
                    if (v8 < 0) break;
                    v10 = *(ptr_u *)(v6 + v8 * 24 + 16);
                    if (v10 == NULL) break;
                    return (uint64_t)v10;
                }
            L_b7:
                v8 = v5->f0x0_64;
                if (v8 == -1) break;
                v5 = v6 + v8 * 24;
                v7 = *(uint64_u *)((void *)v5 + 8);
            }
        }
    }
    v11 = (struct s_140ef66d0_36 *)a1->f0x10_64;
    v10 = (struct s_140ef68f0_0 *)sub_140aa0b20(v11, 24, v11->f0x0_8);
    if (v10 != NULL) {
        sub_140ef68f0(v10, *(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 560) + 208), a2);
    }
    v12 = (void *)a1->f0xf0_64;
    v13 = sub_140cf9d40(v10);
    v14 = (struct s_140ef66d0_34 *)a1->f0xe8_64;
    if (v14 == NULL) {
        v15 = 8;
        sub_140cf9900((void *)a1 + 232, v12, v15);
        v14 = (struct s_140ef66d0_34 *)a1->f0xe8_64;
        v16 = v14->f0x0_64;
        v17 = v14->f0x8_64;
    } else {
        v16 = v14->f0x0_64;
        v17 = v14->f0x8_64;
        if (v16 * 5 > (v17 << 2) + 4) {
            v18 = (v17 + 1) << 1;
            sub_140cf9900((void *)a1 + 232, v12, v18);
            v14 = (struct s_140ef66d0_34 *)a1->f0xe8_64;
            v16 = v14->f0x0_64;
            v17 = v14->f0x8_64;
        }
    }
    v19 = v13 & v17;
    v14->f0x0_64 = v16 + 1;
    v20 = (void *)v14 + v19 * 24;
    v21 = v20 + 16;
    v22 = *(uint64_u *)v21;
    if (v22 == -2) {
        *(uint64_u *)v21 = 0xffffffffffffffff;
        *(ptr_u *)(v20 + 32) = v10;
    } else {
        v23 = (void *)v14 + 16;
        v24 = v19;
        do {
            v24 = (v24 + 1) & v17;
            v25 = v23 + v24 * 24;
        } while (*(uint64_u *)v25 != -2);
        v26 = *(uint64_u *)(v20 + 24);
        if (v26 != v19) {
            v27 = v26;
            do {
                v28 = v23 + v27 * 24;
                v27 = *(uint64_u *)v28;
            } while (v27 != v19);
            *(uint64_u *)v25 = v22;
            *(uint64_u *)(v25 + 8) = v26;
            *(uint64_u *)(v25 + 16) = *(uint64_u *)(v20 + 32);
            *(uint64_u *)v28 = v24;
            v24 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v25 = v22;
            *(uint64_u *)(v25 + 8) = v19;
            *(uint64_u *)(v25 + 16) = *(uint64_u *)(v20 + 32);
        }
        *(ptr_u *)(v20 + 32) = v10;
        *(uint64_u *)v21 = v24;
    }
    *(uint64_u *)(v20 + 24) = v19;
    return (uint64_t)v10;
}

struct s_140ef68f0_0 *sub_140ef68f0(struct s_140ef68f0_0 *a1, uint64_t a2, uint32_t a3)
{
    a1->f0x0_64 = 52;
    a1->f0x8_64 = a2;
    a1->f0x10_32 = a3;
    a1->f0x14_32 = 0;
    return a1;
}
