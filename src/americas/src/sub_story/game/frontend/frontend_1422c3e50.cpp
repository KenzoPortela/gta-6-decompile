#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3e50.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_1405c6460.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89e60.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d5c10.h"
#include "americas/src/sub_story/game/frontend/frontend_141a33590.h"
#include "americas/src/sub_story/game/frontend/frontend_141a335b0.h"
#include "americas/src/sub_story/game/text/text_141d07e50.h"
#include "americas/src/sub_story/game/audio/audio_1422b9c20.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c37c0.h"
#include "americas/src/sub_story/game/network/blendMode.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t class_1461a87a0::vf3(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1422c4230)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1461a2120__vf3(((uint64_t)((struct class_1461a2120 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1461a87a0__vf4(uint64_t a1, void *a2)
{
    sub_1422c4230(a2);
    return a2;
}

int32_t sub_1422c3eb0(void)
{
    return 400;
}

void *sub_1422c3ec0(struct s_1422c3ec0_0 *a1, void *a2)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint8_t local_28[16];

    v1 = a1->f0x188_64;
    v2 = v_fcmp_ugt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd));
    if ((v_shuffle32x4(v2, v2, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        sub_1423161f0(local_28, a1->f0x17c_32, ((void *)(a1->f0x180_64)));
        v3 = *(uint64_u *)&local_28[8];
        a1->f0x188_64 = v3;
        v1 = v3;
    }
    *(uint64_u *)a2 = v1;
    return a2;
}

void *sub_1422c3f40(struct s_1422c3f40_0 *a1, void *a2)
{
    void *v1;
    uint64_t local_30;
    uint128_t local_28;

    local_28 = a1->f0x188_64;
    v1 = (void *)sub_1405c6460(&local_30, &local_28);
    *(uint64_u *)a2 = local_30;
    return v1;
}

void class_1461a87a0::vf63(uint64_t a2)
{
    uint32_t v1;
    struct s_1422c3f80_32 *v2, *v10;
    uint64_t v3, v4, v7, v8, v12, v14;
    void *v5;
    struct s_14503e5c0_0 *v6;
    uint128_t v9;
    uint8_t v11;
    struct s_14530d6f0_0 *v13;
    struct s_14503e5c0_0 *v15;
    struct s_14503e5c0_0 *v16;
    uint64_t local_2218;
    uint64_t local_2208;
    uint8_t local_2200[40];
    uint8_t local_21d8[16];
    uint128_t local_21c8;
    uint128_t local_21b8;
    uint128_t local_21a8;
    uint8_t local_2198[16];
    uint8_t local_2188[40];
    uint8_t local_2158;
    uint8_t local_2058;

    __chkstk();
    local_2208 = a2;
    local_2058 = 0;
    local_2158 = 0;
    v1 = this->f0x17c_32;
    if (v1 != 0) {
        v2 = (struct s_1422c3f80_32 *)this->f0x180_64;
        sub_141d08000(&local_2158, ((void *)("%c %f %f ")), 77, (double)v2->f0x0_f32, (double)v2->f0x4_f32);
        *(ptr_u *)local_2200 = &local_2158;
        sub_145352540(&local_2058, local_2200, 8192);
        if (v1 != 1) {
            v3 = ((uint64_t)v1 << 4) - 16;
            v4 = 0;
            do {
                v5 = ((char *)((void *)v2)) + v4;
                sub_141d08000(&local_2158, ((void *)("%c %f %f ")), 76, (double)*(float_u *)(((char *)(v5)) + 16), (double)*(float_u *)(((char *)(v5)) + 20));
                *(ptr_u *)local_2200 = &local_2158;
                sub_145352540(&local_2058, local_2200, 8192);
                v4 = v4 + 16;
            } while (v3 != v4);
        }
    }
    *(uint64_u *)&local_21d8[8] = 0;
    *(uint128_u *)&local_2200[24] = 0;
    sub_1416d5d60(((struct class_1461a0f90 *)(this)), ((struct s_14025ea20_1 *)(local_21d8)));
    sub_1416d6010(((struct class_1461a0f90 *)(this)), ((struct s_1416d6110_3 *)(local_2200)));
    v6 = ((struct class_146568df0 *)(*(ptr_u *)&local_21d8[8]));
    v7 = sub_141a33590(*(uint32_u *)local_21d8, ((struct class_14663f008 *)(v6)));
    if (((uint8_t)v7 & (uint8_t)sub_141a335b0(((struct s_1416d63c0_33 *)(local_2200)))) == 0) {
        v8 = ((uint64_t)(((struct class_146528770 *)((struct class_146528770 *)this))->sub_140593e30()));
        v9 = v_fdiv32x4((uint128_t)*(uint64_u *)v8, (uint128_t)this->f0x188_64);
    } else {
        v10 = (struct s_1422c3f80_32 *)this->f0x180_64;
        v11 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)v10)) + ((uint64_t)(this->f0x17c_32 - 1) << 4)), *(uint128_u *)v10));
        v12 = ((uint64_t)(((struct class_146528770 *)((struct class_146528770 *)this))->sub_140593e30()));
        v9 = v_fdiv32x4((uint128_t)*(uint64_u *)v12, (uint128_t)this->f0x188_64);
        if ((v11 & 3) != 0) {
            *(uint32_u *)&local_2188[16] = 0;
            *(uint32_u *)local_2198 = 0;
            *(uint128_t *)local_2188 = 0;
            *(uint128_u *)&local_2188[24] = 0;
            *(uint64_u *)&local_2198[8] = 0;
            local_21a8 = v9;
            v13 = (struct s_14530d6f0_0 *)local_2208;
            sub_142316230(v13, &local_2058, ((struct s_14025ea20_1 *)(local_21d8)), ((uint64_t)(local_2188)), ((uint64_t)(&local_21a8)));
            local_21b8 = v9;
            local_2218 = (uint64_t)&local_21b8;
            v14 = (uint64_t)local_2198;
            goto L_b9;
        }
    }
    local_21c8 = v9;
    local_2218 = (uint64_t)&local_21c8;
    v13 = (struct s_14530d6f0_0 *)local_2208;
    v14 = (uint64_t)local_21d8;
L_b9:
    sub_142316230(v13, &local_2058, ((struct s_14025ea20_1 *)(v14)), ((uint64_t)(local_2200)), local_2218);
    v15 = ((struct class_146568df0 *)(*(ptr_u *)&local_2200[32]));
    if (v15 != NULL) {
        sub_14503e5c0(v15);
    }
    v16 = ((struct class_146568df0 *)(*(ptr_u *)&local_2200[24]));
    if (v16 != NULL) {
        sub_14503e5c0(v16);
    }
    if (v6 != NULL) {
        sub_14503e5c0(v6);
    }
    return;
}

void sub_1422c4230(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468531e0;
    return;
}
