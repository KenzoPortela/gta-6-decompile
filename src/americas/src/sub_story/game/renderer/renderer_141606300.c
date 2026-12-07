#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141606300.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c0ec0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/system/system_140fa42d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa4330.h"
#include "americas/src/sub_story/game/control/control_141125740.h"
#include "americas/src/sub_story/game/task/ai_144d9d8d0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/physics/physics_144f57960.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451a1280.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145365270.h"

uint64_t sub_141606300(struct s_141606300_0 *a1, uint8_t a2, uint64_t a3)
{
    uint8_t v1, v4, v8, v10, v13, v18;
    struct s_141606300_32 *v2;
    uint32_t v3, v5, v9, v15;
    void *v6;
    struct s_141606300_34 *v7;
    struct s_141606300_36 *v11;
    struct s_141606300_37 *v12;
    struct s_141606300_38 *v14;
    bool v16;
    uint64_t v17;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint8_t local_44;

    v1 = a3;
    v2 = (struct s_141606300_32 *)sub_145310cd0(a1->f0x8_64);
    if ((int8_t)v2->f0xa5_8 < 0) {
        return (uint64_t)v2;
    }
    v3 = v2->f0xa0_32;
    v4 = !((v3 >> 16) & 1);
    if (((v3 > 0xfffbffff) | v4) != 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v4;
    }
    sub_144d9d8d0((uint16_t)(v3 >> 16), &local_54);
    v2 = (struct s_141606300_32 *)sub_144f57850(v3);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v5 = local_54;
    if (v5 > 255) {
        return (uint64_t)v2;
    }
    if (*(int32_u *)((void *)v2 + 308) <= (int32_t)v5) {
        return (uint64_t)v2;
    }
    v6 = *(ptr_u *)((void *)v2 + 312);
    v7 = *(ptr_u *)(v6 + ((uint64_t)v5 << 3));
    if (v7 == NULL) {
        return (uint64_t)v6;
    }
    if (__builtin_expect(!!((uint8_t)a3 == 2), 0)) {
        v1 = 2 - ((v7->f0x2c_8 & 8) == 0);
    }
    v8 = (uint8_t)sub_141606560(a1->f0x40_64, ((uint64_t)v5 << 4) + *(uint64_u *)(*(uint64_u *)((void *)v2 + 400) + 152));
    local_50 = 0;
    v9 = v8 == 0 ? (uint32_t)v1 : 1;
    if ((v7->f0x7c_8 & 4) == 0) {
        v10 = 2 - ((v7->f0x2c_8 & 8) == 0);
    } else {
        v10 = 1;
    }
    v11 = *(ptr_u *)((void *)v2 + 32);
    if (__builtin_expect(!!(v11 == NULL), 1)) {
        v12 = NULL;
        v13 = v9;
        v14 = NULL;
    } else {
        v11 = (struct s_141606300_36 *)sub_1451a1280(v11->f0xe0_64, &local_44, v5);
        if ((local_44 & 2) != 0) {
            v11 = (struct s_141606300_36 *)sub_144f57960(v2, v5);
            if (v11 == NULL) {
                v12 = NULL;
                v13 = v9;
                v14 = NULL;
            } else {
                local_58 = 0xffffffff;
                v11 = (struct s_141606300_36 *)sub_1400c0ec0(v11, v2, &local_50, &local_58);
                v12 = (struct s_141606300_37 *)local_50;
                if (v12 == NULL) {
                    v13 = v9;
                    v14 = NULL;
                } else {
                    v11 = (struct s_141606300_36 *)(uint64_t)local_58;
                    v15 = *(uint32_u *)(*(uint64_u *)(v12->f0x118_64 + 48) + ((uint64_t)v11 << 2));
                    if (v15 > 255 || (int32_t)v12->f0x134_32 <= (int32_t)v15) {
                        v13 = v9;
                        v14 = NULL;
                    } else {
                        v11 = (struct s_141606300_36 *)v12->f0x138_64;
                        v14 = *(ptr_u *)((void *)v11 + ((uint64_t)v15 << 3));
                        if (v14 == NULL) {
                            v14 = NULL;
                            v13 = v9;
                        } else {
                            v11 = (struct s_141606300_36 *)sub_141606560(a1->f0x40_64, ((uint64_t)v15 << 4) + *(uint64_u *)(v12->f0x190_64 + 152));
                            v13 = (uint8_t)(uint64_t)v11 == 0 ? v9 : 1;
                            if ((v14->f0x7c_8 & 4) == 0) {
                                v11 = (struct s_141606300_36 *)(uint64_t)v10;
                                v10 = (v14->f0x2c_8 & 8) == 0 ? (uint32_t)v10 : 2;
                            }
                        }
                    }
                }
            }
        } else {
            v12 = NULL;
            v13 = v9;
            v14 = NULL;
        }
    }
    if (a2 != 0 || v10 != v13) {
        v16 = v13 == 1;
        v17 = sub_141606670(v2, v7, v16);
        v18 = v12 == NULL;
        if (((v14 == NULL) | v18) == 0) {
            v2 = (struct s_141606300_32 *)sub_141606670(v12, v14, v16);
        } else {
            v2 = (struct s_141606300_32 *)((v17 & 0xffffffffffffff00) | v18);
        }
    } else {
        v2 = (struct s_141606300_32 *)v11;
    }
    return (uint64_t)v2;
}

int32_t sub_141606560(struct s_141606560_0 *a1, struct s_141606560_1 *a2)
{
    uint64_t rsi;
    uint128_t v1, v4, v10;
    uint32_t v2, v5;
    struct s_141606560_32 *v3;
    void *v6;
    uint64_t v7;
    struct s_141606560_33 *v8;
    struct s_141606560_34 *v9;

    __unknown("unlifted vcvtph2ps",   a1->f0xea_16,   &v1);
    if (0.0f > as_f32((uint32_t)v1)) {
        v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (!(0.005f > as_f32((uint32_t)v1))) {
        return v2;
    }
    v3 = (struct s_141606560_32 *)sub_145365270(a1->f0x18_64);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        __unknown("unlifted vcvtph2ps",   v3->f0xea_16,   &v4);
        if (0.0f > as_f32((uint32_t)v4)) {
            v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if (!(0.005f > as_f32((uint32_t)v4))) {
            return v2;
        }
    }
    v5 = a2->f0x4_32;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)a2->f0x8_64;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v6 + (v7 << 3));
        if (v8 == NULL || v8->f0x30_8 != 4) goto continue_b12;
        v9 = (struct s_141606560_34 *)sub_144fbbe70(v8->f0x9c_32);
        if (v9 == NULL) goto continue_b12;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v9->f0x40_64 + 234),   &v10);
        if (0.0f > as_f32((uint32_t)v10)) {
            v10 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if (!(0.005f > as_f32((uint32_t)v10))) {
            return v2;
        }
    continue_b12:
        v7 = v7 + 1;
    } while (v5 != v7);
    return 0;
}

uint64_t sub_141606670(struct s_141606670_0 *a1, struct s_141606670_1 *a2, uint8_t a3)
{
    uint64_t rax;
    uint8_t v1, v7, v13;
    struct s_141606670_32 *v2;
    struct s_141606670_33 *v3;
    struct s_141606670_35 *v4;
    uint16_t v5;
    uint32_t v6;
    int32_t v8, v14;
    uint64_t v9, v10, v11;
    void *v12;

    v1 = (a2->f0x7c_8 & 4) >> 2;
    if (__builtin_expect(!!(v1 == a3), 1)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    sub_140fa4330(a2, a3);
    v2 = (struct s_141606670_32 *)a2->f0x60_64;
    if (v2 == NULL || v2->f0x30_8 != 0) {
        v3 = (struct s_141606670_33 *)a2->f0x58_64;
        if (v3 == NULL || v3->f0x30_8 != 0) {
            return (uint64_t)v3;
        }
    }
    v3 = (struct s_141606670_33 *)a1->f0x188_64;
    if (*(uint32_u *)((void *)v3 + 8) != 0x3afe93e) {
        return (uint64_t)v3;
    }
    v4 = *(ptr_u *)&g_149e576c8;
    v3 = (struct s_141606670_33 *)(((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32);
    v5 = a1->f0x1a4_16;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (v5 != 0) {
            v6 = v5;
            a1->f0x1a4_16 = v6 + 1;
            return (uint64_t)v3;
        }
        v7 = a1->f0x3fd_8;
        if ((v7 & 2) == 0) {
            v6 = 0;
            a1->f0x1a4_16 = v6 + 1;
            return (uint64_t)v3;
        }
        v8 = *(uint32_u *)&g_147528e68;
        if (v8 < 1) {
            v9 = 0xffffffffffffffff;
        } else {
            v10 = (int64_t)v8 << 1;
            v11 = v10 + (uint64_t)g_147528e48;
            v12 = (void *)g_147528e48;
            for (;;) {
                if (*(uint16_u *)v12 != (uint16_t)(uint64_t)v3) goto continue_14160678d;
                if (__builtin_expect(!!((uint64_t)v12 == v11), 1)) {
                    v9 = 0xffffffffffffffff;
                    break;
                }
                v9 = (int32_t)(uint32_t)(((uint64_t)v12 + 0xfffffffeb8ad71b8) >> 1);
                break;
            continue_14160678d:
                if (v10 == 2) {
                    v9 = 0xffffffffffffffff;
                    break;
                }
                v12 = v12 + 2;
                v10 = v10 - 2;
            }
        }
        *(uint32_u *)&g_147528e68 = v8 - 1;
        *(uint16_u *)(g_147528e48 + (v9 << 1)) = *(uint16_u *)(g_147528e46 + ((int64_t)v8 << 1));
        a1->f0x3fd_8 = v7 & 0xfd;
        v3 = (struct s_141606670_33 *)g_147528e48;
        v6 = 0;
        a1->f0x1a4_16 = v6 + 1;
    } else {
        a1->f0x1a4_16 = v5 - 1;
        if (v5 == 1) {
            v13 = a1->f0x3fd_8;
            if ((v13 & 2) == 0) {
                v14 = *(uint32_u *)&g_147528e68;
                if (v14 <= 15) {
                    *(uint32_u *)&g_147528e68 = v14 + 1;
                    *(uint16_u *)(g_147528e48 + ((int64_t)v14 << 1)) = (uint16_t)(uint64_t)v3;
                    a1->f0x3fd_8 = v13 | 2;
                }
            }
        }
    }
    return (uint64_t)v3;
}
