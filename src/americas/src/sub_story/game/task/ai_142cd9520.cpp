#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cd9520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/system/system_1416f6a70.h"
#include "americas/src/sub_story/game/peds/peds_1424d3470.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/task/ai_142cd9490.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

uint64_t class_14635e450::vf20(struct s_14002dec0_36 *a2)
{
    struct s_142cd9520_32 *v1;
    uint64_t v2, v5, v6, v11, v13, v14;
    uint32_t v3, v12;
    struct s_142cd9520_33 *v4;
    struct s_1416f6a70_0 *v7;
    struct s_142cd9520_34 *v8;
    struct s_142cd9520_35 *v9;
    struct s_142cd9520_36 *v10;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[24];

    v1 = (struct s_142cd9520_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x20_32);
    if (v1 == NULL) {
    L_b15:
        v2 = 0;
    L_b16:
        return v2;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_142cd9520_33 *)sub_144ef6110(v3);
    v5 = ((uint64_t)(sub_144f01400(v3)));
    if (((v5 == 0) | (v4 == NULL)) != 0) {
        return 0;
    }
    v6 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x24_32)));
    if (v6 == 0) {
        return 0;
    }
    v7 = (struct s_1416f6a70_0 *)sub_144f81f90(v4->f0x128_32);
    if (v7 == NULL) {
        return 0;
    }
    sub_142cc3ee0(a2->f0x80_64);
    v8 = (struct s_142cd9520_34 *)sub_1416f6a70(v7, ((void *)(v6)));
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_142cd9520_35 *)sub_144f1f810(v8->f0x24_32);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_142cd9520_36 *)sub_144f93d60(v9->f0x24_32, ((void *)(v9->f0x28_64)), 46);
    if (v10 == NULL) {
        return 0;
    }
    v11 = sub_14164f0d0(((struct s_1402112f0_0 *)(v5 + 16)));
    v12 = this->f0x28_32;
    if (v12 > 4) {
        return 0;
    }
    switch ((uint64_t)v12) {
    case 0:
        v13 = (uint64_t)local_48;
        v14 = 0;
        break;
    case 1:
        ((void (*)(FD_ANYARGS))sub_142cd97b0)(v10->f0x10_64, 108);
        return 0;
    case 2:
        v13 = (uint64_t)local_58;
        v14 = 2;
        break;
    case 3:
        v13 = (uint64_t)local_68;
        v14 = 3;
        break;
    case 4:
        sub_142cd97e0(v10, (uint8_t)v11);
        goto L_b15;
    default:
        __unreachable();
    }
    sub_1424d3470(((void *)(v13)), v14, v10, (uint8_t)v11);
    v2 = sub_142cd9670(((void *)(v13)));
    goto L_b16;
}

uint64_t sub_142cd9670(void *a1)
{
    uint128_t v1;
    struct s_14057c6d0_0 *v2;
    struct s_142cd9670_32 *v3;
    struct s_142cd9670_33 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    uint32_t v10;
    void *v12, *v13;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        return 0;
    }
    v2 = ((struct s_140096f50_41 *)(*(ptr_u *)&g_14ab5d000));
    local_48 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    local_38 = v1;
    if ((int32_t)sub_14057b070(v2, &local_38, &local_48, ((uint64_t)(&local_50)), 1, 0, 0) < 1) {
        return 0;
    }
    v3 = (struct s_142cd9670_32 *)local_50;
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            local_28 = 0;
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v13))->ctor(v3->f0x4c_16, 0, v3, ((uint64_t)(&local_28)), 0, 0);
            return (uint64_t)v13;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

void sub_142cd97b0(uint64_t a1)
{
    struct s_1405e8200_0 *v1;

    v1 = (struct s_1405e8200_0 *)sub_140686700(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1405e8200(v1, 1.0f, 0, 2); return;
}

void sub_142cd97e0(struct s_142cd97e0_0 *a1, uint8_t a2)
{
    struct s_1405e8200_0 *v1;
    uint128_t local_28;

    sub_1424d3470(&local_28, 4, a1, a2);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_28)) & 7) != 0) {
        v1 = (struct s_1405e8200_0 *)((void * (*)(FD_ANYARGS))sub_140686700)(a1->f0x10_64, 4);
        if (v1 != NULL) {
            sub_14135fea0(v1, 0, 2); return;
        }
    }
    return;
}
