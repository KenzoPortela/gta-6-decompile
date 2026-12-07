#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac7c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_140194660.h"
#include "americas/src/sub_story/game/peds/peds_1402253c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8130.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/renderer/renderer_141321300.h"
#include "americas/src/sub_story/game/scene/scene_143bde5a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

void sub_140ac7c50(struct s_140ac7c50_0 *a1, uint128_t a2)
{
    uint128_t v1, v7;
    uint64_t v2;
    uint8_t v3;
    struct s_140ac7c50_32 *v4;
    float v5, v6, v8;

    ((uint128_t (*)(FD_ANYARGS))sub_140ac7d50)(a1,   &v1);
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v2 == 0 || *(uint8_t *)(v2 + 48) != 3) {
        v3 = 0;
    } else {
        v4 = (struct s_140ac7c50_32 *)sub_144dd7540(*(uint32_u *)(v2 + 156));
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v3 = (v4->f0x898_64 != 0) & (v4->f0x10_8 >> 5);
        } else {
            v3 = 0;
        }
        a1->f0x148_32 = v1;
    }
    v5 = a1->f0x144_f32;
    if (!(v5 > as_f32((uint32_t)v1))) {
        if ((~v3 & (*(uint8_t *)(v2 + 48) != 2)) != 0) {
            if (__builtin_expect(!!(!(as_f32((uint32_t)v1) > v5)), 1)) {
                return;
            }
            v6 = *(float_u *)&g_1492a7fcc;
            if (__builtin_expect(!!(as_f32((uint32_t)v1) >= v6), 1)) {
                v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 == 0.0f), (uint128_t)as_u32(v6), insert128(a2, as_u32((as_f32((uint32_t)a2) / *(float_u *)&g_1492a7fc8 + 1.0f) * v5), 0, 32));
                v8 = f32_min_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v1));
                a1->f0x144_f32 = v8;
            }
            return;
        }
    }
    a1->f0x144_32 = v1;
    if (__builtin_expect(!!(*(float_u *)&g_1492a7fcc > as_f32((uint32_t)v1)), 0)) {
        v8 = 0.0f;
        a1->f0x144_f32 = v8;
        return;
    }
    return;
}

uint128_t sub_140ac7d50(struct s_140ac7d50_0 *a1)
{
    struct s_140ac7d50_32 *v1, *v4;
    uint128_t v2, v5;
    uint8_t v3;
    float v6;

    v1 = (struct s_140ac7d50_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x30_8;
        v4 = v3 == 2 ? v1 : NULL;
        if (__builtin_expect(!!(v3 != 3), 0)) {
            v2 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_140ac7eb0)(a1, v1,   &v2);
            v4 = (struct s_140ac7d50_32 *)sub_144dd7510(v1->f0x9c_32);
        }
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            return v2;
        }
        v5 = sub_140ac82e0(v4->f0x9c_32, v4->f0xfa_8);
        if ((uint8_t)sub_140ac7e00(v4) != 0) {
            v6 = *(float_u *)&g_1492a7fe4;
        } else {
            v6 = 0.0f;
        }
        v2 = insert128(v5, as_u32(f32_max_x86(f32_max_x86(as_f32((uint32_t)v5), v6), as_f32((uint32_t)v2))), 0, 32);
    }
    return v2;
}

int8_t sub_140ac7e00(struct s_140ac7e00_0 *a1)
{
    void *v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_14506c3d0(a1->f0x9c_32);
    }
    return sub_140ac7e30(v1, 5);
}

int8_t sub_140ac7e30(void *a1, uint32_t a2)
{
    struct s_140ac7e30_32 *v1;
    uint64_t v2;

    v1 = (struct s_140ac7e30_32 *)sub_140ac7e80(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_144da31b0((void *)v1 + 152);
        if (v2 != 0) {
            if (a2 == 5) {
                return 1;
            }
            return v1->f0xa0_32 == a2;
        }
    }
    return 0;
}

uint64_t sub_140ac7e80(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144dd9c70(VCALL(a1, 44)(a1), 0x3e34681f);
}

void sub_140ac7eb0(struct s_140ac7eb0_0 *a1, struct s_140ac7eb0_1 *a2)
{
    int32_t v1, v7, v10;
    struct s_140ac7eb0_32 *v2;
    uint16_t v3;
    struct s_140ac7eb0_33 *v4;
    uint64_t v5, v8, v9, v12;
    struct s_140ac7eb0_34 *v6;
    uint8_t v11;

    v1 = a2->f0x9c_32;
    v2 = (struct s_140ac7eb0_32 *)sub_144dd7540(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x10_32;
        if (((uint8_t)v3 & 0x20) != 0 && v2->f0x898_64 != 0) {
            return;
        }
        if ((v3 >> 11) & 1 && v2->f0x8e8_64 != 0) {
            return;
        }
    }
    v4 = (struct s_140ac7eb0_33 *)sub_144d9f7c0(v1);
    if (v4 == NULL) {
        return;
    }
    v5 = sub_140a422f0(v4->f0xf08_32);
    v6 = (struct s_140ac7eb0_34 *)sub_144e63d10(v1);
    if ((uint8_t)v5 == 0) {
        return;
    }
    if (__builtin_expect(!!(v6 == NULL || (v6->f0x234_8 & 0x40) == 0), 1)) {
        v7 = v4->f0x1634_32;
        v8 = sub_144f14c70(v4->f0x14_32, 1);
        v9 = sub_144f47310(v1, 1);
        v10 = a1->f0x15c_32;
        if (v10 != 0) {
            v11 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_144f982f0)(v10 + 1500, 1);
            v9 = (uint32_t)v9;
        } else {
            v11 = 0;
        }
        if (__builtin_expect(!!(((uint8_t)v9 | v11) != 0), 0)) {
            return;
        }
        v12 = sub_140ac8050((uint8_t)v5, v7);
        sub_140ac8080(a2, (uint8_t)v12, (uint8_t)v8); return;
    }
    (void)(sub_144dd1230(v1) == 0);
    (void)((uint8_t)sub_144ead8e0(a2, 0) == 0);
    return;
}

int8_t sub_140ac8050(int8_t a1, float a2)
{
    uint64_t rax;
    float v1;

    v1 = *(float_u *)&g_1492a7fa0;
    if (__builtin_expect(!!(a1 >= 4 && a2 >= v1), 0)) {
        return 4;
    }
    if (a1 >= 3) {
        rax = (rax & 0xffffffffffffff00) | 3;
        if (a2 >= v1) {
            return rax;
        }
    }
    rax = (rax & 0xffffffffffffff00) | (uint8_t)((a1 > 1) + 1);
    return rax;
}

void sub_140ac8080(struct s_140ac8170_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v18;
    void *v6, *v10, *v13;
    uint128_t v7, v11;
    uint64_t v17;

    v1 = *(uint32_u *)&g_1492a7f90;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = (uint32_t)a2 * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_1492a7f98;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 336;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint8_t *)(v13 + (uint64_t)v15 * 20) != a2) goto continue_140ac8142;
                v16 = (v9 << 4) | v15;
                if (__builtin_expect(!!(v16 == -1), 1)) {
                    return;
                }
                v17 = (uint64_t)v6 + (uint64_t)(v16 >> 4) * 336 + (uint64_t)(v15 & 0xf) * 20 + ((uint64_t)a3 << 2);
                sub_140ac8170(a1, *(uint32_u *)(v17 + 20), *(uint32_u *)(v17 + 28)); return;
            continue_140ac8142:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}

float sub_140ac8170(struct s_140ac8170_0 *a1, float a2, uint128_t a3)
{
    uint32_t v1, v7;
    void *v2;
    struct s_140ac8170_32 *v3;
    struct s_140ac8170_33 *v4;
    struct s_140ac8170_34 *v5;
    uint128_t v6, v8;
    uint32_t local_5c;

    v1 = as_u32((as_f32((uint32_t)a3) + a2) * 0.5f);
    v2 = (void *)sub_144dd30b0(a1->f0x9c_32);
    if (v2 == NULL) {
        return as_f32(v1);
    }
    v3 = (struct s_140ac8170_32 *)sub_144dd9c70(VCALL(v2, 44)(v2), 0x6a7c1695);
    if (v3 == NULL) {
        return as_f32(v1);
    }
    v4 = (struct s_140ac8170_33 *)sub_1450a16e0(a1->f0x9c_32);
    if (v4 == NULL) {
        return as_f32(v1);
    }
    v5 = (struct s_140ac8170_34 *)v3->f0x3b0_64;
    if (v5 == NULL) {
        v6 = 0xbf800000;
        v7 = 2;
    } else {
        v6 = v5->f0x170_32;
        v7 = v5->f0x8_8;
    }
    v8 = sub_140194660(v3, 0);
    sub_1402253c0(v4->f0x2d0_32, v4->f0x2d8_64, &local_5c, 0xb860b6b5);
    v1 = as_u32(f32_fma(as_f32((uint32_t)sub_140ac8290(v8, v6, v7, local_5c)), as_f32((uint32_t)a3) - a2, a2));
    return as_f32(v1);
}

float sub_140ac8290(uint128_t a1, uint128_t a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1;
    float v2;

    v1 = sub_141321300(a1, a3);
    v2 = (as_f32((uint32_t)sub_143bded00(a2, a4)) + as_f32((uint32_t)v1)) * 0.5f;
    return v2;
}

float sub_140ac82e0(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v32, v33;
    void *v3, *v11, *v14;
    uint128_t v8, v12, v24, v25, v26;
    uint64_t v18, v19;
    struct s_140ac82e0_32 *v20;
    uint8_t v21;
    struct s_144e409c0_0 *v22;
    float v23, v27, v28, v29, v30, v31;
    uint128_t local_38;

    v1 = *(uint32_u *)&g_1492a7fa8;
    if (v1 == 0) {
        return 0.0f;
    }
    v2 = a2;
    v3 = *(ptr_u *)&g_1492a7fb0;
    v4 = v1 - 1;
    v5 = v2 * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = v3 + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + (uint64_t)v16 * 24) != v2) goto continue_140ac84b1;
                v17 = (v10 << 4) | v16;
                v18 = (uint64_t)v3 + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v16 & 0xf) * 24;
                v19 = v17 != -1 ? v18 + 16 : 0;
                if (__builtin_expect(!!(v17 == -1), 1)) {
                    return 0.0f;
                }
                v20 = (struct s_140ac82e0_32 *)sub_1450572a0(a1);
                if (v20 == NULL) {
                    v21 = 0;
                } else {
                    v21 = (v20->f0x10_8 & 4) >> 2;
                }
                if (v21 == 0 && *(uint8_t *)(v18 + 36) != 0) {
                    return 0.0f;
                }
                v22 = (struct s_144e409c0_0 *)sub_144db7a10(a1);
                if (v22 == NULL) {
                    v23 = 0.0f;
                } else {
                    sub_144e409c0(v22, &local_38);
                    v24 = local_38;
                    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
                    v28 = as_f32(rsqrtss(as_u32(v27)));
                    v23 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27));
                }
                v29 = *(float_u *)(v18 + 28);
                if (v29 > v23) {
                    return 0.0f;
                }
                v30 = *(float_u *)(v18 + 32);
                if (v23 >= v30) {
                    return *(float_u *)(v18 + 24);
                }
                if (!(v30 > v29)) {
                    return *(float_u *)(v19 + 4);
                }
                v31 = *(float_u *)(v19 + 4);
                return (*(float_u *)(v18 + 24) - v31) * (v23 - v29) / (v30 - v29) + v31;
            continue_140ac84b1:
                v32 = (v15 - 1) & v15;
                v15 = v32;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v33 = 0;
            break;
        }
        v9 = v10 + 1;
    }
    return as_f32(v33);
}
