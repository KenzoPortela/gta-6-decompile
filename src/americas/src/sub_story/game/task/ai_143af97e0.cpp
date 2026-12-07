#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143af97e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049bf80.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140f470f0.h"
#include "americas/src/sub_story/game/physics/physics_141b55ae0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/task/ai_143af9a20.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145270110.h"
#include "americas/src/sub_story/game/peds/peds_14546b950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143af97e0(struct s_143af97e0_0 *a1, uint128_t a2)
{
    float v1, v6;
    void *v2;
    struct s_143af97e0_33 *v3;
    uint64_t v4;
    v256_t v5, v13, v14;
    struct s_143af97e0_34 *v7;
    bool v8;
    struct s_1403390d0_1 *v9, *v11;
    struct s_1451f37e0_1 *v10;
    struct s_1451f37e0_1 *v12;
    uint8_t local_e8[64];
    uint8_t local_a8[80];
    uint8_t local_58[32];

    v1 = a1->f0x258_f32;
    if (!f32_lessgreater(v1, as_f32((uint32_t)a2)) && !f32_unordered(v1, as_f32((uint32_t)a2))) {
        return;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = (struct s_143af97e0_33 *)sub_144e258f0(((struct s_1400016d0_33 *)(v2)));
    if (v3 != NULL) {
        sub_140f470f0(((struct s_140007c20_0 *)(v3->f0x170_64)));
        sub_142698400(((struct s_1403e3760_1 *)(v3->f0x170_64)));
    }
    a1->f0x258_32 = a2;
    v4 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    v5 = *(v256_u *)(((char *)(v2)) + 64);
    *(v256_u *)&local_e8[32] = *(v256_u *)(((char *)(v2)) + 96);
    v6 = as_f32((uint32_t)a2) + -1.0f;
    *(v256_u *)local_e8 = v5;
    *(float_u *)&local_e8[28] = v6;
    *(float_u *)&local_e8[44] = v6;
    class_14633e180__vf46_off1((struct class_1462e6510 *)v2, ((struct s_140118050_0 *)(local_e8)), v4, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
    if (sub_144e258f0(((struct s_1400016d0_33 *)(v2))) == 0) {
        if (*(uint64_u *)(((char *)(v2)) + 32) == 0) {
            return;
        }
        v7 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v2)) + 56)));
        if (v7 == NULL) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994) == 0;
        *(uint8_t *)&local_a8[8] = v8;
        if (v8) {
            *(ptr_u *)local_a8 = (void *)&g_14a95de00;
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14a95de00)));
            v9 = (struct s_1403390d0_1 *)v7->f0x8_64;
            v10 = (struct s_1451f37e0_1 *)((struct class_14651cab8 *)(*(uint64_u *)&g_149251cf8))->sub_140338190(((struct class_1462e68f0 *)(v2)));
            sub_1451f3770(v7, v10, v4);
            sub_1451f3820(v10, 1);
            ((struct class_14651cab8 *)(*(uint64_u *)&g_149251cf8))->sub_1403390d0(v9);
            sub_141b55c60(v7);
            sub_14098cf70(local_a8);
        } else {
            v11 = (struct s_1403390d0_1 *)v7->f0x8_64;
            v12 = (struct s_1451f37e0_1 *)((struct class_14651cab8 *)(*(uint64_u *)&g_149251cf8))->sub_140338190(((struct class_1462e68f0 *)(v2)));
            sub_1451f3770(v7, v12, v4);
            sub_1451f3820(v12, 1);
            ((struct class_14651cab8 *)(*(uint64_u *)&g_149251cf8))->sub_1403390d0(v11);
            sub_141b55c60(v7);
        }
        if (v7->f0x10_32 != 0) {
            sub_14546b950(((struct s_140ae7ce0_0 *)(v7)), 0, 0);
        }
    } else {
        v13 = *(v256_u *)local_e8;
        v14 = *(v256_u *)&local_e8[32];
        *(ptr_u *)local_58 = local_a8;
        *(ptr_u *)&local_58[8] = (void *)sub_143af9a20;
        *(ptr_u *)local_a8 = v2;
        *(ptr_u *)&local_58[16] = (void *)sub_1424eb140;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        *(v256_u *)&local_a8[16] = v13;
        *(v256_u *)&local_a8[48] = v14;
        sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_58)));
    }
    return;
}
