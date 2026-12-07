#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bda700.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_1400933f0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/animation/animation_1403dfe10.h"
#include "americas/src/sub_story/game/system/system_140457040.h"
#include "americas/src/sub_story/game/peds/peds_1404864c0.h"
#include "americas/src/sub_story/game/control/control_140bda890.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/system/system_144e3f360.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5130.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/task/ai_145250f70.h"

void sub_140bda700(struct s_140bda700_0 *a1, void *a2)
{
    void *v1;
    struct s_144e3f3b0_1 *v2;
    struct s_140bda820_0 *v3;
    struct s_140bda700_33 *v4;
    uint128_t v5, v6, v7, v8;
    uint8_t local_128[16];
    uint8_t local_e8[176];

    v1 = (void *)a1->f0x2458_64;
    v2 = (struct s_144e3f3b0_1 *)VCALL(v1, 10)(v1);
    if (v2 == NULL) {
        *(uint128_t *)a2 = 0;
    } else {
        sub_14521d3d0(((struct s_140034e90_1 *)(local_128)), v2, local_e8, 176, 1);
        v3 = (struct s_140bda820_0 *)a1->f0xf40_64;
        sub_140bda820(v3, class_1462e6510__vf22((struct class_1462e6510 *)a1->f0x0_64), ((struct s_1400065c0_32 *)(local_128)));
        v4 = ((struct s_140006000_32 *)(*(ptr_u *)&local_128[8]));
        sub_1401cfec0(((void *)(*(uint64_u *)local_128)), ((void *)(v4->f0x0_64)), v4->f0x30_32, 0x765c7d5f, 0, ((uint64_t)(a2)));
        v5 = *(uint128_t *)a2;
        v6 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)sub_140bda800(*(uint32_u *)(a1->f0x0_64 + 92))));
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = rcpps(v7);
        *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), v5);
        sub_144e3f350(((struct s_140034e90_1 *)(local_128)));
    }
    return;
}

float sub_140bda800(float a1)
{
    return a1 + 1.0f;
}

uint64_t class_1463d82a0__vf10(void)
{
    return (uint64_t)&g_148011f28;
}

void sub_140bda820(struct s_140bda820_0 *a1, uint64_t a2, struct s_140bda820_2 *a3)
{
    uint64_t local_40;
    uint8_t local_38[40];

    if (a1->f0x300_8 == 1) {
        local_40 = a2;
        if (a3->f0x10_64 == 0) {
            a3->f0x10_64 = (uint64_t)&g_14ab6cf90;
        }
        ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_38))->ctor(a3, 0);
        sub_145250f70(((struct class_14667eea0 *)(a1)), ((struct class_14668b450 *)(local_38)), &local_40, 1);
        ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_38))->dtor();
    }
    return;
}
