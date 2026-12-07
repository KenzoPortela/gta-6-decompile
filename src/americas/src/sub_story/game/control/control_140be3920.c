#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140be3920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/control/control_14074f330.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/control/control_140be3e50.h"
#include "americas/src/sub_story/game/network/network_140d631d0.h"
#include "americas/src/sub_story/game/physics/physics_141792100.h"
#include "americas/src/sub_story/game/peds/peds_141fae4f0.h"
#include "americas/src/sub_story/game/peds/peds_142822360.h"
#include "americas/src/sub_story/game/peds/peds_142822420.h"
#include "americas/src/sub_story/game/peds/peds_142822600.h"
#include "americas/src/sub_story/game/renderer/renderer_142822680.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_1451289a0.h"

void sub_140be3920(struct s_140be3950_0 *a1)
{
    sub_140be3b30(a1);
    sub_140be3950(a1, __noarg, __noarg);
    sub_140be39b0(a1, __noarg, __noarg);
    sub_140be3cb0(a1); return;
}

void sub_140be3950(struct s_140be3950_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_144eada80_0 *v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_1499aaa31 == 1), 0)) {
        v1 = (struct s_144eada80_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x110_64 + 156));
        if (v1 != NULL) {
            if ((uint8_t)sub_144eada80(v1, 1) != 0) {
                sub_142822420(a1, 0, (a3 & 0xffffffffffffff00) | 5); return;
            }
        }
    }
    return;
}

void sub_140be39b0(struct s_140be39b0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_140be39b0_33 *v1;
    struct s_140be39b0_34 *v2;
    uint8_t v3, v4, v7, v9, v10;
    uint32_t v5;
    int32_t v6;
    void *v8;
    uint64_t v11;

    v1 = (struct s_140be39b0_33 *)sub_144da6540(*(uint32_u *)(a1->f0x110_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140be39b0_34 *)v1->f0x10a8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0xcb2_8 & 0x10;
    v4 = v3 >> 4;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        if (a1->f0x136_8 == 5) {
            v5 = a1->f0xe8_32;
            v6 = a1->f0xec_32;
            if (v6 >= 0) {
                if (__builtin_expect(!!((uint8_t)sub_1407caee0(v5, (uint32_t)v6) == 0), 0)) {
                    a1->f0x138_8 = 5;
                    goto L_b11;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_1407caee0(v5, (uint32_t)v6) == 0), 0)) {
                if (v6 <= -1 && a1->f0x137_8 <= 4) {
                    a1->f0x138_8 = 5;
                    a1->f0xe8_32 = 600;
                    a1->f0xec_32 = *(uint32_u *)&g_14abbef40;
                }
            } else {
                sub_142822420(a1, 0, (a3 & 0xffffffffffffff00) | 5);
                v7 = a1->f0x136_8;
                a1->f0x138_8 = v7 < 4 ? (uint32_t)v7 : 4;
                a1->f0xec_32 = 0xffffffff;
            }
        }
    L_b11:
        if (a1->f0x134_8 != 0) {
            v8 = (void *)a1 + 308;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_142822600(a1) == 0), 1)) {
                v9 = 1;
            } else {
                v10 = a1->f0x136_8;
                v9 = v10 < 4 ? (uint32_t)v10 : 4;
            }
            a1->f0x138_8 = v9;
            sub_141792100(a1);
            v8 = (void *)a1 + 308;
        }
    } else if (a1->f0x134_8 == 1) {
        v11 = (a3 & 0xffffffffffffff00) | a1->f0x138_8;
        if (__builtin_expect(!!((uint8_t)(v11 - 1) > 3), 1)) {
            v8 = (void *)a1 + 308;
        } else {
            sub_142822420(a1, (a2 & 0xffffffffffffff00) | 1, v11);
            a1->f0x138_8 = 0;
            v8 = (void *)a1 + 308;
        }
    } else {
        v8 = (void *)a1 + 308;
    }
    *(uint8_t *)v8 = v4;
    return;
}

void sub_140be3b30(struct s_140be3b30_0 *a1)
{
    int32_t v1, v7;
    struct s_140be3b30_33 *v2;
    uint64_t v3, v6, v9;
    struct s_1402648b0_0 *v4;
    struct s_140be3b30_34 *v5;
    uint128_t v8;
    struct s_140be3b30_35 *v10;
    uint8_t local_28[16];

    if (__builtin_expect(!!(a1->f0x135_8 != 1), 1)) {
        return;
    }
    a1->f0x135_8 = 0;
    v1 = *(uint32_u *)(a1->f0x110_64 + 156);
    v2 = (struct s_140be3b30_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_145126e40((void *)v2 + 8144) == 0) {
        return;
    }
    v3 = sub_144e6ea40(v1);
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_1402648b0_0 *)sub_144e6e9f0(v3);
    v5 = (struct s_140be3b30_34 *)v2->f0x2688_64;
    if (__builtin_expect(!!(((v5 != NULL) & ((v2->f0x2680_64 != 0) & (v2->f0x2678_64 != 0))) != 1 || v5->f0x30_32 != 8192), 0)) {
        v6 = 0xc303d231;
    } else {
        v6 = 0xac15dacc;
    }
    v7 = (uint32_t)sub_1402648b0(v4, v6);
    if ((v7 & 0xfffffffd) == 1) {
        sub_141792100(a1); return;
    }
    *(uint32_u *)local_28 = 0x40000000;
    *(uint64_u *)&local_28[8] = 0x500000000;
    sub_1409c7a60(local_28, 2.0f);
    *(uint32_u *)&local_28[4] = 0x3f000000;
    sub_140919f40(local_28, v7 - 2 < 4 ? v7 - 1 : 5);
    v8 = sub_1451289a0(local_28, a1->f0x110_64, 0);
    v9 = sub_1428227b0(a1, v8, 0, 1);
    if (__builtin_expect(!!((uint8_t)v9 == 0), 1)) {
        sub_141792100(a1); return;
    }
    v10 = (struct s_140be3b30_35 *)sub_142822360(a1, (uint8_t)v9);
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        sub_142822420(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, (uint32_t)v9);
    } else {
        a1->f0x136_8 = v10->f0x8_8;
    }
    a1->f0x133_8 = 0;
    a1->f0xe4_32 = 0xffffffff;
    return;
}

void sub_140be3cb0(struct s_140be3cb0_0 *a1)
{
    struct s_140be3cb0_32 *v1;
    struct s_140be3cb0_33 *v2;
    uint64_t v3, v5, v6, v14;
    uint128_t v4, v12;
    struct s_140be3cb0_34 *v7;
    uint32_t v8;
    void *v9;
    uint8_t v10, v11, v13;
    uint64_t local_68;
    uint8_t local_60[8];

    v1 = (struct s_140be3cb0_32 *)sub_140be3e50(a1);
    if (__builtin_expect(!!(a1->f0x136_8 == 0 || a1->f0x108_64 == (uint64_t)v1 || v1->f0x0_32 == 0x2e74c622), 1)) {
        return;
    }
    v2 = (struct s_140be3cb0_33 *)a1->f0x110_64;
    v3 = sub_144d9f7c0(v2->f0x9c_32);
    if (v3 == 0) {
        return;
    }
    v4 = sub_1451289a0(sub_144edcaf0(v3), v2, 0);
    v5 = sub_1428227b0(a1, v4, v1, 1);
    v6 = (uint32_t)v5;
    local_68 = 0;
    sub_141fae4f0(a1, local_60, &local_68);
    v7 = (struct s_140be3cb0_34 *)sub_140d631d0(a1, local_68, (uint8_t)v5);
    if (((v7 == NULL) | ((uint8_t)v5 < 2)) == 0) {
        v8 = v7->f0x14_32;
        v9 = (void *)v7->f0x18_64;
        v10 = *(uint8_t *)v9;
        if (((v10 > 1) & (v8 > 1)) != 1) {
            v11 = v10 == 0 ? (uint32_t)(uint8_t)((uint8_t)v5 - 1) : 1;
        } else {
            v11 = v10 - 1;
            v6 = (v6 & 0xffffffffffffff00) | *(uint8_t *)(v9 + (uint64_t)(v8 - 1) * 12);
        }
        v12 = sub_1428228b0(v11, v1, 1.0f);
        v6 = as_f32((uint32_t)(insert128(v4, as_u32(as_f32((uint32_t)v4) - as_f32((uint32_t)v12)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)(insert128(v4, as_u32(as_f32((uint32_t)v4) - as_f32((uint32_t)sub_1428228b0((uint8_t)v6, v1, 1.0f))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) ? (uint32_t)(uint8_t)v6 : (uint32_t)v11;
    }
    v13 = a1->f0x136_8;
    v14 = (__clobbered_r8 & 0xffffffffffffff00) | v13;
    if ((uint8_t)v6 < v13) {
        sub_142822420(a1, 0, v14);
        sub_142822420(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, (uint32_t)v6);
    }
    return;
}
