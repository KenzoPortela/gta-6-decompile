#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142b7e600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/peds/peds_1410c8420.h"
#include "americas/src/sub_story/game/audio/audio_1410c8590.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/peds/peds_141baa100.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_142b7e600(struct s_142b7e600_0 *a1)
{
    uint32_t v1, v10, v13, v16;
    uint64_t v2;
    struct class_1462b03e0 *v3;
    struct s_142b7e600_33 *v4;
    struct class_1462b03e0 *v5;
    struct s_142b7e600_32 *v6;
    v256_t v7, v8, v9;
    uint8_t v11, v14;
    struct s_142b7e600_34 *v12;
    struct s_142b7e600_35 *v15;
    struct class_1462b03e0 *v17;
    uint128_t local_1f8;
    uint8_t local_1e8[128];
    uint8_t local_168[20];
    uint8_t local_c8[136];

    v1 = a1->f0x28_32;
    v2 = a1->f0x30_64;
    local_1f8 = 0;
    sub_14111f240(((struct s_14111f430_0 *)(local_1e8)), ((struct s_14003be70_32 *)(((char *)((void *)a1)) + 16)), v1, v2, 0, 0, __unset(stack_38), __unset(stack_40));
    v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_1466e27b0 *)((struct class_1466e27b0 *)local_168))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x38_8, a1->f0x39_8, ((uint64_t)(local_1e8)));
    v3->vt->vf1(v3, local_168, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_168))->dtor();
    v4 = (struct s_142b7e600_33 *)a1->f0x8_64;
    if (v4 != NULL) {
        if (v4->f0x30_8 == 3) {
            if ((uint8_t)sub_144e238f0(v4->f0x9c_32) != 0) {
                v5 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                v6 = (struct s_142b7e600_32 *)a1->f0x0_64;
                ((struct class_146209880 *)((struct class_146209880 *)local_168))->ctor();
                v7 = *(v256_u *)&local_1e8[32];
                v8 = *(v256_u *)&local_1e8[64];
                v9 = *(v256_u *)&local_1e8[96];
                *(v256_u *)local_c8 = *(v256_u *)local_1e8;
                *(v256_u *)&local_c8[32] = v7;
                *(v256_u *)&local_c8[64] = v8;
                *(v256_u *)&local_c8[96] = v9;
                *(uint32_u *)&local_168[16] = 698;
                *(ptr_u *)local_168 = (void *)&g_1466e3090;
                *(uint32_u *)&local_c8[128] = 0x1ffff;
                if (v6 == NULL) {
                    v10 = 0x1ffff;
                } else {
                    v11 = v6->f0x30_8;
                    v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
                    v13 = (uint32_t)(((uint64_t)v6 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                    v10 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
                }
                *(uint32_u *)&local_c8[128] = v10;
                *(uint32_u *)&local_c8[132] = 0x1ffff;
                v14 = v4->f0x30_8;
                v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
                v16 = (uint32_t)(((uint64_t)v4 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_c8[132] = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
                sub_1410c8590(((struct s_1410c8590_0 *)(local_c8)), v6);
                v5->vt->vf1(v5, local_168, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_168))->dtor();
            }
        }
    }
    if (a1->f0x3a_8 == 1) {
        v17 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_1466e4250 *)((struct class_1466e4250 *)local_168))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x38_8, a1->f0x39_8, ((uint64_t)(local_1e8)));
        v17->vt->vf1(v17, local_168, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_168))->dtor();
    }
    return;
}
