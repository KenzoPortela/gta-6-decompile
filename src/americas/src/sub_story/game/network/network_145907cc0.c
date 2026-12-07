#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145907cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/stats/stats_1404f18e0.h"
#include "americas/src/sub_story/game/scene/scene_1405286a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88ac0.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/peds/peds_141b41080.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/peds/peds_143a27ff0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/network/network_145908ca0.h"

void sub_145907cc0(struct s_145907cc0_0 *a1, struct s_143a2db30_1 *a2, struct s_145907cc0_2 *a3, struct s_145907cc0_3 *a4)
{
    uint64_t v1, v4;
    uint8_t v2;
    uint32_t v3, v6, v7;
    struct s_145907cc0_32 *v5;
    uint128_t v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    a3->f0x482_8 = a3->f0x482_8 & 0xfd;
    if ((uint8_t)sub_141c22070(a3->f0x1c4_32, a1->f0x828_64) != 0) {
        v1 = sub_141b41080(a3->f0x328_32);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    if (__builtin_expect(!!((a1->f0x839_8 & 0x10) != 0), 0)) {
        if (a4 != NULL) {
            v2 = a4->f0xa9_8;
        } else {
            v2 = 0;
        }
    }
    v3 = a3->f0x328_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            local_78 = *(uint128_t *)((void *)a3 + 64);
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
                local_78 = *(uint128_t *)((void *)a3 + 64);
            } else {
                v7 = v5->f0x30_32;
                if ((v6 & v7) != v7) {
                    local_78 = *(uint128_t *)((void *)a3 + 64);
                } else if (v5->f0x0_64 == 0) {
                    local_78 = *(uint128_t *)((void *)a3 + 64);
                } else {
                    local_68 = *(uint128_t *)((void *)a3 + 112);
                    sub_141b40fc0(v3, a3->f0x330_64, &local_78, &local_68);
                }
            }
        }
    } else {
        local_78 = *(uint128_t *)((void *)a3 + 64);
    }
    v8 = local_78 ^ u128(0x8000000080000000, 0x8000000080000000);
    if ((uint8_t)sub_145907e80(a1, a3, a4) != 0) {
        if ((a1->f0x839_8 & 0x10) == 0 && (a1->f0x1d61_8 & 0x40) == 0) {
            sub_143a2db30(a1, a2, a3);
        }
        local_58 = *(uint128_t *)((void *)a2 + 16);
        sub_143a2dce0(&local_68, &local_58, a3);
        v8 = local_68;
        if ((v2 & 1) == 0) {
            a3->f0x482_8 = a3->f0x482_8 | 2;
        }
    }
    local_48 = v8;
    sub_14590a460(a3, &local_48);
    return;
}

int8_t sub_145907e80(struct s_145907e80_0 *a1, struct s_145907e80_1 *a2, struct s_145907e80_2 *a3)
{
    struct s_145907e80_32 *v1, *v10;
    uint64_t v2, v16;
    struct s_145907e80_33 *v3;
    struct s_145907e80_37 *v4;
    struct s_145907e80_38 *v5;
    uint32_t v6, v7, v8, v9, v11, v13;
    struct s_145907e80_35 *v12;
    uint128_t v14;
    struct s_145907e80_36 *v15;
    uint8_t v17;

    v1 = (struct s_145907e80_32 *)a1->f0x828_64;
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x1d60_8 & 2) != 0), 0)) {
        v2 = sub_14590c7e0(v1->f0x20_64, v1->f0x9c_32, a2->f0x1c4_32);
        return (uint32_t)v2 == 1;
    }
    v3 = (struct s_145907e80_33 *)sub_1404f18e0(v1);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_145907e80_37 *)v3->f0x28_64;
        v5 = (struct s_145907e80_38 *)v3->f0x30_64;
        if (v5 == NULL) {
            if (v4->f0x40_32 - 3 <= 1) {
                return 0;
            }
        } else {
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
            v7 = v4->f0x40_32 - 3;
            v8 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v5, 1)(v5);
                v9 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
                if (v9 == 1) {
                    VCALL(v5, 2)(v5);
                }
            }
            if (v7 <= 1) {
                return 0;
            }
        }
    }
    v10 = (struct s_145907e80_32 *)a1->f0x828_64;
    v11 = v10->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_145430e70(v11, 56) != 0), 0)) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141b41080)(a2->f0x328_32, 56)   != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_145908040(a2) != 0) {
        return 0;
    }
    if ((*(uint8_t *)(sub_144e63d10(v11) + 564) & 0x40) != 0) {
        return 0;
    }
    v12 = (struct s_145907e80_35 *)sub_144d9f7c0(v11);
    if (v12 == NULL) {
        v13 = v11;
    } else {
        ((void (*)(FD_ANYARGS))sub_141c21250)(v11, 1,   &v14);
        if (as_f32((uint32_t)v14) > v12->f0x1490_f32) {
            return 0;
        }
        v10 = (struct s_145907e80_32 *)a1->f0x828_64;
        v13 = v10->f0x9c_32;
    }
    v15 = (struct s_145907e80_36 *)sub_140a88ac0(v13, 0);
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        if ((v15->f0xfa_8 & 0xfe) == 12) {
            return 0;
        }
    }
    v16 = sub_141c22070(a2->f0x1c4_32, v10);
    v17 = 1;
    if ((uint8_t)v16 != 0) {
        return v17;
    }
    if (!(a2->f0x1c4_f32 > 1.35f) && a3 != NULL && (a3->f0xab_8 & 1) != 0) {
        return v17;
    }
    return 0;
}

int8_t sub_145908040(struct s_145908040_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!((a1->f0x481_8 & 0x44) != 0), 0)) {
        v1 = 1;
    } else if (!(0.6f > a1->f0x204_f32)) {
        v1 = 0;
    } else if (!(1.6f > a1->f0x2e4_f32)) {
        v1 = 0;
    } else {
        v1 = a1->f0x284_f32 > 0.2f;
    }
    return v1;
}
