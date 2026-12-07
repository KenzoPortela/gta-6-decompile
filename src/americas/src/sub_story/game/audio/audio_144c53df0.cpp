#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c53df0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/network/network_141ca4bc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294ecf0.h"
#include "americas/src/sub_story/game/animation/animation_1431abbb0.h"
#include "americas/src/sub_story/game/task/ai_143c39820.h"
#include "americas/src/sub_story/game/renderer/renderer_144c49e00.h"
#include "americas/src/sub_story/game/audio/audio_144c4a480.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"
#include "americas/src/sub_story/game/script/script_1459b1ba0.h"

int32_t class_146714000::sub_144c53df0()
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    uint32_t local_1c;

    sub_144c53e80(this, &local_1c);
    v1 = local_1c;
    if (v1 == 0) {
        v2 = 5;
    } else {
        if (this->f0x1d8_64 != 0) {
            return 0;
        }
        v3 = sub_141ca4bc0(v1);
        if (v3 == 0) {
            v2 = 2;
        } else {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14ab440e0)));
            if ((uint8_t)sub_1459b1ba0(((void *)(v3))) == 0) {
                v4 = 5;
            } else {
                this->f0x1d8_64 = v3;
                v4 = 0;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab440e0)));
            v2 = v4;
        }
    }
    return v2;
}

void sub_144c53e80(struct class_146714000 *a1, void *a2)
{
    struct s_144c53e80_32 *v1;
    uint32_t v2;
    struct s_144c53e80_33 *v3;
    struct s_144d9f880_0 *v4;

    v1 = (struct s_144c53e80_32 *)sub_144c4c4f0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144c53e80_33 *)v1->f0x8_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_144d9f880_0 *)VCALL(v3, 1)(v3);
            if ((uint8_t)sub_144d9f880(v4, ((void *)(*(uint64_u *)&g_146df42c0))) == 0) {
                v2 = 0;
            } else {
                v2 = *(uint32_u *)(v1->f0x8_64 + 24);
            }
        }
    }
    *(uint32_u *)a2 = v2;
    return;
}

uint64_t sub_144c53ed0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_144c53ed0_32 *v1;
    struct s_144c53ed0_33 *v2;
    struct s_144c53ed0_34 *v3;
    int32_t v4, v5;
    uint64_t v6, v7;
    int64_t v8, v9;
    uint128_t v10;
    uint8_t local_40[44];

    v1 = ((struct s_144c53ed0_32 *)(*(ptr_u *)a1));
    v2 = (struct s_144c53ed0_33 *)sub_145229410(((struct s_140188290_32 *)(v1->f0xa0_64)), __noarg, __noarg, ((void *)(a4)));
    if (v2 != NULL) {
        *(uint64_u *)local_40 = v2->f0x40_64;
        *(uint64_u *)&local_40[8] = 0xffffffff;
        *(uint64_u *)&local_40[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_40[24] = 0;
        *(uint64_u *)&local_40[32] = 0x3f80000000000000;
        *(uint32_u *)&local_40[40] = 0xe998d6c9;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_40)));
        v3 = ((struct s_140014650_34 *)(*(ptr_u *)local_40));
        v4 = *(uint32_u *)&local_40[8];
        v5 = v3->f0x1c_32 & 0x7fffffff;
        if (((v4 >= *(int32_u *)&local_40[16]) & (v4 < v5)) == 0) {
            v2 = (struct s_144c53ed0_33 *)(uint64_t)(uint32_t)v4;
        } else {
            v6 = v3->f0x20_64;
            v7 = (uint64_t)&v3->f0x20_64 + v6;
            if (((v7 == 0) | (v6 == 1)) != 0) {
                v2 = (struct s_144c53ed0_33 *)(uint64_t)(uint32_t)v4;
            } else {
                v8 = (int32_t)(v4 + *(uint32_u *)&local_40[12]);
                v9 = v8 / (uint32_t)v5;
                if ((int32_t)v9 != v9) __trap("de");
                v2 = (struct s_144c53ed0_33 *)((int8_t (*)(FD_ANYARGS))sub_1431abbb0)(v7 + (uint64_t)(uint32_t)(v8 % (uint32_t)v5) * 80,   &v10);
                v1->f0xfc_32 = v10;
            }
        }
    }
    return (uint64_t)v2;
}

int32_t sub_144c53f90(struct class_146714000 *a1)
{
    uint32_t v1, v2;
    uint32_t local_14;

    sub_144c53e80(a1, &local_14);
    v1 = local_14;
    if ((uint8_t)sub_14294eff0(v1) == 0) {
        v2 = 5;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab440e0)));
        sub_14294f050(v1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab440e0)));
        v2 = 2;
    }
    return v2;
}
