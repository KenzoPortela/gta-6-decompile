#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14116f2f0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

uint64_t sub_14116f2f0(struct s_14116f2f0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v15, v16, v17, v18, v22, v24, v29;
    struct s_14116f2f0_32 *v2, *v13;
    uint32_t v3, v4, v8, v10, v19, v28;
    void *v5, *v6, *v9, *v14, *v20, *v21, *v23, *v25, *v26, *v30;
    struct s_14116f2f0_33 *v7;
    int64_t v11;
    struct s_14116f2f0_34 *v12;
    struct s_14116f2f0_35 *v27;
    uint64_t local_50;
    uint32_t local_44;

    v1 = sub_140ea97b0(a2, a3);
    v2 = (struct s_14116f2f0_32 *)a1->f0x18_64;
    local_44 = v1;
    local_50 = (uint32_t)v1;
    if (v2 != NULL) {
        v3 = v2->f0x8_64;
        v4 = v3 & (uint32_t)v1;
        v5 = (void *)v2 + (v4 << 4);
        v6 = v5 + 16;
        if (*(uint64_u *)v6 != -2) {
            v7 = *(ptr_u *)(v5 + 24);
            v8 = v7->f0x1c_32;
            if ((v3 & v8) == v4) {
                v9 = (void *)v2 + 16;
                v10 = v8;
                v11 = v4;
                for (;;) {
                    if ((v10 & v3) == v4) {
                        if ((uint8_t)sub_140ea97d0(v7, a2, a3) != 0) {
                            if (v11 <= -1) break;
                            v12 = *(ptr_u *)(v9 + (v11 << 4) + 8);
                            sub_140d0a2d0(a1, a2, a3);
                            return (uint64_t)v12;
                        }
                    }
                    v11 = *(uint64_u *)v6;
                    if (v11 == -1) break;
                    v6 = v9 + (v11 << 4);
                    v7 = *(ptr_u *)(v6 + 8);
                    v10 = v7->f0x1c_32;
                }
            }
        }
    }
    v12 = (struct s_14116f2f0_34 *)a1->f0x28_64;
    if (v12 == NULL) {
        sub_140d3f8e0(a1);
        v12 = (struct s_14116f2f0_34 *)a1->f0x28_64;
        if (v12 == NULL) {
            sub_140d0a2d0(a1, a2, a3);
            return (uint64_t)a1 + 72;
        }
    }
    a1->f0x28_64 = v12->f0x10_64;
    v12->f0x18_32 = 0;
    v12->f0x20_32 = a3;
    v12->f0x0_64 = (uint64_t)a2;
    v12->f0x1c_32 = v1;
    v12->f0x10_64 = 0;
    v13 = (struct s_14116f2f0_32 *)a1->f0x18_64;
    v14 = (void *)a1->f0x20_64;
    if (v13 == NULL) {
        v15 = 8;
        sub_140eb88d0((void *)a1 + 24, v14, v15);
        v13 = (struct s_14116f2f0_32 *)a1->f0x18_64;
        v16 = v13->f0x8_64;
        v17 = v13->f0x0_64;
    } else {
        v17 = v13->f0x0_64;
        v16 = v13->f0x8_64;
        if (v17 * 5 > (v16 << 2) + 4) {
            v18 = (v16 + 1) << 1;
            sub_140eb88d0((void *)a1 + 24, v14, v18);
            v13 = (struct s_14116f2f0_32 *)a1->f0x18_64;
            v16 = v13->f0x8_64;
            v17 = v13->f0x0_64;
        }
    }
    v19 = (uint32_t)v1 & (uint32_t)v16;
    v13->f0x0_64 = v17 + 1;
    v20 = (void *)v13 + (v19 << 4);
    v21 = v20 + 16;
    v22 = *(uint64_u *)v21;
    if (v22 == -2) {
        *(uint64_u *)v21 = 0xffffffffffffffff;
        *(ptr_u *)(v20 + 24) = v12;
        return (uint64_t)v12;
    }
    v23 = (void *)v13 + 16;
    v24 = v19;
    do {
        v24 = (v24 + 1) & v16;
        v25 = v23 + (v24 << 4);
    } while (*(uint64_u *)v25 != -2);
    v26 = v20 + 24;
    v27 = *(ptr_u *)v26;
    v28 = (uint32_t)v16 & v27->f0x1c_32;
    if (v28 != v19) {
        v29 = v28;
        do {
            v30 = v23 + (v29 << 4);
            v29 = *(uint64_u *)v30;
        } while (v29 != v19);
        *(uint64_u *)v25 = v22;
        *(ptr_u *)(v25 + 8) = v27;
        *(uint64_u *)v30 = v24;
        v24 = 0xffffffffffffffff;
    } else {
        *(uint64_u *)v25 = v22;
        *(ptr_u *)(v25 + 8) = v27;
    }
    *(ptr_u *)v26 = v12;
    *(uint64_u *)v21 = v24;
    return (uint64_t)v12;
}
