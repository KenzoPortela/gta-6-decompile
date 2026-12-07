#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/heightIndicator.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1401d6340.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/scene/scene_1406386d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14092c390.h"
#include "americas/src/sub_story/game/stats/stats_1417ca210.h"
#include "americas/src/sub_story/game/script/script_141b467b0.h"
#include "americas/src/sub_story/game/stats/stats_142a48190.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/audio/audio_1457c3580.h"

int32_t class_146319690::vf14(struct s_14052fe70_1 *a2)
{
    struct s_1417c9de0_32 *v1;
    uint8_t v2, v12, v16;
    struct s_1417c9de0_34 *v3;
    uint32_t v4, v11;
    uint64_t v5, v6, v9, v10;
    struct s_1417c9de0_35 *v7;
    void *v8;
    uint128_t v13;
    float v14;
    bool v15;
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1417c9de0_32 *)a2->f0x18_64;
    if (v1->f0xc_32 == 5) {
        return 2;
    }
    v2 = v1->f0x8_8;
    v3 = (struct s_1417c9de0_34 *)a2->f0x10_64;
    v4 = *(uint32_u *)(a2->f0x8_64 + 288);
    v5 = sub_1401d6340(((struct s_1401d6340_0 *)(((char *)((void *)this)) + 8)), v4);
    if (__builtin_expect(!!((v2 != 4 || (uint8_t)v5 == 0) && (v2 == 4 || this->f0x20_8 != 1)), 1)) {
        v6 = v4;
    } else {
        sub_14052fbe0(v3->f0x0_32, ((void *)(v3->f0x8_64)), ((struct class_14658ff50 *)(local_90)), 8);
        v7 = (struct s_1417c9de0_35 *)a2->f0x0_64;
        v8 = (void *)v7->f0xb0_64;
        VCALL(v8, 6)(v8, &local_58, *(uint32_u *)(a2->f0x18_64 + 12));
        local_68 = v_fadd32x4(local_58, *(uint128_u *)(((char *)((void *)v7)) + 208));
        v9 = sub_1417ca070(a2, ((struct s_1400044d0_16 *)(&local_68)));
        if (__builtin_expect(!!((uint32_t)v9 != 0), 0)) {
            sub_1417ca1d0(&local_6c, v7->f0x100_32, (uint32_t)v9);
            v10 = sub_14530d6f0(((struct s_14052fd40_0 *)(local_90)));
            v11 = local_6c;
            if ((uint8_t)v10 != 0) {
                if ((uint8_t)sub_1417ca210(v3->f0x0_32, ((void *)(v3->f0x8_64)), 8, v11) == 0) {
                    v12 = 0;
                    goto L_b12;
                }
            }
            sub_141b467b0(v3, a2, v11, ((uint64_t)("heightIndicator")), 8, 3, 0);
            sub_14052fbe0(v3->f0x0_32, ((void *)(v3->f0x8_64)), ((struct class_14658ff50 *)(local_80)), 8);
            sub_14052fcd0(((struct s_14052fd40_0 *)(local_90)), ((struct s_14052fd10_1 *)(local_80)));
            ((struct class_1461ac380 *)((struct class_1461ac380 *)local_80))->dtor();
            a2->f0x25_8 = 1;
            v12 = 1;
        L_b12:
            v13 = sub_1417ca1c0();
            v14 = as_f32((uint32_t)sub_1457c3580());
            v15 = 0.5f >= as_f32((uint32_t)v13);
            v16 = v15 ? (uint32_t)(v14 > 0.5f) : (uint32_t)(0.5f >= v14);
            if (v12 == 0 && v16 == 0) {
                ((struct class_1461ac380 *)((struct class_1461ac380 *)local_90))->dtor();
                return 2;
            }
            if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_90))) != 0) {
                sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)&local_90[8])), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)v15);
            }
            sub_14052fbe0(v3->f0x0_32, ((void *)(v3->f0x8_64)), ((struct class_14658ff50 *)(local_80)), v3->f0x44_16);
            if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_80))) != 0) {
                sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)&local_80[8])), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)!(0.5f >= as_f32((uint32_t)v13)));
            }
            ((struct class_1461ac380 *)((struct class_1461ac380 *)local_80))->dtor();
            ((struct class_1461ac380 *)((struct class_1461ac380 *)local_90))->dtor();
            return 2;
        }
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_90))->dtor();
        v6 = __clobbered_rdx;
    }
    if (__builtin_expect(!!((uint8_t)sub_14052faa0(v3, (v6 & 0xffffffffffff0000) | 8) != 0), 0)) {
        sub_14052fbe0(v3->f0x0_32, ((void *)(v3->f0x8_64)), ((struct class_14658ff50 *)(local_90)), v3->f0x44_16);
        if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_90))) != 0) {
            sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)&local_90[8])), (__clobbered_rdx & 0xffffffffffffff00) | 1);
        }
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_90))->dtor();
    }
    return 2;
}

int32_t sub_1417ca070(struct s_1417ca070_0 *a1, struct s_1417ca070_1 *a2)
{
    uint128_t v1, v3, v4;
    struct s_1417ca070_32 *v2;
    float v5, v6, v7, v8;
    uint32_t v9;

    ((void (*)(FD_ANYARGS))sub_1417ca130)(  &v1);
    v2 = (struct s_1417ca070_32 *)sub_1401ec990(((void *)(a1->f0x8_64)));
    v3 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)a2);
    v4 = v_fmul32x4(v3, v3);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    if (__builtin_expect(!!(!(*(float_u *)&g_14999aadc > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32))))), 1)) {
        return 0;
    }
    v7 = a2->f0x8_f32;
    v8 = v2->f0x8_f32;
    if (__builtin_expect(!!(v7 - as_f32((uint32_t)v1) > v8), 0)) {
        v9 = 1;
    } else if (!(v8 > v7 + as_f32((uint32_t)v1))) {
        v9 = 0;
    } else {
        v9 = 2;
    }
    return v9;
}

void sub_1417ca130(void)
{
    void *v1;
    uint64_t v2, v4, v6;
    uint8_t v3, v5;

    v1 = *(ptr_u *)&g_147c32790;
    v2 = VCALL(v1, 4)(v1)   + 2;
    v3 = *(uint8_t *)v2;
    v4 = VCALL(v1, 6)(v1, 0);
    v5 = *(uint8_t *)v2;
    if (v5 == 6) {
        v6 = (v4 & 0xffffffffffffff00) | 1;
    } else {
        v6 = VCALL(v1, 5)(v1);
    }
    return;
}

float sub_1417ca1c0(void)
{
    return *(float_u *)&g_147bc6850;
}

void sub_1417ca1d0(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v4;

    v1 = ((uint64_t)(sub_142a48190(a2)));
    v2 = (uint32_t)(a3 != 1) << 2;
    v3 = *(uint32_u *)(v1 + v2 + 72);
    if (v3 != 0) {
        v4 = v3;
    } else {
        v4 = *(uint32_u *)(g_14999a930 + v2);
    }
    *(uint32_u *)a1 = v4;
    return;
}
