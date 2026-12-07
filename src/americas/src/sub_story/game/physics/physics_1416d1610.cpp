#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416d1610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"
#include "americas/src/sub_story/game/audio/audio_144f84b90.h"
#include "americas/src/sub_story/game/scene/scene_145046860.h"
#include "americas/src/sub_story/game/scene/scene_145046880.h"
#include "americas/src/sub_story/game/scene/scene_1450468d0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/network/network_1452c83e0.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"
#include "americas/src/sub_story/game/physics/physics_1452c84d0.h"

uint64_t class_14667a060__vf1(uint64_t a1, struct s_1416d1610_1 *a2)
{
    struct s_1416d1610_32 *v1;
    struct s_1416d1610_33 *v2;
    struct s_1416d1610_34 *v3;
    struct s_1416d1610_35 *v4;
    struct s_1416d16b0_1 *v5;
    uint64_t v6;
    struct s_1416d1610_38 *v7;

    v1 = (struct s_1416d1610_32 *)sub_145105480(a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1416d1610_33 *)v1->f0x0_64;
    v3 = (struct s_1416d1610_34 *)v1->f0x8_64;
    v4 = (struct s_1416d1610_35 *)v2->f0x8_64;
    if (v3 == NULL) {
        v3 = (struct s_1416d1610_34 *)(v2->f0x10_64 + 8);
    }
    v1 = (struct s_1416d1610_32 *)v4->f0x30_64;
    if (*(uint32_u *)(((char *)((void *)v1)) + (uint64_t)v3->f0x4_32 * 24) == 0xe6de018f) {
        v1 = (struct s_1416d1610_32 *)sub_14515d910(*(uint32_u *)(a2->f0x18_64 + 156));
        if (v1 != NULL) {
            v5 = (struct s_1416d16b0_1 *)a2->f0x20_64;
            v6 = sub_1416d16b0(sub_145105480(a2), v5, ((struct s_1400e7bc0_33 *)(v1)));
            if ((int32_t)v6 < 0) {
                v1 = (struct s_1416d1610_32 *)v6;
            } else {
                v7 = ((struct s_1416d1610_38 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)v1)) + 152) + ((uint64_t)(uint32_t)v6 << 3))));
                v1 = (struct s_1416d1610_32 *)sub_145105480(a2);
                v7->f0x1310_64 = (uint64_t)v1;
            }
        }
    }
    return (uint64_t)v1;
}

int32_t sub_1416d16b0(void *a1, struct s_1416d16b0_1 *a2, struct s_1416d16b0_2 *a3)
{
    uint64_t v1, v3, v6, v10;
    void *v2, *v7;
    struct s_1416d16b0_32 *v4;
    uint32_t v5, v13;
    int64_t v8;
    struct s_1416d16b0_34 *v9;
    int32_t v11, v12;
    uint32_t local_84;
    uint8_t local_80[24];
    uint8_t local_60[32];

    v1 = a2->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = sub_144e258f0(((struct s_1400016d0_33 *)(v2)));
    if (v3 == 0) {
        return 0xffffffff;
    }
    ((struct class_146334668 *)((struct class_146334668 *)local_60))->ctor();
    ((struct class_146334668 *)(local_60))->sub_145046880(((struct s_140252ef0_32 *)(sub_1450468d0(((struct s_1450468d0_0 *)(sub_144f7c720(v1))), ((struct s_1400016d0_33 *)(v2))))), v3, ((struct s_1450468b0_0 *)(a2)));
    v4 = ((struct s_14061c510_32 *)(*(ptr_u *)a1));
    v5 = *(uint32_u *)(v4->f0x10_64 + 28);
    local_84 = v5;
    if (v5 == 0) {
        return 0xffffffff;
    }
    if ((v4->f0x18_8 & 1) == 0) {
        return 0xffffffff;
    }
    v6 = 0;
    do {
        v7 = (void *)sub_1452c83e0(v4, (uint32_t)v6);
        sub_1452c84d0(*(uint64_u *)&local_60[16], ((struct s_1400262f0_0 *)(*(uint64_u *)&local_60[24])), ((struct class_146334660 *)(local_80)), v7);
        if (*(uint64_u *)&local_80[8] != 0 && *(uint64_u *)&local_80[16] != 0) {
            if ((int32_t)a3->f0x94_32 >= 1) {
                v8 = 0;
                do {
                    v9 = ((struct s_14002e3c0_33 *)(*(ptr_u *)(a3->f0x98_64 + (v8 << 3))));
                    v10 = sub_1452c8460(((struct s_1404184a0_37 *)(local_80)));
                    if ((uint32_t)v10 == (uint32_t)sub_144f85470(((struct s_1400016d0_33 *)(v9->f0x1160_64)), (uint16_t)v9->f0x11a0_32)) {
                        return v8;
                    }
                    v8 = v8 + 1;
                } while (v8 < (int32_t)a3->f0x94_32);
            }
        }
        v11 = (uint32_t)v6 + 1;
        v12 = *(uint32_u *)(v4->f0x10_64 + 28);
        if (v11 >= v12) {
            v6 = (uint32_t)v11;
            continue;
        }
        v6 = (uint32_t)v11;
        while ((int32_t)(v6 - 1) > 30 || !((*(uint32_u *)(((char *)((void *)v4)) + ((uint64_t)((uint32_t)v6 >> 5) << 2) + 24) >> ((uint32_t)v6 & 0x1f)) & 1)) {
            v13 = (uint32_t)v6 + 1;
            if ((uint32_t)v12 == v13) {
                v6 = (uint32_t)v12;
                break;
            }
            v6 = v13;
        }
    } while ((uint32_t)v6 != local_84);
    return 0xffffffff;
}
