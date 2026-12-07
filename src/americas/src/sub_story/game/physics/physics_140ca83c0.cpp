#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140ca83c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd7e0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/scene/scene_141f97130.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/physics/physics_1447cd2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_145034ac0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/scene/scene_14542c750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"

void sub_140ca83c0(struct s_140ca83c0_0 *a1, struct s_140ca83c0_1 *a2, uint64_t a3)
{
    uint64_t v1;
    struct s_140ca83c0_37 *v2;
    struct class_146208c80 *v3, *v4;
    void *v5, *v6;
    uint8_t local_1158[97];
    uint8_t local_10e8[4281];

    __chkstk();
    a1->f0x0_64 = 0;
    if (a1->f0x52_8 == 1) {
        *(uint64_u *)local_1158 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 48) + ((uint64_t)a1->f0x4c_32 << 3)) + 48);
        *(uint64_u *)&local_1158[32] = 0x3f800000;
        *(uint64_u *)&local_1158[40] = 0;
        *(uint64_u *)&local_1158[48] = 0x3f80000000000000;
        *(uint64_u *)&local_1158[56] = 0;
        *(uint64_u *)&local_1158[64] = 0;
        *(uint64_u *)&local_1158[72] = 0x3f800000;
        *(uint8_t *)&local_1158[96] = 0;
        *(uint128_t *)&local_1158[80] = 0;
        *(uint32_u *)&local_1158[16] = 3;
        *(ptr_u *)&local_1158[8] = a1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(v256_u *)&local_10e8[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_10e8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_10e8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_10e8 = v256(0, 0, 0, 0);
        }
        *(uint64_u *)&local_10e8[128] = 1024;
        *(uint8_t *)&local_10e8[4232] = 0;
        *(uint64_u *)&local_10e8[4240] = 0;
        *(uint16_u *)&local_10e8[4248] = 256;
        *(uint128_t *)&local_10e8[4256] = 0;
        *(uint64_u *)&local_10e8[4272] = 0;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2)   != 0) {
            v1 = a2->f0x170_64;
            if (v1 != 0) {
                v2 = ((struct s_140ca83c0_37 *)(*(ptr_u *)&g_149fe6500));
                *(uint64_u *)&local_10e8[4264] = v1;
                *(uint8_t *)&local_10e8[4280] = 1;
                v3 = (struct class_146208c80 *)((struct class_146209258 *)(v2->f0x198_64))->sub_14095e9b0(((struct s_1401774e0_33 *)(local_1158)), ((struct s_14095e9b0_2 *)(local_10e8)));
                if (v3 != NULL) {
                    sub_140a0aa20(((struct s_14002cd70_0 *)(v3)), 0);
                    sub_14268c0f0(((struct s_14002cd70_0 *)(v3)), 0);
                    a1->f0x0_64 = (uint64_t)v3;
                    goto L_b13;
                }
            }
        }
        v3 = (struct class_146208c80 *)a1->f0x0_64;
        if (v3 != NULL) goto L_b13;
    }
    v4 = (struct class_146208c80 *)sub_144f97130(672);
    ((struct class_146208c80 *)(v4))->ctor();
    a1->f0x0_64 = (uint64_t)v4;
    v4->f0x155_8 = 4;
    v4->f0x160_64 = (uint64_t)a1;
    v5 = ((char *)((void *)v4)) + 480;
    sub_145034ac0(((struct s_14002eb40_35 *)(v5)), (uint16_t)(a1->f0x22_16 - a1->f0x20_16), a1->f0x51_8 ^ 1, 0);
    if (a3 != 0) {
        sub_1447cd2c0(((struct s_14002eb40_35 *)(v5)), a3);
    }
    v6 = ((char *)((void *)v4)) + 368;
    sub_14542c750(((struct s_140007c20_0 *)(v6)), ((struct s_14002eb40_35 *)(v5)));
    sub_1451f3770(((struct s_14002cd70_0 *)(v4)), ((struct class_146622850 *)(v6)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
    v3 = (struct class_146208c80 *)a1->f0x0_64;
L_b13:
    a1->f0x8_64 = *(uint64_u *)(v3->f0x8_64 + 32);
    v3->f0x48_64 = *(uint64_u *)a1->f0x10_64;
    v3->f0x154_8 = v3->f0x154_8 | 1;
    return;
}
