#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1430a82d0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/system/system_1408bbbd0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/vfx/vfx_140efa960.h"
#include "americas/src/sub_story/game/system/system_140f36800.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe380.h"
#include "americas/src/sub_story/game/renderer/renderer_14161b270.h"
#include "americas/src/sub_story/game/system/system_141ba8980.h"
#include "americas/src/sub_story/game/animation/animation_14211c6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144822e20.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/peds/peds_1455d31d0.h"

void sub_1430a82d0(struct class_1463c6360 *a1, struct s_140efaa80_0 *a2, struct s_1430a82d0_2 *a3)
{
    uint32_t v1, v3, v10, v11;
    void *v2;
    struct s_1430a82d0_33 *v4;
    float v5, v6;
    uint128_t v7;
    struct s_1430a82d0_34 *v8;
    struct s_1430a82d0_35 *v9;
    uint32_t local_b8;
    uint32_t local_a8;
    uint32_t local_a0;
    uint8_t local_9c[8];
    uint8_t local_94[16];
    uint8_t local_80[56];

    ((struct class_146209118 *)((struct class_146209118 *)local_80))->ctor_14();
    *(uint32_u *)&local_80[16] = 1;
    *(v256_u *)&local_80[24] = v256(0, 0, 0, 0);
    *(ptr_u *)local_80 = (void *)&g_14668c160;
    ((struct class_14668c160 *)((struct class_14668c160 *)local_80))->vf2(((struct s_140f369f0_1 *)(a3->f0x20_64 + 8)), 1, 1);
    sub_14211c6e0(((void *)(a3->f0x20_64)), a2, *(uint64_u *)&local_80[32], *(uint16_u *)(*(uint64_u *)&local_80[40] + 122));
    v1 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x84c_8 << 2) + 2132);
    if (v1 != 0) {
        *(uint64_u *)local_9c = 0x100000001;
        *(uint32_u *)local_94 = v1;
        sub_1455d31d0(local_94, 1, a3->f0x170_32, ((void *)(a3->f0x178_64)));
    }
    v2 = (void *)a3->f0x20_64;
    local_b8 = 0x7f7fffff;
    sub_1413fe380(v2);
    v3 = local_a8;
    if (v3 != -1) {
        if (as_f32(local_a0) >= 0.0f) {
            *(uint32_u *)local_9c = 0;
            *(uint64_u *)local_94 = 0x41f0000000000000;
            *(uint64_u *)&local_94[8] = 0;
            sub_1448309a0(a3, v3, ((struct s_14482b1e0_2 *)(local_9c)));
            if (a3->f0x94_32 != 0) {
                v4 = ((struct class_14667eb80 *)(*(ptr_u *)(a3->f0x98_64 + ((uint64_t)*(uint32_u *)local_9c << 4))));
                if (v4 != NULL) {
                    v5 = f32_max_x86(*(float_u *)local_94, 0.0f);
                    v6 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4, __noarg, local_9c));
                    v7 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v6) & (uint128_t)as_u32(v5 / v6);
                    sub_140b9df60(((struct class_14633aab0 *)(a1->f0x280_64)), 0xe71bd32a, v4);
                    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0x597d6169, v7);
                }
            }
        }
    }
    *(ptr_u *)local_80 = (void *)&g_14668c160;
    ((struct class_14668c160 *)((struct class_14668c160 *)local_80))->vf3();
    *(ptr_u *)local_80 = (void *)&g_14669e9b0;
    v8 = ((struct s_1430a82d0_34 *)(*(ptr_u *)&local_80[40]));
    if (v8 != NULL) {
        v9 = (struct s_1430a82d0_35 *)v8->f0x18_64;
        v10 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v8, 0)(v8, 1);
        }
        if (v9 != NULL) {
            v11 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v9, 0)(v9, 1);
            }
        }
    }
    *(ptr_u *)local_80 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_80)));
    return;
}
