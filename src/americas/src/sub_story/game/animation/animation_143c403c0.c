#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143c403c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/script/script_141b45f30.h"
#include "americas/src/sub_story/game/animation/animation_1431b82c0.h"
#include "americas/src/sub_story/game/animation/animation_1431b83a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1451a42b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"

void sub_143c403c0(struct s_1431b83a0_0 *a1, struct s_1431b83a0_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint8_t a8, uint8_t a9, uint32_t a10)
{
    uint8_t v1, v2, v7, v8;
    struct s_143c403c0_32 *v3;
    float v4, v5, v9, v10, v15;
    uint128_t v6, v11, v12, v14, v16, v17, v18;
    bool v13;

    v1 = a9;
    v2 = a8;
    v3 = (struct s_143c403c0_32 *)a7;
    v4 = as_f32(a5);
    v5 = as_f32(a6);
    if (((a10 != 0) | (a2 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_1451a42b0(a1) == 0) {
        return;
    }
    if (v3 == NULL) {
        v6 = 0xb727c5ac;
        v7 = 0;
    } else {
        v8 = v3->f0x1a_8;
        v7 = v8;
        if (v8 != 0) {
            v6 = 0x3727c5ac;
        } else {
            v6 = 0xb727c5ac;
        }
    }
    v9 = as_f32((uint32_t)v6) + as_f32((uint32_t)a4);
    v10 = f32_max_x86(0.0f, v5);
    v11 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < v4), 0, 32), (uint128_t)as_u32(v4), (uint128_t)as_u32(f32_min_x86(v10, as_f32((uint32_t)a4))));
    v12 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v9 < v4), 0, 32), (uint128_t)as_u32(v4), (uint128_t)as_u32(f32_min_x86(v10, v9)));
    v13 = (v7 & 1) != 0;
    if (v13) {
        v14 = insert128(v11, as_u32(as_f32((uint32_t)v11) + -3.0f), 0, 32);
    } else {
        v14 = v12;
    }
    if (!v13) {
        v12 = insert128(v11, as_u32(as_f32((uint32_t)v11) + 3.0f), 0, 32);
    }
    v15 = f32_max_x86(as_f32((uint32_t)v12), 0.0f);
    v16 = insert128(v12, as_u32(v15), 0, 32);
    if (v2 != 0) {
        v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < v15), (uint128_t)as_u32(v4), a3);
    } else {
        v17 = a3;
    }
    v18 = insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), 0.0f)), 0, 32);
    if (v7 != 0) {
        v17 = a3;
    }
    sub_1431b83a0(a1, a2, v18, v16, v1, 0);
    sub_1431b83a0(a1, a2, v17, a3, v1, 1);
    return;
}

uint64_t sub_143c40520(struct s_1431b84c0_0 *a1, struct s_1431b8610_1 *a2, uint128_t a3, uint128_t a4)
{
    return sub_1431b8610(a1, a2, a3, a4);
}

void sub_143c40530(struct s_1431b8560_0 *a1, uint32_t a2, uint32_t a3)
{
    sub_1431b8560(a1, a2, a3); return;
}

uint64_t sub_143c40540(struct s_1431b82c0_0 *a1)
{
    return sub_1431b82c0(a1);
}

int32_t sub_143c40550(struct s_1451a42b0_0 *a1)
{
    return sub_1451a42b0(a1);
}

int8_t sub_143c40560(struct s_1431b8690_0 *a1)
{
    return sub_1431b8690(a1);
}

void *sub_143c40570(struct s_143c40570_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v17;
    struct s_143c40570_32 *v2;
    void *v4, *v9, *v12, *v16;
    uint128_t v6, v10;
    uint32_t local_1c;

    if (a1->f0x10_8 == 0) {
        return sub_140385050(a1->f0x8_32, a1->f0xc_32, __noarg, a4);
    }
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14ab73ae8;
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = v4 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (v14 << 4)) != v1) goto continue_143c405f8;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return NULL;
                }
                local_1c = a1->f0xc_32;
                v16 = (void *)sub_1403854c0(v4 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 20, &local_1c);
                return v16;
            continue_143c405f8:
                v17 = (v13 - 1) & v13;
                v13 = v17;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            return NULL;
        }
        v7 = v8 + 1;
    }
}

uint64_t sub_143c40670(struct s_143c40670_0 *a1, uint128_t a2, uint128_t a3, uint64_t a4)
{
    struct s_143c40670_32 *v1;
    struct s_1431b8610_1 *v2;

    v1 = (struct s_143c40670_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_140006170(v1->f0x0_32) != 0) {
            v2 = (struct s_1431b8610_1 *)sub_145229410(a1->f0x8_64, __noarg, __noarg, a4);
            if (v2 != NULL) {
                return sub_143c40520(a1->f0x50_64, v2, a2, a3);
            }
        }
    }
    return 0;
}

uint64_t sub_143c406f0(struct s_143c406f0_0 *a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint32_t a9)
{
    uint64_t v1;
    uint8_t v2, v3;
    uint32_t v4, v5;
    struct s_143c406f0_32 *v6, *v7;
    struct s_1431b83a0_1 *v8;

    v1 = a6;
    v2 = a7;
    v3 = a8;
    v4 = a9;
    v5 = a5;
    v6 = (struct s_143c406f0_32 *)a1->f0x50_64;
    if (v6 != NULL) {
        v6 = (struct s_143c406f0_32 *)sub_140006170(v6->f0x0_32);
        if ((uint8_t)(uint64_t)v6 != 0) {
            sub_140004b40(&g_1492d7b08);
            v7 = (struct s_143c406f0_32 *)a1->f0x50_64;
            v8 = (struct s_1431b83a0_1 *)sub_145229410(a1->f0x8_64, __noarg, __noarg, __noarg);
            sub_143c403c0(v7, v8, a2, a3, a4, v5, v1, v2, v3, v4);
            return sub_144d9dab0(&g_1492d7b08);
        }
    }
    return (uint64_t)v6;
}
