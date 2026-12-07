#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144119f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1420b1f70.h"
#include "americas/src/sub_story/game/text/text_1426f3250.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

void sub_144119f80(struct s_144119f80_0 *a1, void *a2)
{
    uint32_t v1, v4, v6, v7, v10;
    void *v2, *v3, *v8, *v9, *v13, *v15;
    struct s_144119f80_32 *v5;
    struct s_144119f80_33 *v11;
    struct s_144119f80_34 *v12;
    int32_t v14;
    uint64_t v16;
    uint8_t v17;
    struct s_144119f80_35 *v18;
    struct s_144119f80_36 *v19;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_50 = (uint64_t)a2;
    v1 = a1->f0xf64_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xf68_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 2);
    do {
        v4 = *(uint32_u *)v2;
        if (v4 == 0x1ffff) goto continue_b19;
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) goto continue_b19;
        if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b19;
        v8 = (void *)v5->f0x0_64;
        v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
        local_58 = (uint64_t)v9;
        if (v8 == NULL) goto continue_b19;
        v10 = *(uint32_u *)(((char *)(v9)) + 156);
        v11 = (struct s_144119f80_33 *)sub_144e23bb0(v10);
        if (v11 == NULL) goto continue_b19;
        if ((v11->f0x10_32 & 0xd) != 1) goto continue_b19;
        v12 = (struct s_144119f80_34 *)sub_144fdf400(v10);
        if (v12 == NULL) goto continue_b19;
        v13 = ((char *)((void *)v12)) + 768;
        sub_140004b40(((struct s_140004b40_0 *)(v13)));
        v14 = v12->f0x2fc_32;
        if (v14 < 1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v13)));
        } else {
            v15 = ((char *)((void *)v12)) + 440;
            v16 = 0;
            v17 = 1;
            do {
                v18 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v15)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v12)) + (v16 << 1) + 732) << 4) + 8)));
                if (v18 != NULL && v18->f0x10_32 == 459) break;
                v16 = v16 + 1;
                v17 = v16 < (uint64_t)v14;
            } while (v16 != (uint64_t)v14);
            sub_144d9dab0(((struct s_140004b40_0 *)(v13)));
            if ((v17 & 1) != 0) goto continue_b19;
        }
        v19 = (struct s_144119f80_36 *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (v19 == NULL || v19->f0x30_8 != 2) {
            v19 = NULL;
        }
        local_48 = (uint64_t)v19;
        sub_14411a120(((struct s_140001440_32 *)(v9)), &local_48, &local_58, &local_50);
    continue_b19:
        v2 = ((char *)(v2)) + 4;
    } while (v2 != v3);
    return;
}

void sub_14411a120(struct s_14411a120_0 *a1, void *a2, void *a3, void *a4)
{
    struct class_146222cb0 *v1;
    uint64_t v2, v3, v4, v7, v11;
    struct s_14411a120_32 *v5;
    uint32_t v6, v8, v10, v12, v14;
    struct s_14411a120_33 *v9;
    struct s_14411a120_34 *v13;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct class_146222cb0 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = *(uint64_u *)a4;
        if (v3 == 0) {
            v4 = 0x1ffff;
        } else {
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        }
        v7 = *(uint64_u *)a3;
        if (v7 == 0) {
            v8 = 0x1ffff;
        } else {
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = (uint32_t)((v7 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        }
        local_30 = v8;
        v11 = *(uint64_u *)a2;
        if (v11 == 0) {
            v12 = 0x1ffff;
        } else {
            v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v14 = (uint32_t)((v11 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        }
        local_2c = v12;
        ((struct class_146222cb0 *)(v1))->ctor(&local_2c, &local_30, v4);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}
