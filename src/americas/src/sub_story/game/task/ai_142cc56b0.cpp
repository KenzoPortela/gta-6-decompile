#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cc56b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140daf1b0.h"
#include "americas/src/sub_story/game/network/network_141a2a680.h"
#include "americas/src/sub_story/game/task/ai_142cc55e0.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146365e20::vf20(struct s_14004dc20_0 *a2)
{
    struct s_142cc56b0_33 *v1;
    struct s_142cc56b0_34 *v2;
    uint64_t v3, v4, v7, v8, v9, v10, v13, v19;
    struct s_141a2a7c0_1 *v5;
    struct s_142cc56b0_36 *v6;
    bool v11, v18;
    uint32_t v12;
    void *v14, *v15, *v17;
    uint8_t v16;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[32];
    uint8_t local_228[72];

    v1 = (struct s_142cc56b0_33 *)sub_144e6ea00(a2, this->f0x20_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142cc56b0_34 *)sub_144efb210(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x30_8 != 1) {
        v3 = 0;
    } else {
        local_268 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_268, local_228);
        *(v256_u *)local_248 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_228[16] = 0;
        *(uint8_t *)&local_228[24] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = *(uint64_u *)&g_14ab7749c;
        *(uint32_u *)&local_228[56] = 109;
        *(uint128_u *)&local_228[40] = 0;
        *(uint128_u *)&local_228[28] = 0;
        *(uint32_u *)&local_228[44] = 0x20000000;
        *(uint32_u *)&local_228[60] = 2;
        *(uint64_u *)&local_228[64] = v4;
        v3 = ((uint64_t)(sub_1452afc90(((struct s_140004850_16 *)(local_248)))));
        if (v3 == 0) {
            return 0;
        }
    }
    if (this->f0x28_8 != 1) {
        local_258 = 0;
        v5 = (struct s_141a2a7c0_1 *)sub_142deb410(v1, ((char *)((void *)this)) + 36, v2->f0x184_32, v3, ((uint64_t)(&local_258)));
    } else {
        v5 = (struct s_141a2a7c0_1 *)sub_142deb990(v1, ((char *)((void *)this)) + 36, ((struct s_14055d640_0 *)(v2)), v3);
    }
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            sub_141a2a7c0(((struct s_14055a920_0 *)(local_248)), v5);
            ((struct class_146405550 *)((struct class_146405550 *)v15))->ctor(((struct s_1400f8e20_33 *)(local_248)), 0, 1);
            sub_143444450(((struct class_146405550 *)(v15)), this->f0x2c_32);
            v16 = this->f0x29_8;
            v17 = ((char *)(v15)) + 868;
            v18 = v16 != 0;
            v19 = v18 ? (uint64_t)&g_14a954e50 : (uint64_t)&g_14a954e40;
            if ((uint64_t)v17 != v19) {
                *(uint32_u *)v17 = *(uint32_u *)v19;
                *(uint32_u *)(((char *)(v15)) + 872) = *(uint32_u *)(v18 ? (uint64_t)&g_14a954e54 : (uint64_t)&g_14a954e44);
                *(uint64_u *)(((char *)(v15)) + 876) = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), (uint128_t)*(uint64_u *)&g_14a954e58, (uint128_t)*(uint64_u *)&g_14a954e48);
            }
            *(uint32_u *)(((char *)(v15)) + 884) = 0xaa5b6884;
            return (uint64_t)v15;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}
