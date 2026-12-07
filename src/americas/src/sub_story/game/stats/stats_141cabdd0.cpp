#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cabdd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_14078d0c0.h"
#include "americas/src/sub_story/game/animation/animation_14127f310.h"
#include "americas/src/sub_story/game/stats/stats_141caad40.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_141cabdd0(struct s_141cabdd0_0 *a1, void *a2, uint128_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_141cabdd0_32 *v2;
    uint32_t v3, v4, v7, v9, v10, v13, v18, v20, v21, v24;
    struct s_141cabdd0_33 *v5;
    uint64_t v6, v17;
    struct s_141cabdd0_34 *v8;
    void *v11, *v12, *v16, *v22, *v23;
    struct s_141cabdd0_36 *v14;
    struct s_141cabdd0_37 *v15;
    struct s_141cabdd0_35 *v19;
    struct s_141cabdd0_38 *v25;
    uint128_t v26, v27;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a5;
    v2 = (struct s_141cabdd0_32 *)sub_144f3a220(a1->f0xe80_32);
    if (v2 != NULL) {
        v3 = v2->f0x9c_32;
        if ((uint8_t)sub_144e23920(v3) != 0) {
            v4 = v3;
        } else {
            local_58 = *(uint128_t *)a2;
            ((struct class_1462f7170 *)((struct class_1462f7170 *)v2))->vf76(&local_58, a3, a4, 1, 0, v1, 0, 0, 0, 1);
            v4 = v2->f0x9c_32;
        }
        v5 = (struct s_141cabdd0_33 *)sub_144dd7540(v4);
        if (v5 == NULL || (v5->f0x10_8 & 0x20) == 0) {
            v6 = 64;
            do {
                v7 = *(uint32_u *)(((char *)((void *)a1)) + v6);
                if (v7 == 0x1ffff) goto continue_b10;
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v9 = v7 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if ((~v10 & v8->f0x30_32) != 0) goto continue_b10;
                if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b10;
                v11 = (void *)v8->f0x0_64;
                if (v11 == NULL) goto continue_b10;
                v12 = ((char *)(v11)) + v9 * v8->f0x8_32;
                if ((*(uint32_u *)(((char *)(v12)) + 232) & 0x380000) == 0x180000) goto continue_b10;
                v13 = *(uint32_u *)(((char *)(v12)) + 156);
                v14 = (struct s_141cabdd0_36 *)sub_144dd7540(v13);
                if (v14 == NULL) goto continue_b10;
                if ((v14->f0x10_8 & 0x20) == 0) goto continue_b10;
                v15 = (struct s_141cabdd0_37 *)sub_144f02de0(v13);
                if (v15 != NULL && (v15->f0x10_8 & 1) != 0) goto continue_b10;
                if ((uint8_t)sub_144e23920(v13) == 0) {
                    sub_14078d0c0(v14, 16);
                }
            continue_b10:
                v6 = v6 + 192;
            } while (v6 != 3712);
        }
    }
    sub_14127f5d0(((struct class_1465abf80 *)(a1->f0x1250_64)), 0.0);
    v16 = ((char *)((void *)a1)) + 64;
    v17 = 0;
    do {
        v18 = *(uint32_u *)v16;
        if (v18 == 0x1ffff) goto continue_b16;
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v20 = v18 & 0x1ffff;
        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
        if ((~v21 & v19->f0x30_32) != 0) goto continue_b16;
        if ((v21 & 0x7fe0000) != (v18 & 0xfffe0000)) goto continue_b16;
        v22 = (void *)v19->f0x0_64;
        if (v22 == NULL) goto continue_b16;
        v23 = ((char *)(v22)) + v20 * v19->f0x8_32;
        v24 = *(uint32_u *)(((char *)(v23)) + 156);
        v25 = (struct s_141cabdd0_38 *)sub_144f02de0(v24);
        if (v25 != NULL && (v25->f0x10_8 & 1) != 0) goto continue_b16;
        if ((uint8_t)sub_144e3fa30(v24) == 0) {
            v26 = *(uint128_t *)sub_1404856a0(((struct class_1465abf80 *)(a1->f0x1250_64)), (uint32_t)v17);
            v27 = sub_140440d80(((struct s_1400016d0_33 *)(v23)));
            local_68 = v26;
            ((struct class_1462f7170 *)((struct class_1462f7170 *)v23))->vf76(&local_68, v27, a4, 1, 0, v1, 0, 0, 0, 1);
            sub_144152100(((struct class_1462e6510 *)(v23)));
        }
    continue_b16:
        v16 = ((char *)(v16)) + 192;
        v17 = v17 + 1;
    } while (v17 != 19);
    return;
}
