#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a70a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/network/network_14037cee0.h"
#include "americas/src/sub_story/game/peds/peds_1403927e0.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/stats/stats_1409c93d0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/scene/scene_143bde5a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/animation/animation_144f666d0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_145068190.h"
#include "americas/src/sub_story/game/script/script_1450681d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b7bf0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/network/network_14522e190.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"
#include "americas/src/sub_story/game/peds/peds_1452e35e0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/renderer/renderer_145456240.h"
#include "americas/src/sub_story/game/peds/peds_145478b00.h"
#include "americas/src/sub_story/game/peds/peds_1456ea510.h"

void sub_140a70a80(struct s_140a70a80_0 *a1)
{
    struct s_140a70a80_32 *v1, *v8, *v11;
    float v2, v3, v4, v5, v6;
    uint8_t v7, v10;
    uint32_t v9, v14, v18, v21;
    uint128_t v12, v16, v20;
    bool v13;
    struct s_140a70a80_33 *v15;
    struct s_140a70a80_34 *v17;
    struct s_144ef66b0_0 *v19;
    uint64_t v22, v23, v24;
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint8_t local_c8[8];

    v1 = (struct s_140a70a80_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 1.0f;
        v3 = 1.0f;
        v4 = 1.0f;
        v5 = 1.0f;
        v6 = 1.0f;
        v7 = 1;
        v8 = NULL;
    } else {
        v9 = v1->f0x9c_32;
        v10 = v1->f0x30_8;
        v11 = v10 == 2 ? v1 : NULL;
        local_d8 = *(uint128_t *)((void *)v1 + 112);
        ((void (*)(FD_ANYARGS))sub_140a70da0)(&local_d8, v9,   &v12);
        v13 = v10 != 3;
        v7 = v13;
        if (v13) {
            v2 = 1.0f;
            v3 = 1.0f;
            v4 = 1.0f;
            v5 = 1.0f;
            v6 = 1.0f;
            v8 = NULL;
        } else {
            if ((uint8_t)sub_144e52860(v9) == 0) {
                a1->f0xd0_32 = 0;
            } else {
                sub_140a715c0(a1);
            }
            v14 = v1->f0x9c_32;
            v15 = (struct s_140a70a80_33 *)sub_144d9f7c0(v14);
            ((void (*)(FD_ANYARGS))sub_140a70de0)(v14,   &v16);
            if (v15 == NULL) {
                v3 = 1.0f;
            } else if (v15->f0x14_32 - 1 < 2) {
                v3 = *(float_u *)&g_14a943d28;
            } else {
                v3 = 1.0f;
            }
            v17 = (struct s_140a70a80_34 *)sub_144dd7540(v14);
            if (v17 == NULL) {
                v6 = 1.0f;
            } else {
                v18 = v17->f0x10_32;
                if (((uint8_t)v18 & 0x20) == 0 || v17->f0x898_64 == 0) {
                    if (v17->f0x8e8_64 != 0) {
                        v6 = *(float_u *)&g_14a943d30;
                    } else {
                        v6 = 1.0f;
                    }
                    if ((v18 & 0x800) == 0) {
                        v6 = 1.0f;
                    }
                } else {
                    v6 = *(float_u *)&g_14a943d30;
                }
            }
            v11 = (struct s_140a70a80_32 *)sub_144dd7510(v14);
            v19 = (struct s_144ef66b0_0 *)v1->f0x20_64;
            if ((uint8_t)sub_145068190(v19, v14) != 0) {
                if ((uint8_t)sub_140a711a0(v19, v14) != 0) {
                    v4 = 1.0f;
                } else {
                    v4 = *(float_u *)&g_14a943d34;
                }
            } else {
                v4 = 1.0f;
            }
            if (as_f32((uint32_t)v12) > -100000000.0f) {
                v5 = as_f32((uint32_t)sub_1456ea510(v14));
            } else {
                v5 = 1.0f;
            }
            v2 = as_f32((uint32_t)v16);
            v8 = v1;
        }
        if (v11 != NULL) {
            ((void (*)(FD_ANYARGS))sub_140a71340)(v11,   &v20);
            v2 = as_f32((uint32_t)v20) * v2;
        }
    }
    if ((uint8_t)sub_144f666d0(v1->f0x9c_32) != 0) {
        v6 = v2 * *(float_u *)&g_14a943d48;
    }
    a1->f0x14c_f32 = f32_max_x86(f32_min_x86(v5, f32_min_x86(v4, f32_min_x86(v2, f32_min_x86(v6, f32_min_x86(v3, 1.0f))))), v6 * (v4 * v3 * (v5 * v2)));
    sub_140a70e20(a1);
    if (v7 != 0) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v8->f0x9c_32) == 0) {
        return;
    }
    *(uint64_u *)local_c8 = 5;
    sub_140a70fb0(v8, local_c8);
    v21 = *(uint32_u *)&local_c8[4];
    if (v21 == 0) {
        return;
    }
    v22 = (uint64_t)v21 << 3;
    v23 = 0;
    for (;;) {
        v24 = *(uint64_u *)(local_f8 + v23 + 56);
        if (v24 != 0) {
            sub_140a70a80(v24);
        }
        v23 = v23 + 8;
        if (v22 == v23) break;
    }
    return;
}

void sub_140a70da0(void *a1, uint32_t a2)
{
    uint128_t v1;
    struct s_14522e190_1 *v2;
    uint128_t local_28;

    v1 = *(uint128_t *)a1;
    v2 = (struct s_14522e190_1 *)sub_144dd1230(a2);
    if (v2 != NULL) {
        local_28 = v1;
        sub_14522e190(&local_28, v2);
    }
    return;
}

void sub_140a70de0(uint32_t a1)
{
    struct s_140a70de0_32 *v1;

    v1 = (struct s_140a70de0_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_140a422f0(v1->f0xf08_32) >= 3) {
            return;
        }
    }
    return;
}

void sub_140a70e20(struct s_140a70e20_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    v1 = sub_140a70e80(a1);
    v2 = sub_144fd53c0();
    v3 = sub_144dc06d0(a1->f0x154_32, (uint32_t)v2);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        if ((uint32_t)v3 < 0x240c8400) {
            return;
        }
        v4 = sub_144fd53c0();
    } else {
        if (__builtin_expect(!!((uint32_t)v3 >= 0x240c8400), 1)) {
            return;
        }
        v4 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    }
    a1->f0x154_32 = v4;
    return;
}

int8_t sub_140a70e80(struct s_140a70e80_0 *a1)
{
    struct s_140a70e80_32 *v1;
    uint32_t v2, v4, v6;
    struct s_140a70e80_33 *v3;
    uint64_t v5, v7;

    a1->f0x158_8 = 0;
    v1 = (struct s_140a70e80_32 *)sub_1403503d0(a1->f0x8_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_145478b00(v2) != 0) {
        return 0;
    }
    v3 = (struct s_140a70e80_33 *)sub_144f68b80(v2);
    if (v3 != NULL) {
        v4 = v3->f0x5eb4_32;
        v5 = sub_144fd53c0();
        v6 = (uint32_t)sub_144dc06d0(v4, (uint32_t)v5);
        if (v6 < 0x240c8400 && v6 <= 1999) {
            return 0;
        }
    }
    v7 = sub_140a70f20(a1, v1);
    if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
        return 1;
    }
    return sub_1403927e0(v1);
}

int8_t sub_140a70f20(struct s_140a70f20_0 *a1, struct s_140a711d0_1 *a2)
{
    uint8_t v1, v2;
    uint64_t v3;
    uint8_t local_11;

    local_11 = 0;
    if ((uint8_t)sub_140a710a0(a1, a2, 0x20023000601, &local_11) != 0) {
        if (local_11 != 1) {
            v1 = 0;
            v2 = 0;
            a1->f0x158_8 = v1;
            return v2;
        }
    }
    v3 = sub_140a710a0(a1, a2, 0x102002b000601, &local_11);
    if ((uint8_t)v3 != 0) {
        if (local_11 != 1) {
            v1 = 0;
            v2 = 0;
            a1->f0x158_8 = v1;
            return v2;
        }
        v3 = 0;
    }
    if (a1->f0x138_f32 >= 1.0f) {
        v1 = 1;
        v2 = 1;
        a1->f0x158_8 = v1;
        return v2;
    }
    return 0;
}

void sub_140a70fb0(struct s_140a70fb0_0 *a1, struct s_140a70fb0_1 *a2)
{
    struct s_140a70fb0_32 *v1;
    struct s_140a70fb0_33 *v2;
    uint64_t v3, v6;
    uint32_t v4, v7;
    struct s_140a70fb0_34 *v5;
    struct s_14399c030_0 *v8;
    uint64_t local_48;
    uint8_t local_40[32];

    v1 = (struct s_140a70fb0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (__builtin_expect(!!((v1->f0x10_8 & 0x20) == 0), 1)) {
            v2 = NULL;
        } else {
            v2 = (struct s_140a70fb0_33 *)v1->f0x898_64;
        }
        if (v2 != NULL) {
            v3 = sub_1409c93d0(v2->f0x9c_32);
            if (v3 != 0) {
                v4 = a2->f0x4_32;
                a2->f0x4_32 = v4 + 1;
                *(uint64_u *)((void *)a2 + ((uint64_t)v4 << 3) + 8) = v3;
            }
        }
        v5 = (struct s_140a70fb0_34 *)v1->f0x8a8_64;
        if (v5 != NULL && (void *)v5 != v2) {
            v6 = sub_1409c93d0(v5->f0x9c_32);
            if (v6 != 0) {
                v7 = a2->f0x4_32;
                a2->f0x4_32 = v7 + 1;
                *(uint64_u *)((void *)a2 + ((uint64_t)v7 << 3) + 8) = v6;
            }
        }
    }
    v8 = (struct s_14399c030_0 *)sub_145226dc0(a1->f0x9c_32);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        *(ptr_u *)local_40 = &local_48;
        *(ptr_u *)&local_40[8] = (void *)sub_143bdecc0;
        local_48 = (uint64_t)a2;
        *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_14399c030(v8, local_40);
    }
    return;
}

int8_t sub_140a710a0(struct s_140a710a0_0 *a1, struct s_140a711d0_1 *a2, uint64_t a3, void *a4)
{
    uint128_t v1, v2, v4, v5;
    uint8_t v3, v6;

    ((void (*)(FD_ANYARGS))sub_140a711d0)(a1, a2, a3 | 0x100000,   &v1);
    if (!(as_f32((uint32_t)v1) >= 0.0f)) {
        return 0;
    }
    a1->f0x138_32 = v1;
    if (!(1.0f > as_f32((uint32_t)v1))) {
        ((void (*)(FD_ANYARGS))sub_140a711d0)(a1, a2, a3 | 0x200000,   &v2);
        if (!(as_f32((uint32_t)v2) >= 0.0f)) {
            return 0;
        }
        a1->f0x138_32 = v2;
        if (1.0f > as_f32((uint32_t)v2)) {
            v3 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_140a711d0)(a1, a2, a3 | 0x400000,   &v4);
            if (!(as_f32((uint32_t)v4) >= 0.0f)) {
                return 0;
            }
            a1->f0x138_32 = v4;
            if (1.0f > as_f32((uint32_t)v4)) {
                v3 = 0;
            } else {
                ((void (*)(FD_ANYARGS))sub_140a711d0)(a1, a2, a3 | 0x800000,   &v5);
                if (!(as_f32((uint32_t)v5) >= 0.0f)) {
                    return 0;
                }
                a1->f0x138_32 = v5;
                if (!(1.0f > as_f32((uint32_t)v5))) {
                    v6 = 1;
                    *(uint8_t *)a4 = v6;
                    return 1;
                }
                v3 = 0;
            }
        }
    } else {
        v3 = 0;
    }
    *(uint8_t *)a4 = v3;
    return 1;
}

int32_t sub_140a711a0(struct s_144ef66b0_0 *a1, uint32_t a2)
{
    struct s_140a711a0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140a711a0_32 *)sub_1450681d0(a1, a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (*(uint8_t *)(v1->f0x10_64 + 847) & 0x20) >> 5;
    }
    return v2;
}

void sub_140a711d0(struct s_140a711d0_0 *a1, struct s_140a711d0_1 *a2, uint64_t a3)
{
    struct s_140a711d0_32 *v1;
    uint32_t v2, v10, v11;
    bool v3;
    v256_t v4, v5, v6, v7, v8, v9;
    uint8_t local_98[112];

    sub_145224f20(local_98);
    v1 = (struct s_140a711d0_32 *)sub_14067d720(a2, a2, a3, a1->f0x150_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_145225720(a2, a2->f0x30_8, a2->f0x9c_32, v1) != 0) {
            if (__builtin_expect(!!(v1->f0x104_8 == 2), 0)) {
                v2 = *(uint32_u *)&g_14abbef40;
            } else {
                v2 = 0;
            }
            a1->f0x150_32 = v2;
            v3 = v1->f0x104_8 == 2;
            if ((v3 | (v1->f0xfc_32 != 0)) == 0) {
                v1->f0xfc_32 = *(uint32_u *)&g_14abbef40;
                v4 = *(v256_u *)v1;
                v5 = *(v256_u *)((void *)v1 + 32);
                v6 = *(v256_u *)((void *)v1 + 64);
                *(v256_u *)&local_98[80] = *(v256_u *)((void *)v1 + 80);
                *(v256_u *)&local_98[64] = v6;
                *(v256_u *)&local_98[32] = v5;
                *(v256_u *)local_98 = v4;
            } else {
                v7 = *(v256_u *)v1;
                v8 = *(v256_u *)((void *)v1 + 32);
                v9 = *(v256_u *)((void *)v1 + 64);
                *(v256_u *)&local_98[80] = *(v256_u *)((void *)v1 + 80);
                *(v256_u *)&local_98[64] = v9;
                *(v256_u *)&local_98[32] = v8;
                *(v256_u *)local_98 = v7;
                if (v3) {
                    return;
                }
            }
            return;
        }
    }
    a1->f0x150_32 = *(uint32_u *)&g_14abbef40;
    v10 = atomic_add32((uint64_t)&g_14a952bc8, 1);
    if (v10 > 255) {
        v11 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
        return;
    }
    sub_14037cfd0(g_14a952bd0 + ((uint64_t)v10 << 5), a2, a2, a3);
    return;
}

void sub_140a71340(struct s_140a71340_0 *a1)
{
    uint8_t v1, v3;
    uint128_t v2, v4, v5, v6;
    float v7, v8, v9;
    uint32_t local_3c;

    v1 = a1->f0xfa_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 > 14) {
            return;
        }
        if (__builtin_expect(!!(!(((uint32_t)0x718c >> ((uint32_t)v1 & 0x1f)) & 1)), 1)) {
            return;
        }
    }
    if (v1 > 11) {
        return;
    }
    if ((uint8_t)sub_144e67180(a1->f0x9c_32) == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_140a71480)(a1,   &v2);
    v3 = a1->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v3, a1->f0x9c_32, &local_3c) == 0) {
        v4 = 0;
    } else {
        v4 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v3 << 3)) + 8) + ((uint64_t)local_3c << 4));
    }
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7)) - as_f32((uint32_t)v2);
    if (v9 >= *(float_u *)&g_14a943d54) {
        return;
    }
    if (!(v9 >= *(float_u *)&g_14a943d4c)) {
        return;
    }
    return;
}

void sub_140a71480(struct s_140a71480_0 *a1)
{
    uint128_t xmm0;
    struct s_140a71480_32 *v1;
    struct s_140a71480_33 *v2;

    v1 = (struct s_140a71480_32 *)sub_140a714f0(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_1451b7bf0(a1, insert128(xmm0, v1->f0x24_16, 0, 16), v1->f0x2b_8, 0); return;
    }
    v2 = (struct s_140a71480_33 *)sub_145234970(a1, 0, 0);
    if (v2 != NULL) {
        if ((uint8_t)sub_144e238f0(v2->f0x9c_32) != 0) {
            return;
        }
    }
    return;
}

void *sub_140a714f0(uint32_t a1)
{
    struct s_140a714f0_32 *v1;
    void *v2;
    struct s_140a714f0_33 *v3;

    v1 = (struct s_140a714f0_32 *)sub_144e24670(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (void *)sub_140a71560(v1->f0x1d08_32);
    if (v2 != NULL) {
        return v2;
    }
    v2 = (void *)sub_140a71560(v1->f0x1d04_32);
    if (v2 != NULL) {
        return v2;
    }
    v3 = (struct s_140a714f0_33 *)sub_144f85630(a1);
    if (v3 != NULL) {
        if ((uint8_t)sub_144eb5740(v3->f0x0_16, v3->f0x8_16) != 0) {
            return sub_145229d80(v3);
        }
    }
    return NULL;
}

void *sub_140a71560(uint32_t a1)
{
    uint32_t v1, v4;
    struct s_140a71560_32 *v2;
    uint16_t v3;
    bool v5, v6;
    void *v7;

    v1 = a1 & 0xffff;
    if (__builtin_expect(!!(v1 == 0xffff || v1 > 4799), 1)) {
        return NULL;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x8_16;
    v4 = a1 >> 16;
    v5 = v3 != 0;
    v6 = v2->f0x48_16 != 0;
    if (v4 >= v3 || (v5 | v6) == 0) {
        v7 = NULL;
    } else {
        v7 = (void *)((uint64_t)v4 * 52 + v2->f0x0_64);
    }
    return v7;
}

void sub_140a715c0(struct s_140a715c0_0 *a1)
{
    struct s_140a715c0_32 *v1;
    uint32_t v2, v7, v10, v11, v22, v26, v29, v30, v40, v42, v45, v46, v49, v50, v51;
    struct s_145454950_0 *v3;
    void *v4, *v5, *v6, *v12, *v41, *v52;
    uint64_t v8, v27, v28, v43, v47;
    struct s_140a715c0_33 *v9;
    struct s_140a715c0_34 *v13;
    uint128_t v14, v16, v17, v18;
    struct s_140a715c0_35 *v15;
    float v19, v20, v21, v34, v36, v37, v38;
    struct s_144f01450_0 *v23;
    struct s_140a715c0_36 *v24;
    struct s_140a715c0_37 *v25;
    struct s_140a715c0_39 *v31;
    struct s_140a715c0_43 *v32;
    struct s_140a715c0_44 *v33;
    uint32_t v35;
    struct s_140a715c0_40 *v39;
    struct s_140a715c0_41 *v44;
    struct s_140a715c0_42 *v48;
    uint8_t local_124[4];
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e0[24];
    uint128_t local_c8;

    a1->f0xd0_32 = 0;
    v1 = (struct s_140a715c0_32 *)sub_1403503d0(a1->f0x8_64);
    local_c8 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_c8, &local_f8);
    v2 = v1->f0x9c_32;
    *(uint32_u *)local_124 = v1->f0xa0_32;
    v3 = (struct s_145454950_0 *)sub_144f20050(v2);
    if (v3 == NULL) {
        return;
    }
    sub_145454950(v3, local_e0);
    v4 = *(ptr_u *)&local_e0[16];
    v5 = *(ptr_u *)&local_e0[8];
    local_120 = (uint64_t)v4;
    if (__builtin_expect(!!(v5 == v4), 1)) {
        return;
    }
    v6 = (void *)a1 + 16;
    do {
        v7 = *(uint32_u *)v5;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) goto continue_140a71aba;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v9 == NULL) goto continue_140a71aba;
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_140a71aba;
        v11 = v9->f0x30_32;
        if ((v10 & v11) != v11) goto continue_140a71aba;
        v12 = (void *)v9->f0x0_64;
        if (v12 == NULL) goto continue_140a71aba;
        *(ptr_u *)local_e0 = v5;
        if ((int32_t)a1->f0xd0_32 > 15) {
            return;
        }
        v13 = (struct s_140a715c0_34 *)(uint64_t)((uint32_t)v8 * v9->f0x8_32);
        v14 = local_f8;
        v15 = v12 + (uint64_t)v13;
        for (;;) {
            local_118 = *(uint128_t *)((void *)v15 + 112);
            sub_144dc3790(&local_118, &local_108);
            v16 = v_fsub32x4(v14, local_108);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            v20 = as_f32(rsqrtss(as_u32(v19)));
            v21 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * v19, 0.5f), v20, v20) * v19));
            if (v21 > *(float_u *)&g_14a943d04) {
                return;
            }
            v22 = v15->f0x9c_32;
            if ((uint8_t)sub_144e72540(v22) == 0) {
                if ((uint16_t)v15->f0xa0_32 == *(uint16_u *)local_124) {
                    if ((uint8_t)sub_144e71090(v22) == 0) {
                        v23 = (struct s_144f01450_0 *)sub_144f013e0(v22);
                        if (__builtin_expect(!!(v23 != NULL), 1)) {
                            if (sub_145456240(v23) == (uint64_t)v1) goto L_b23;
                            v13 = (struct s_140a715c0_34 *)__clobbered_r8;
                        }
                        v24 = (struct s_140a715c0_36 *)sub_144da10f0(v22);
                        if (v24 != NULL) {
                            v25 = (struct s_140a715c0_37 *)sub_1452e3580(v24->f0x650_64);
                            if (__builtin_expect(!!(v25 != NULL), 0)) {
                                v26 = v25->f0x328_32;
                                v27 = (uint64_t)v26 & 0x1ffff;
                                if (v27 == 0x1ffff) {
                                    v13 = (struct s_140a715c0_34 *)__clobbered_r8;
                                    v28 = 0;
                                } else {
                                    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3));
                                    if (v13 == NULL) {
                                        v28 = 0;
                                    } else {
                                        v29 = *(uint32_u *)(v13->f0x28_64 + (v27 << 2));
                                        v30 = v13->f0x30_32;
                                        v28 = (((v26 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v30) ^ v30)) != 0 ? 0 : v13->f0x8_32 * (uint32_t)v27 + v13->f0x0_64;
                                    }
                                }
                                if (v28 == (uint64_t)v1) goto L_b23;
                            } else {
                                v13 = (struct s_140a715c0_34 *)__clobbered_r8;
                            }
                        }
                        if (*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24) != 0) {
                            if ((uint8_t)sub_1452e35e0(v15, v1, ((uint64_t)v13 & 0xffffffffffffff00) | 1) != 0) goto L_b23;
                        }
                        if ((uint8_t)sub_144fe0120(v15, v1, 0, 0, 1, 1) == 0) {
                            v31 = (struct s_140a715c0_39 *)sub_144ef6310(v15->f0x9c_32);
                            if (__builtin_expect(!!(v31 != NULL), 0)) {
                                v32 = (struct s_140a715c0_43 *)sub_144fce000(v31->f0x14_32);
                                if (v32 != NULL) {
                                    v33 = (struct s_140a715c0_44 *)sub_144fcdfb0(v32->f0x88_32);
                                    if (v33 != NULL) {
                                        if (sub_144de7c70(v33->f0x2a78_32) == (uint64_t)v1) goto L_b23;
                                    }
                                }
                            }
                            v34 = *(float_u *)&g_14a943d00;
                            v35 = a1->f0xd0_32;
                            v36 = *(float_u *)&g_14a943cfc;
                            v37 = *(float_u *)&g_14a943d04 - v34;
                            v38 = *(float_u *)&g_14a943cf8;
                            a1->f0xd0_32 = v35 + 1;
                            v39 = *(ptr_u *)&g_14abb6918;
                            v40 = (uint32_t)(((uint64_t)v15 - v39->f0x0_64) / v39->f0x8_32) & 0x1ffff;
                            v41 = v6 + (int64_t)v35 * 12;
                            *(uint32_u *)v41 = (*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2)) & 0xfffe0000) | v40;
                            *(float_u *)(v41 + 4) = v21;
                            *(float_u *)(v41 + 8) = f32_fma(f32_max_x86(0.0f, (v21 - v34) / v37), v38 - v36, v36);
                        }
                    }
                }
            }
        L_b23:
            v5 = v5 + 4;
            for (;;) {
                if ((uint64_t)v5 == local_120) {
                    return;
                }
                v42 = *(uint32_u *)v5;
                v43 = (uint64_t)v42 & 0x1ffff;
                if (v43 != 0x1ffff) {
                    v44 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v42 >> 17) & 0x1f) << 3));
                    if (v44 != NULL) {
                        v45 = *(uint32_u *)(v44->f0x28_64 + (v43 << 2));
                        if (((v45 >> 17) & 0x3ff) == v42 >> 22) {
                            v46 = v44->f0x30_32;
                            if ((v45 & v46) != v46) {
                                v47 = 0;
                                goto continue_b30;
                            }
                            v47 = v44->f0x8_32 * (uint32_t)v43 + v44->f0x0_64;
                            goto continue_b30;
                        }
                    }
                }
                v47 = 0;
            continue_b30:
                if (v47 == 0) {
                    v5 = v5 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v43 == 0x1ffff) {
                return;
            }
            v48 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v42 >> 17) & 0x1f) << 3));
            if (v48 == NULL) {
                return;
            }
            v49 = *(uint32_u *)(v48->f0x28_64 + (v43 << 2));
            if (((v49 >> 17) & 0x3ff) != v42 >> 22) {
                return;
            }
            v50 = v48->f0x30_32;
            v51 = v49 & v50;
            if (v51 != v50) {
                return;
            }
            v52 = (void *)v48->f0x0_64;
            if (v52 == NULL) {
                return;
            }
            if ((int32_t)a1->f0xd0_32 >= 16) {
                return;
            }
            v15 = v52 + v48->f0x8_32 * (uint32_t)v43;
            v13 = (struct s_140a715c0_34 *)(uint64_t)v51;
        }
    continue_140a71aba:
        v5 = v5 + 4;
    } while ((uint64_t)v5 != local_120);
    return;
}
