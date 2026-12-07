#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4ef00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/frontend/frontend_140789fe0.h"
#include "americas/src/sub_story/game/physics/physics_1407f26e0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410882f0.h"
#include "americas/src/sub_story/game/scene/scene_1418c5930.h"
#include "americas/src/sub_story/game/renderer/renderer_141cedde0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cedfc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141cee580.h"
#include "americas/src/sub_story/game/streaming/streaming_142407f70.h"
#include "americas/src/sub_story/game/scene/scene_1438e8e40.h"
#include "americas/src/sub_story/game/vfx/vfx_143be36e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void *sub_145a4ef00(struct s_145a4ef00_0 *a1)
{
    struct s_145a4ef00_32 *v1;
    struct s_145a4ef00_33 *v2;
    struct s_145a4ef00_34 *v3;
    bool v4;
    struct s_145a4ef00_35 *v5;
    struct s_145a4f090_0 *v6;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_145a4ef00_32 *)sub_144e258f0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_145a4ef00_33 *)v1->f0x170_64;
    }
    v3 = (struct s_145a4ef00_34 *)sub_1450bb780(a1->f0x9c_32);
    v4 = v3 == NULL;
    if (__builtin_expect(!!(!v4), 0)) {
        v5 = (struct s_145a4ef00_35 *)v3->f0x110_64;
        if (v5 != NULL) {
            sub_145a4f050(v5->f0x4_32, v5->f0x8_64);
            if (v2 == NULL || a1->f0x30_8 == 2 || v2->f0x154_16 == v2->f0x188_16) {
                return (void *)v5;
            }
            sub_1418c6e30(v5, sub_144e258f0(a1));
            return (void *)v5;
        }
    }
    v6 = (struct s_145a4f090_0 *)sub_141cedde0(a1);
    if (v6 == NULL || (v2 != NULL && a1->f0x30_8 != 2 && v2->f0x154_16 != v2->f0x188_16)) {
        return NULL;
    }
    sub_145a4f090(v6, a1);
    if (a1->f0x30_8 == 4) {
        if (__builtin_expect(!!((uint8_t)sub_14501d380(a1->f0x9c_32) == 0), 0)) {
            sub_1401de7d0(a1);
        }
    }
    v5 = (struct s_145a4ef00_35 *)sub_144f97130(96);
    sub_145a4f340(v5, a1, v6);
    sub_145a4f050(v5->f0x4_32, v5->f0x8_64);
    if (!v4) {
        v3->f0x110_64 = (uint64_t)v5;
    }
    sub_145a4f190(v5, 1);
    return (void *)v5;
}

void sub_145a4f050(uint32_t a1, struct s_1418c5b60_0 *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 6) + (v1 << 7);
        do {
            sub_1418c5b60(a2);
            a2 = (void *)a2 + 192;
            v2 = v2 - 192;
        } while (v2 != 0);
    }
    return;
}

void sub_145a4f090(struct s_145a4f090_0 *a1, struct s_145a4f090_1 *a2)
{
    uint16_t v1, v6;
    uint8_t v2;
    struct s_145a4f090_32 *v3, *v8;
    uint64_t v4, v5, v7;
    void *v9, *v10;
    uint128_t v11;

    v2 = a2->f0x30_8 == 2;
    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v3 = (struct s_145a4f090_32 *)a1->f0x10_64;
        v4 = (uint64_t)((uint32_t)v1 << 5) * 5;
        for (;;) {
            sub_141cee580(v3, a2);
            if ((v2 & 1) == 0) {
                v2 = 0;
            } else {
                v2 = v3->f0x90_8 ^ 1;
            }
            v3 = (void *)v3 + 160;
            v5 = v4 - 160;
            if (v4 == 160) break;
            v4 = v5;
        }
    }
    if (__builtin_expect(!!((v2 & 1) != 0), 0)) {
        if (sub_1407f26e0(a2->f0x30_8, a2->f0x9c_32) != 0) {
            v6 = a1->f0x18_16;
            if (v6 != a1->f0x1a_16) {
                v7 = v6;
            } else {
                sub_1438e8e40((void *)a1 + 16, (uint64_t)v6 + 16, v6);
                v7 = a1->f0x18_16;
            }
            v8 = (struct s_145a4f090_32 *)a1->f0x10_64;
            a1->f0x18_16 = v7 + 1;
            v9 = (void *)v8 + ((uint32_t)((uint64_t)(uint16_t)v7 * 5) << 5);
            v10 = v9 + 144;
            *(uint8_t *)v10 = *(uint8_t *)v10 | 1;
            *(uint32_u *)v9 = 0;
            sub_141cee580(v9, a2);
        }
    }
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8),   &v11);
    a1->f0x24_32 = v11;
    a1->f0x28_64 = *(uint64_u *)(a2->f0x20_64 + 96);
    return;
}

void sub_145a4f190(struct s_145a4f190_0 *a1, uint8_t a2)
{
    struct s_145a4f190_32 *v1;
    struct s_145a4f190_33 *v2;
    float v3, v5, v12;
    uint32_t v4;
    uint128_t v6, v13, v14;
    void *v7, *v10;
    uint64_t v8, v9;
    struct s_145a4f190_35 *v11;

    v1 = (struct s_145a4f190_32 *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if (__builtin_expect(!!(a2 == 0), 1)) {
            return;
        }
    } else if (((a1->f0x14_32 != 0) | a2) == 0) {
        return;
    }
    v2 = (struct s_145a4f190_33 *)sub_144e258f0(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = *(float_u *)(a1->f0x40_64 + 36);
        v4 = a1->f0x4_32;
        if (v4 == 0) {
            v5 = 0.0f;
            v6 = 0;
        } else {
            v8 = ((uint64_t)v4 << 6) + ((uint64_t)v4 << 7);
            v7 = (void *)a1->f0x8_64;
            v9 = 0;
            v5 = 0.0f;
            v6 = 0;
            do {
                v10 = v7 + v9;
                v11 = *(ptr_u *)(v10 + 144);
                if ((v11->f0x90_8 & 1) != 0 || v1->f0x30_8 != 2) {
                    v6 = insert128(v6, as_u32(as_f32((uint32_t)v6) + as_f32((uint32_t)sub_1410882f0(v11->f0xc_32, v11->f0x28_32, *(uint32_u *)(v10 + 164)))), 0, 32);
                } else {
                    v5 = v5 + as_f32((uint32_t)sub_1410882f0(v11->f0xc_32, v11->f0x28_32, *(uint32_u *)(v10 + 164)));
                }
                v9 = v9 + 192;
            } while (v8 != v9);
        }
        v12 = as_f32((uint32_t)v6) + (v3 + as_f32((uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(as_f32((uint32_t)sub_1400d4240(v3)), v5))));
        v13 = insert128(v6, as_u32(v12), 0, 32);
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v1->f0x9c_32) + 8),   &v14);
        if (f32_lessgreater(v12, as_f32((uint32_t)v14)) || f32_unordered(v12, as_f32((uint32_t)v14))) {
            sub_143be36e0(*(uint64_u *)(sub_1450bb780(*(uint32_u *)(a1->f0x48_64 + 156)) + 8), v13);
        }
    } else {
        if (__builtin_expect(!!(v2->f0x170_64 == 0), 0)) {
            VCALL(v2, 138)(v2, 0, 0, 0, 0, 0);
        }
        v2->f0x1c_8 = v2->f0x1c_8 | 0x20;
    }
    a1->f0x56_8 = a1->f0x56_8 | 1;
    return;
}

struct s_145a4f340_0 *sub_145a4f340(struct s_145a4f340_0 *a1, struct s_145a4f340_1 *a2, struct s_145a4f340_2 *a3)
{
    uint16_t v1;
    uint64_t v2, v3, v12;
    void *v4, *v14, *v15;
    uint32_t v5, v10, v11, v13;
    struct s_1400746e0_0 *v6;
    struct s_145a4f340_32 *v7;
    uint128_t v8, v9;
    uint32_t local_9c;
    uint8_t local_98[64];

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x40_64 = (uint64_t)a3;
    a1->f0x48_64 = (uint64_t)a2;
    a1->f0x50_32 = 0;
    v1 = a3->f0x18_16;
    if (v1 != 0) {
        sub_145a4f5e0(a1, v1);
        v2 = (uint64_t)((uint32_t)v1 << 5) * 5;
        v3 = 0;
        do {
            v4 = (void *)(a3->f0x10_64 + v3);
            if (((*(uint8_t *)(v4 + 144) & 1) == 0 || a2->f0x30_8 == 2) && *(uint8_t *)(v4 + 88) == 1) {
                sub_145a4f560(a1, v4, a2);
            }
            v3 = v3 + 160;
        } while (v2 != v3);
        a3 = (struct s_145a4f340_2 *)a1->f0x40_64;
    }
    v5 = a3->f0x8_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (struct s_1400746e0_0 *)VCALL(a2, 21)(a2);
        if (v6 == NULL) {
            if (sub_144e258f0(a2) == 0) goto L_b9;
            sub_140ae0b10(a2, 0);
            v7 = (struct s_145a4f340_32 *)sub_144e258f0(a2);
            v6 = (struct s_1400746e0_0 *)sub_144e25940(v7->f0x170_64, v7->f0x1a0_64);
            if (v6 == NULL) goto L_b9;
        }
        local_9c = 0xffffffff;
        if ((uint8_t)sub_1400746e0(v6, v5, &local_9c) != 0) {
            sub_144ec0a70(v6, local_9c, local_98);
            v8 = *(uint128_t *)&local_98[48];
            v9 = *(uint128_u *)local_98 ^ u128(0x8000000080000000, 0x8000000080000000);
            v10 = *(uint32_u *)(a1->f0x40_64 + 32);
            v11 = a1->f0x14_32;
            if (v11 != a1->f0x10_32) {
                v12 = v11;
            } else {
                v13 = v11 >> 1;
                ((void (*)(FD_ANYARGS))sub_1424087b0)((void *)a1 + 16, (v11 > 1 ? v13 : 1) + v11, (uint8_t)v13);
                v12 = a1->f0x14_32;
            }
            v14 = (void *)a1->f0x18_64;
            a1->f0x14_32 = v12 + 1;
            v15 = v14 + ((uint64_t)(uint32_t)v12 << 6);
            *(uint128_t *)v15 = v8;
            *(uint128_t *)(v15 + 16) = v9;
            *(uint32_u *)(v15 + 32) = v10;
            *(uint64_u *)(v15 + 36) = 0xffffffff00000000;
            *(uint64_u *)(v15 + 44) = 0xffffffff00000000;
            *(uint8_t *)(v15 + 52) = 70;
            a1->f0x50_32 = a1->f0x50_32 + 1;
        }
    }
L_b9:
    a1->f0x54_16 = 0;
    a1->f0x56_8 = a1->f0x56_8 & 0xfe;
    sub_144e40a00(sub_1450bb780(a2->f0x9c_32), local_98);
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)local_98;
    *(uint128_t *)((void *)a1 + 48) = 0;
    return a1;
}

void sub_145a4f560(struct s_145a4f560_0 *a1, struct s_141cedfc0_1 *a2, struct s_141cedfc0_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_145a4f5e0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    sub_141cedfc0(v3 + (uint64_t)(uint32_t)v2 * 192, a2, a3); return;
}

void sub_145a4f5e0(struct s_145a4f5e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v12, v14, v15, v16;
    uint32_t v3;
    void *v4, *v7, *v8, *v9, *v10, *v11, *v13;

    v1 = a2;
    v2 = sub_144d9c140(16, (v1 << 6) + (v1 << 7));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 6) + ((uint64_t)v3 << 7);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = v4 + v6;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                v9 = v8 + 8;
                *(uint32_u *)(v7 + 8) = *(uint32_u *)v9;
                *(uint64_u *)v8 = 0;
                *(uint32_u *)v9 = 0;
                v10 = v8 + 16;
                *(uint64_u *)(v7 + 16) = *(uint64_u *)v10;
                v11 = v8 + 24;
                *(uint32_u *)(v7 + 24) = *(uint32_u *)v11;
                *(uint64_u *)v10 = 0;
                *(uint32_u *)v11 = 0;
                memcpy(v7 + 32, v8 + 32, 154);
            }
            v6 = v6 + 192;
        } while (v5 != v6);
        v12 = 0;
        do {
            v13 = v4 + v12;
            if (*(uint16_u *)(v13 + 26) != 0) {
                v14 = *(uint64_u *)(v13 + 16);
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            }
            if (*(uint16_u *)(v13 + 10) == 0) goto continue_b14;
            v15 = *(uint64_u *)v13;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
        continue_b14:
            v12 = v12 + 192;
        } while (v5 != v12);
    }
    v16 = a1->f0x8_64;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        sub_144d9c130(v16);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
