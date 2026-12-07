#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14550f170.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/scene/scene_14132fa10.h"
#include "americas/src/sub_story/game/task/ai_1414f2ad0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_145752910.h"

uint64_t sub_14550f170(struct s_14550f170_0 *a1)
{
    struct s_14550f170_32 *v1, *v4, *v5;
    struct s_14550f170_33 *v2;
    uint64_t v3, v8, v9, v12, v16, v18, v19;
    uint32_t v6, v11, v13;
    void *v7, *v21;
    struct s_14550f170_35 *v10;
    struct s_14550f170_36 *v14, *v15;
    int32_t v17;
    struct s_14550f170_37 *v20;
    struct s_14550f170_38 *v22;

    v1 = (struct s_14550f170_32 *)a1->f0x10_64;
    v2 = (struct s_14550f170_33 *)sub_140de5e80(v1, a1->f0x38_32);
    if (v2 == NULL || v1 == NULL) {
        return (uint64_t)v2;
    }
    a1->f0x30_64 = sub_1414f2dd0(v2->f0x30_64, v2->f0x504_32, *(uint32_u *)(v1->f0x8_64 + 16));
    v3 = VCALL(a1, 11)(a1);
    if ((uint8_t)v3 != 0) {
        return v3;
    }
    v4 = (struct s_14550f170_32 *)a1->f0x10_64;
    v5 = ((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0x20ce4c48)   != 0 ? v4 : NULL;
    v6 = v5->f0x2c_32;
    if (v6 == 0) {
        sub_145752910(v2->f0x30_64, v2->f0x504_32, (void *)a1 + 24);
        return sub_1416fbcb0(v2, a1);
    }
    v7 = (void *)v5->f0x30_64;
    v8 = (uint64_t)v6 << 3;
    v9 = 0;
    do {
        v10 = *(ptr_u *)(v7 + v9);
        if (v10 == NULL) goto continue_b26;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x5af436cc)   == 0) goto continue_b26;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x5af436cc)   == 0) break;
        v11 = a1->f0x20_32;
        if (v11 != 0) {
            v12 = 0;
            v13 = v11;
            do {
                v14 = *(ptr_u *)(a1->f0x18_64 + (v12 << 3));
                if (v14 == NULL) goto continue_b13;
                do {
                    v15 = (struct s_14550f170_36 *)v14->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 24);
                    v14 = v15;
                } while (v14 != NULL);
                v13 = a1->f0x20_32;
            continue_b13:
                v12 = v12 + 1;
            } while (v12 < v13);
        }
        v16 = a1->f0x18_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        a1->f0x28_32 = 0;
        a1->f0x20_32 = 0;
        v17 = v10->f0x38_32;
        a1->f0x20_32 = v17;
        a1->f0x28_32 = v10->f0x40_32;
        a1->f0x24_32 = 0;
        a1->f0x18_64 = sub_144f97130(v17 > -1 ? (int64_t)v17 << 3 : -1);
        if (v17 == 0) {
            a1->f0x2f_8 = 0;
            return sub_1416fbcb0(v2, a1);
        }
        v18 = 0;
        do {
            v19 = v18 << 3;
            v20 = *(ptr_u *)(v10->f0x30_64 + v19);
            *(uint64_u *)(a1->f0x18_64 + v19) = 0;
            if (v20 == NULL) goto continue_b23;
            v21 = (void *)(v19 + a1->f0x18_64);
            do {
                v22 = (struct s_14550f170_38 *)sub_144f97130(24);
                if (v22 != NULL) {
                    v22->f0x0_32 = v20->f0x0_32;
                    v22->f0x8_64 = v20->f0x8_64;
                    v22->f0x10_64 = 0;
                }
                *(ptr_u *)v21 = v22;
                v20 = (struct s_14550f170_37 *)v20->f0x10_64;
                v21 = (void *)v22 + 16;
            } while (v20 != NULL);
        continue_b23:
            v18 = v18 + 1;
        } while (v18 != (uint32_t)v17);
        a1->f0x2f_8 = 0;
        return sub_1416fbcb0(v2, a1);
    continue_b26:
        v9 = v9 + 8;
    } while (v8 != v9);
    sub_145752910(v2->f0x30_64, v2->f0x504_32, (void *)a1 + 24);
    return sub_1416fbcb0(v2, a1);
}
