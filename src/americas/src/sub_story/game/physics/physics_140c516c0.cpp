#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c516c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/animation/animation_14044b180.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/camera/camera_1405730b0.h"
#include "americas/src/sub_story/game/scene/scene_1405731a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68a70.h"
#include "americas/src/sub_story/game/control/control_14112c3a0.h"
#include "americas/src/sub_story/game/task/ai_1412359e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/audio/audio_1419ebf10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25e0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/system/system_1452274a0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_140c516c0(struct s_140c516c0_0 *a1)
{
    int32_t v1, v5;
    uint32_t v2, v4, v9;
    void *v3, *v6, *v11, *v12, *v13, *v15, *v17, *v19;
    struct s_140c516c0_32 *v7;
    struct s_140c516c0_33 *v8;
    uint64_t v10;
    struct s_1452e2b10_0 *v14;
    struct s_1452e2b10_0 *v16;
    struct s_1452e2b10_0 *v18;
    struct s_1452e2b10_0 *v20;

    v1 = a1->f0xdc4_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = ((char *)((void *)a1)) + 3536;
    v4 = 0;
    v5 = v1;
    for (;;) {
        v6 = ((char *)(v3)) + ((uint64_t)v4 << 7);
        if (__builtin_expect(!!(v2 < *(uint32_u *)v6), 0)) {
            v4 = v4 + 1;
        } else {
            v7 = (struct s_140c516c0_32 *)a1->f0xd40_64;
            v8 = (struct s_140c516c0_33 *)sub_1452274a0(((void *)(v7->f0x18_64)), v7->f0x20_16, *(uint32_u *)(((char *)(v6)) + 8));
            if (*(uint8_t *)(((char *)(v6)) + 4) == 1) {
                sub_140c51880(a1->f0x8_64, ((struct s_140c51880_1 *)(v6)), v8->f0x1e_8);
            }
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v6)) + 116) == 1), 0)) {
                sub_140c521a0(a1->f0x8_64, ((struct s_140c521a0_1 *)(v6)));
            }
            if (*(uint32_u *)(((char *)(v6)) + 120) != 0) {
                sub_140c51940(a1->f0x8_64, ((struct s_140c51940_1 *)(v6)), ((struct s_140c51940_2 *)(v8)), __noarg);
            }
            v9 = a1->f0xdc4_32 - 1;
            if (v9 == v4) {
                v10 = v9;
            } else {
                v11 = ((char *)(v3)) + ((uint64_t)v9 << 7);
                *(uint32_u *)(((char *)(v6)) + 16) = *(uint32_u *)(((char *)(v11)) + 16);
                *(uint128_t *)v6 = *(uint128_t *)v11;
                sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)(v6)) + 24)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v11)) + 32))));
                sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)(v6)) + 40)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v11)) + 48))));
                sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)(v6)) + 56)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v11)) + 64))));
                sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)(v6)) + 72)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v11)) + 80))));
                *(uint128_u *)(((char *)(v6)) + 109) = *(uint128_u *)(((char *)(v11)) + 109);
                *(uint128_t *)(((char *)(v6)) + 96) = *(uint128_t *)(((char *)(v11)) + 96);
                v10 = a1->f0xdc4_32 - 1;
            }
            a1->f0xdc4_32 = v10;
            v12 = ((char *)(v3)) + (v10 << 7);
            v13 = ((char *)(v12)) + 80;
            v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v13));
            if (__builtin_expect(!!(v14 != NULL), 0)) {
                sub_1452e2b10(v14, *(uint16_u *)(((char *)(v12)) + 72));
            }
            *(uint64_u *)v13 = 0;
            v15 = ((char *)(v12)) + 64;
            v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)v15));
            if (__builtin_expect(!!(v16 != NULL), 0)) {
                sub_1452e2b10(v16, *(uint16_u *)(((char *)(v12)) + 56));
            }
            *(uint64_u *)v15 = 0;
            v17 = ((char *)(v12)) + 48;
            v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)v17));
            if (v18 != NULL) {
                sub_1452e2b10(v18, *(uint16_u *)(((char *)(v12)) + 40));
            }
            *(uint64_u *)v17 = 0;
            v19 = ((char *)(v12)) + 32;
            v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)v19));
            if (v20 != NULL) {
                sub_1452e2b10(v20, *(uint16_u *)(((char *)(v12)) + 24));
            }
            *(uint64_u *)v19 = 0;
            v5 = v5 - 1;
        }
        if ((int32_t)v4 >= v5) break;
    }
    return;
}

void sub_140c51880(uint64_t a1, struct s_140c51880_1 *a2, uint8_t a3)
{
    uint64_t v1, v6;
    struct s_140c51b50_0 *v2;
    int32_t v3, v5;
    struct s_140c51880_32 *v4;
    uint128_t local_28;

    v1 = (a1 & 0xfffffffffffffff0) + 156;
    v2 = (struct s_140c51b50_0 *)sub_140512920(*(uint32_u *)v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = a2->f0x10_32 - 1;
    if (v3 > 3) {
        return;
    }
    switch ((uint64_t)v3) {
    case 0:
        v4 = (struct s_140c51880_32 *)a2->f0x20_64;
        break;
    case 2:
        if ((a3 & 1) == 0) {
            v4 = (struct s_140c51880_32 *)a2->f0x20_64;
            break;
        }
    case 1:
        v4 = (struct s_140c51880_32 *)a2->f0x30_64;
        break;
    case 3:
        v4 = (struct s_140c51880_32 *)a2->f0x40_64;
        break;
    default:
        __unreachable();
    }
    if (v4 != NULL && v4->f0x30_8 == 3) {
        v5 = a2->f0xc_32;
        local_28 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        sub_140c51b50(v2, v5, a3, &local_28, ((uint64_t)(v4)));
        if (a2->f0x8_32 == 75) {
            v6 = sub_144f3aef0(*(uint32_u *)v1);
            if (v6 != 0) {
                sub_145478af0(((void *)(v6 + 16)), 117, *(uint32_u *)&g_14abbef40); return;
            }
        }
    }
    return;
}

void sub_140c51940(uint64_t a1, struct s_140c51940_1 *a2, struct s_140c51940_2 *a3, uint32_t a4)
{
    uint32_t v1, v9, v12, v13;
    struct s_140c51940_32 *v2, *v10;
    float v3;
    void *v4;
    uint128_t v5, v6, v7, v8;
    struct s_14112c960_0 *v11;
    struct s_140b68a70_0 *v14;
    struct s_1419ebf10_0 *v15;
    bool v16;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a3->f0x8_32 == -1) {
        return;
    }
    v1 = a2->f0x78_32;
    if (!(v1 == 2)) {
        if (__builtin_expect(!!(v1 != 1), 1)) {
            return;
        }
        v2 = (struct s_140c51940_32 *)a2->f0x20_64;
    } else {
        v2 = (struct s_140c51940_32 *)a2->f0x30_64;
    }
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x30_8 != 3) {
        return;
    }
    v3 = a3->f0x4_f32;
    v4 = (void *)(a1 & 0xfffffffffffffff0);
    if (v3 > 0.0f) {
        local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_78, &local_58);
        local_88 = *(uint128_t *)(((char *)(v4)) + 112);
        sub_144dc3790(&local_88, &local_68);
        v5 = v_fsub32x4(local_68, local_58);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = (uint128_t)as_u32(v3 * v3);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_141235c50(((struct s_1400016d0_33 *)(v4)), v2, 1, a4) != 0) {
        return;
    }
    v9 = a2->f0x8_32;
    if (v9 == 243 || v9 == 148) {
        v10 = (struct s_140c51940_32 *)a2->f0x30_64;
        if (v10 != NULL && v10->f0x30_8 == 3) {
            if ((uint8_t)sub_141235c50(((struct s_1400016d0_33 *)(v4)), v10, 1, __noarg) != 0) {
                return;
            }
        }
    }
    v11 = (struct s_14112c960_0 *)sub_144f3aef0(*(uint32_u *)(((char *)(v4)) + 156));
    if (v11 == NULL) {
        return;
    }
    v12 = a3->f0x8_32;
    if (a2->f0x8_32 != 482) {
        v13 = v12;
    } else {
        v13 = (uint8_t)sub_144f988f0(v2->f0x9c_32) != 0 ? 0 : v12;
    }
    v14 = (struct s_140b68a70_0 *)sub_14112c960(v11, 0);
    if (v14 != NULL) {
        if (sub_140b68a70(v14, v2, v13, -1.0f) != 0) {
            return;
        }
    }
    v15 = (struct s_1419ebf10_0 *)sub_14112c960(v11, 1);
    if (v15 != NULL) {
        v16 = sub_145234a80(((struct s_1400016d0_33 *)(v4)), 0, 0) == 0;
        sub_1419ebf10(v15, v2, v13, a3->f0xc_32, a3->f0x10_32, v16 & a3->f0x14_8, *(uint8_t *)(((char *)((void *)a3)) + -(int32_t)v16 + 22));
    }
    return;
}

void sub_140c51b50(struct s_140c51b50_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint128_t v1, v18, v19, v20, v23;
    uint16_t v2, v10, v24;
    struct s_140c51b50_32 *v3, *v6;
    uint32_t v4, v9, v12, v17;
    uint64_t v5, v7, v13, v15, v26, v27;
    void *v8, *v16, *v25, *v28;
    struct s_140c51b50_33 *v11, *v14;
    float v21, v22;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a4;
    sub_140019da0(a1->f0x12c4_32, &local_80);
    v2 = *(uint16_u *)&g_1492de808;
    if (v2 == 0) {
        return;
    }
    v3 = ((struct s_140c51b50_32 *)(*(ptr_u *)&g_1492de800));
    v4 = local_80;
    v5 = v2;
    v6 = v3;
    do {
        v7 = v5 >> 1;
        v8 = ((char *)((void *)v6)) + (v7 << 5);
        v9 = *(uint32_u *)v8;
        v5 = v9 >= v4 ? v7 : ~v7 + v5;
        v6 = (struct s_140c51b50_32 *)(v9 < v4 ? (uint64_t)v8 + 32 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v6 == (uint64_t)v3 + ((uint32_t)v2 << 5) || v6->f0x0_32 != v4) {
        return;
    }
    sub_140c51d60(&local_7c, a2);
    v10 = v6->f0x18_16;
    if (v10 == 0) {
        return;
    }
    v11 = (struct s_140c51b50_33 *)v6->f0x10_64;
    v12 = local_7c;
    v13 = v10;
    v14 = v11;
    do {
        v15 = v13 >> 1;
        v16 = ((char *)((void *)v14)) + ((v15 + (v13 & 0xfffffffffffffffe)) << 3);
        v17 = *(uint32_u *)v16;
        v13 = v17 >= v12 ? v15 : ~v15 + v13;
        v14 = (struct s_140c51b50_33 *)(v17 < v12 ? (uint64_t)v16 + 24 : (uint64_t)v14);
    } while ((int64_t)v13 > 0);
    if ((uint64_t)v14 == (uint64_t)v11 + (uint64_t)v10 * 24 || v14->f0x0_32 != v12) {
        return;
    }
    local_78 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_78, &local_68);
    v18 = v_fsub32x4(v1, local_68);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
    v22 = as_f32(rsqrtss(as_u32(v21)));
    v23 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v21), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21), 0, 32);
    if (as_f32((uint32_t)v23) > 100.0f) {
        return;
    }
    v24 = v14->f0x10_16;
    if (v24 == 0) {
        return;
    }
    v25 = (void *)v14->f0x8_64;
    v26 = (uint64_t)((uint32_t)v24 << 3) * 3;
    v27 = 0;
    do {
        local_80 = 0;
        v28 = ((char *)(v25)) + v27;
        if ((uint8_t)sub_140c51dd0(&local_80, ((void *)(*(uint64_u *)(((char *)(v28)) + 8))), *(uint16_u *)(((char *)(v28)) + 16), v23) != 0) {
            sub_140c51d80(a1, *(uint32_u *)v28);
        }
        v27 = v27 + 24;
    } while (v26 != v27);
    return;
}

void sub_140c51d60(void *a1, int32_t a2)
{
    *(uint32_u *)a1 = *(uint32_u *)(g_1462b5f94 + ((int64_t)a2 << 2));
    return;
}

void sub_140c51d80(struct s_140c51d80_0 *a1, int32_t a2)
{
    void *v1, *v2;

    v1 = ((char *)((void *)a1)) + (int64_t)a2 * 336;
    if (*(uint8_t *)(((char *)(v1)) + 44) != 1) {
        return;
    }
    v2 = ((char *)(v1)) + 16;
    VCALL(v2, 6)(v2, a1->f0x8_64 & 0xfffffffffffffff0);
    sub_1405730b0(a1, (uint32_t)a2); return;
}

int8_t sub_140c51dd0(void *a1, void *a2, uint16_t a3, float a4)
{
    uint64_t v1;
    float v2, v3, v4;

    if (a3 == 0) {
        return 0;
    }
    v1 = (uint32_t)a3 << 4;
    do {
        v2 = *(float_u *)(((char *)(a2)) + 4);
        if (!(v2 > 0.0f)) goto continue_140c51dfc;
        if (!(v2 > a4)) goto continue_140c51dfc;
        v3 = *(float_u *)a2;
        if (a4 > v3) {
            v4 = *(float_u *)(((char *)(a2)) + 8);
            *(float_u *)a1 = (*(float_u *)(((char *)(a2)) + 12) - v4) * (a4 - v3) / (v2 - v3) + v4;
            return 1;
        }
    continue_140c51dfc:
        a2 = ((char *)(a2)) + 16;
        v1 = v1 - 16;
    } while (v1 != 0);
    return 0;
}

void class_14653f5f0::vf6(uint64_t a2, uint128_t a3, struct s_1400016d0_33 *a4)
{
    float v1, v13;
    uint32_t v2, v7, v10, v11;
    void *v3, *v6, *v15;
    uint64_t v4, v5, v8;
    struct s_140c51e40_32 *v9;
    struct s_140c51e40_33 *v12, *v16;
    uint128_t v14;
    uint8_t local_c8[82];

    if (!f32_lessgreater(as_f32((uint32_t)a3), 0.0f) && !f32_unordered(as_f32((uint32_t)a3), 0.0f)) {
        return;
    }
    v1 = as_f32(this->f0xc_32);
    v2 = this->f0x24_32;
    if (v2 != 0) {
        v3 = ((char *)((void *)this)) + 48;
        v4 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 6);
        v5 = 0;
        do {
            v6 = ((char *)((void *)this)) + v5;
            if (*(uint8_t *)(((char *)(v6)) + 129) != 1) goto continue_140c51f17;
            if ((*(uint8_t *)(((char *)(v6)) + 64) & 0x7f) != 0) goto continue_140c51f17;
            v7 = *(uint32_u *)(((char *)(v6)) + 88);
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) goto continue_140c51f17;
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) goto continue_140c51f17;
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (__builtin_expect(!!(((v10 >> 17) & 0x3ff) == v7 >> 22 && (v11 = v9->f0x30_32, (v10 & v11) == v11) && (uint32_t)v8 * v9->f0x8_32 + v9->f0x0_64 == (uint64_t)a4), 1)) {
                v12 = ((struct s_140c51e40_33 *)(((char *)(v3)) + v5));
                v1 = *(float_u *)(((char *)((void *)v12)) + 64);
                goto L_b14;
            }
        continue_140c51f17:
            v5 = v5 + 96;
        } while (v4 != v5);
    }
    v12 = NULL;
L_b14:
    v13 = f32_fma(as_f32((uint32_t)a3), this->f0x18_f32, v1);
    v14 = ~insert128(a3, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32);
    if (!f32_lessgreater(v1, as_f32((uint32_t)v14)) && !f32_unordered(v1, as_f32((uint32_t)v14))) {
        return;
    }
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        this->sub_140c52060(((struct s_1405733c0_1 *)(v12)), v14);
        return;
    }
    if (__builtin_expect(!!(v2 != this->f0x20_32), 0)) {
        this->f0x24_32 = v2 + 1;
        v15 = ((char *)((void *)this)) + (uint64_t)v2 * 96;
        v16 = ((struct s_140c51e40_33 *)(((char *)(v15)) + 48));
        sub_145071840(((struct s_1400ff690_0 *)(v16)));
        *(uint128_t *)(((char *)(v15)) + 112) = 0;
        *(uint16_u *)(((char *)(v15)) + 128) = 1;
        v12 = v16;
    } else {
        sub_145071840(((struct s_1400ff690_0 *)(local_c8)));
        *(uint128_t *)&local_c8[64] = 0;
        *(uint16_u *)&local_c8[80] = 1;
        sub_145118560(((struct s_1401013c0_1 *)(local_c8)));
        *(uint128_t *)&local_c8[64] = 0;
        *(uint16_u *)&local_c8[80] = 257;
        sub_145224ba0(((struct s_1401013c0_1 *)(local_c8)), a4, 0);
        sub_140573450(((struct s_1405733c0_1 *)(local_c8)), v14);
        v16 = (struct s_140c51e40_33 *)this->sub_140c52080(local_c8);
        if (__builtin_expect(!!(v16 == NULL), 1)) {
            return;
        }
        v16->f0x51_8 = 0;
        v12 = v16;
    }
    sub_145118560(((struct s_1401013c0_1 *)(v16)));
    *(uint128_t *)(((char *)((void *)v12)) + 64) = 0;
    v12->f0x50_16 = 257;
    sub_145224ba0(((struct s_1401013c0_1 *)(v12)), a4, 0);
    this->sub_140c52060(((struct s_1405733c0_1 *)(v12)), v14);
    return;
}

void class_14653f5f0::sub_140c52060(struct s_1405733c0_1 *a2, uint128_t a3)
{
    sub_140573450(a2, a3);
    this->f0x1d_8 = 1;
    return;
}

void *class_14653f5f0::sub_140c52080(void *a2)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x24_32;
    if (v1 == 0) {
        v2 = a2;
        return v2 != a2 ? v2 : NULL;
    }
    v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
    v4 = 48;
    v2 = a2;
    for (;;) {
        v5 = ((char *)((void *)this)) + v4;
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf16)(this, v2, v5)   != 0) {
            v2 = v5;
        }
        if (v4 - v3 != -48) {
            v4 = v4 + 96;
        } else {
            break;
        }
    }
    return v2 != a2 ? v2 : NULL;
}

int32_t class_14653f5f0__vf16(uint64_t a1, struct s_140c52100_1 *a2, struct s_140c52100_2 *a3)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_140c52100_32 *v2;
    struct s_140c52100_33 *v3;

    if (a2->f0x51_8 != 1) {
        return 0;
    }
    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a3->f0x51_8 != 1) {
        return v1;
    }
    v2 = (struct s_140c52100_32 *)sub_144f200a0(a2->f0x28_32);
    v3 = (struct s_140c52100_33 *)sub_144f200a0(a3->f0x28_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint8_t)sub_144e52850(v2->f0x9c_32) != 0) {
            if (v3 == NULL) {
                return v1;
            }
            if ((uint8_t)sub_144e52850(v3->f0x9c_32) == 0) {
                return v1;
            }
            return (rbx & 0xffffffffffffff00) | (uint8_t)(a2->f0x40_f32 > a3->f0x40_f32);
        }
    }
    if (v3 == NULL) {
        return (rbx & 0xffffffffffffff00) | (uint8_t)(a2->f0x40_f32 > a3->f0x40_f32);
    }
    if ((uint8_t)sub_144e52850(v3->f0x9c_32) == 0) {
        return (rbx & 0xffffffffffffff00) | (uint8_t)(a2->f0x40_f32 > a3->f0x40_f32);
    }
    return 0;
}

void sub_140c521a0(uint64_t a1, struct s_140c521a0_1 *a2)
{
    void *v1;
    struct s_140c521a0_33 *v2, *v5;
    uint32_t v3;
    struct s_140c521a0_34 *v4;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v1)) + 32) + 612)) == 0), 1)) {
        return;
    }
    v2 = (struct s_140c521a0_33 *)a2->f0x20_64;
    if (__builtin_expect(!!(a2->f0x8_32 == 148), 0)) {
        if (v2 == NULL) {
            return;
        }
        v2 = (struct s_140c521a0_33 *)sub_144fe4680(v2);
        if (v2 == NULL) {
            return;
        }
        v3 = v2->f0x9c_32;
        if ((uint8_t)sub_144ed25e0(v3) != 0) {
            v4 = (struct s_140c521a0_34 *)sub_144fc0920(v3);
            if (v4 != NULL) {
                v5 = (struct s_140c521a0_33 *)sub_140113b30(v4->f0x14_32, ((void *)(v4->f0x18_64)));
                v2 = v5 != NULL ? v5 : v2;
            }
        }
    } else if (v2 == NULL || v2->f0x30_8 != 3) {
        v2 = (struct s_140c521a0_33 *)a2->f0x30_64;
        if (v2 == NULL) {
            return;
        }
        if (v2->f0x30_8 != 3) {
            return;
        }
    }
    if ((uint8_t)sub_144e52860(v2->f0x9c_32) != 0) {
        sub_1414029f0(((struct s_1400016d0_33 *)(v1)), 19, v2); return;
    }
    return;
}
