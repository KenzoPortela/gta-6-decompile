#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141a01250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140162420.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113bc70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1414330a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/scene/scene_1454c0f00.h"

void sub_141a01250(struct s_141a01250_0 *a1, struct s_141a01250_1 *a2)
{
    void *v1;
    struct s_141a01250_32 *v2;
    struct s_141a01530_0 *v3;

    v1 = (void *)sub_1405ef460(a1->f0x9c_32);
    sub_141a01300(v1, a2);
    sub_141a012f0(v1, 0);
    if (a2 != NULL) {
        sub_141a012f0(sub_1405ef460(a2->f0x9c_32), a1);
        v2 = (struct s_141a01250_32 *)sub_140830a60(a2->f0x9c_32);
        if (v2 != NULL) {
            sub_141a01310(v2, a1);
            sub_141a01350(v2->f0x8_64, a1);
        }
    }
    v3 = (struct s_141a01530_0 *)sub_14113c280(a1->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    sub_141a01530(v3); return;
}

void sub_141a012f0(void *a1, struct s_141a013d0_1 *a2)
{
    sub_141a013d0(a1 + 40, a2); return;
}

void sub_141a01300(void *a1, struct s_141a013d0_1 *a2)
{
    sub_141a013d0(a1 + 32, a2); return;
}

void sub_141a01310(struct s_141a01310_0 *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_141a01310_32 *v2;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0xb0_32 = v1;
    return;
}

void sub_141a01350(uint64_t a1, struct s_141a01350_1 *a2)
{
    uint64_t v1;
    struct s_141a01350_32 *v2;

    v1 = a1 & 0xfffffffffffffff0;
    do {
        v2 = (struct s_141a01350_32 *)sub_1405ef460(a2->f0x9c_32);
        sub_141a01390(v2, v1);
        a2 = (struct s_141a01350_1 *)v2->f0x28_64;
    } while (a2 != NULL);
    return;
}

void sub_141a01390(struct s_141a01390_0 *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_141a01390_32 *v2;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0x3c_32 = v1;
    return;
}

void sub_141a013d0(void *a1, struct s_141a013d0_1 *a2)
{
    struct s_141a013d0_1 *v1;
    struct s_141a013d0_32 *v2;
    uint64_t v3, v4, v5, v8, v13;
    bool v6;
    uint32_t v7, v14;
    uint8_t v9;
    void *v10, *v11;
    struct s_141a013d0_33 *v12;
    uint16_t v15, v16;

    if (__builtin_expect(!!(*(uint64_u *)a1 == (uint64_t)a2), 0)) {
        return;
    }
    sub_140004b40(&g_14abbf350);
    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1452dfd90(v1, a1);
    }
    *(ptr_u *)a1 = a2;
    if (a2 == NULL) {
        sub_144d9dab0(&g_14abbf350); return;
    }
    v2 = *(ptr_u *)&g_14abbf370;
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == -2) break;
        v4 = *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * (uint32_t)v3) | (v3 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v4);
        v6 = v3 == v5;
        if (__builtin_expect(!!(v3 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v8 = v2->f0x28_64 + ((uint32_t)v3 >> 3);
            v9 = atomic_or8(v8, (uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7)));
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = v10 + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v2, v11, 1);
            }
            sub_1450cb0c0(v11, a1, a2->f0x8_16);
            v12 = *(ptr_u *)&g_14abbf370;
            v13 = v12->f0x0_64;
            v14 = v12->f0x8_32;
            v15 = ((uint64_t)v11 - v13) / v14;
            v16 = a2->f0x8_16;
            if (v16 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v12->f0x28_64 + ((uint32_t)v16 >> 3)) >> ((uint32_t)v16 & 7)) & 1 ? v13 + v14 * v16 : 0) + 8) = v15;
            }
            a2->f0x8_16 = v15;
            sub_144d9dab0(&g_14abbf350); return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

void sub_141a01530(struct s_141a01530_0 *a1)
{
    uint64_t v1, v2, v11, v19;
    struct s_141a01530_32 *v3, *v4, *v9, *v33;
    struct s_141a01530_33 *v5, *v6, *v10, *v34;
    uint8_t v7, v20, v26, v30;
    bool v8, v27, v32;
    struct s_141a01530_34 *v12;
    float v13, v15, v21, v22, v23, v24, v25, v28, v29, v31;
    struct s_141a01530_35 *v14;
    uint32_t v16;
    struct s_141a01530_36 *v17;
    struct s_141a01530_37 *v18;
    uint8_t local_a9;
    uint8_t local_a8[32];
    uint8_t local_88[8];

    v1 = a1->f0x8_64;
    v2 = sub_1414331a0(v1);
    v4 = (void *)a1 + 156;
    v3 = (void *)a1 + 72;
    v5 = (void *)a1 + 100;
    v6 = (void *)a1 + 128;
    v7 = v2;
    *(ptr_u *)&local_a8[24] = v3;
    *(ptr_u *)&local_a8[16] = v5;
    v8 = (uint8_t)v2 != 0;
    v9 = v8 ? v4 : v3;
    v10 = v8 ? v6 : v5;
    v11 = v1 & 0xfffffffffffffff0;
    if (*(uint8_t *)(v11 + 48) == 2) {
        v12 = (struct s_141a01530_34 *)sub_144e2a320(*(uint32_u *)(v11 + 156));
        if (v12 != NULL) {
            sub_140a06c30(v12->f0x8_64, (uint8_t)v12->f0x14_32, local_88);
            v13 = *(float_u *)&local_88[4];
            sub_14113c1f0(v12->f0x8_64, (uint8_t)v12->f0x14_32, local_a8);
            v14 = (struct s_141a01530_35 *)v12->f0x20_64;
            if (v14 != NULL) {
                v15 = *(float_u *)&local_a8[4];
                v16 = v14->f0x9c_32;
                v17 = (struct s_141a01530_36 *)sub_144e2a320(v16);
                v18 = (struct s_141a01530_37 *)sub_1454c0f00(v16);
                if (__builtin_expect(!!(v17 != NULL && v18 != NULL), 1)) {
                    v19 = v17->f0x8_64;
                    v20 = v17->f0x14_32;
                    local_a9 = v2;
                    v21 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000))), v13) - f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000))), v15);
                    sub_140a06d00(v19, v20, local_88);
                    v22 = *(float_u *)&local_88[4];
                    v23 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v22) ^ u128(0x8000000080000000, 0x8000000080000000))), v22);
                    sub_140c45e50(v17->f0x8_64, (uint8_t)v17->f0x14_32, local_a8);
                    v24 = *(float_u *)&local_a8[4];
                    v25 = v23 - f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24) + v21;
                    v26 = (uint8_t)sub_1414331a0(v18->f0x8_64);
                    v27 = v26 == 0;
                    v28 = *(float_u *)((v26 != 0 ? (uint64_t)v18 + 100 : (uint64_t)v18 + 128) + 24);
                    v29 = *(float_u *)((v27 ? (uint64_t)v18 + 156 : (uint64_t)v18 + 72) + 24);
                    if (__builtin_expect(!!(!v27), 0)) {
                        v28 = 24.0f - v28;
                        v29 = 24.0f - v29;
                    }
                    v30 = local_a9;
                    v7 = v30;
                    v9->f0x18_f32 = v28 - v25;
                    sub_141a017d0(v9);
                    v10->f0x18_f32 = v29 - v25;
                    sub_141a017d0(v10);
                    if (v30 != 0) {
                        v9->f0x18_f32 = 24.0f - v9->f0x18_f32;
                        v10->f0x18_f32 = 24.0f - v10->f0x18_f32;
                    }
                }
            }
        }
    }
    sub_1414330a0(a1, local_88, local_a8);
    v31 = *(float_u *)local_a8 + *(float_u *)local_88;
    v32 = v7 != 0;
    v33 = (struct s_141a01530_32 *)(v32 ? *(uint64_u *)&local_a8[24] : (uint64_t)v4);
    v34 = (struct s_141a01530_33 *)(v32 ? *(uint64_u *)&local_a8[16] : (uint64_t)v6);
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v31 = as_f32(as_u32(v31) ^ 0x80000000);
    }
    v34->f0x18_f32 = v9->f0x18_f32 - v31;
    sub_141a017d0(v34);
    v33->f0x18_f32 = v10->f0x18_f32 - v31;
    sub_141a017d0(v33); return;
}

void sub_141a017d0(struct s_141a017d0_0 *a1)
{
    uint128_t v1;

    v1 = fmodf(a1->f0x18_32, 24.0f);
    a1->f0x18_32 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32), insert128(v1, as_u32(as_f32((uint32_t)v1) + 24.0f), 0, 32), v1);
    return;
}
