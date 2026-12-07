#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c4a450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/streaming/streaming_140466080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb8f0.h"
#include "americas/src/sub_story/game/scene/scene_1406efeb0.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/control/control_1409f4950.h"
#include "americas/src/sub_story/game/vfx/vfx_140c4abf0.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/task/ai_14282fed0.h"
#include "americas/src/sub_story/game/task/ai_14282fef0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/camera/camera_144e74830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d8c0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"

void sub_140c4a450(struct s_140c4a450_0 *a1)
{
    struct s_140c4a450_32 *v1;

    v1 = (struct s_140c4a450_32 *)sub_1406efeb0(a1->f0x8_64);
    if (v1 != NULL) {
        if ((uint8_t)sub_144e52860(v1->f0x9c_32) != 0) {
            sub_140c4a7f0(a1);
            sub_140c4a4b0(a1);
            a1->f0x68_8 = 0;
            sub_140c4a560(v1); return;
        }
    }
    return;
}

void sub_140c4a4b0(struct s_140c4a4b0_0 *a1)
{
    struct s_140c4a4b0_32 *v1;

    v1 = (struct s_140c4a4b0_32 *)sub_1406efeb0(a1->f0x8_64);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    if (__builtin_expect(!!(sub_1405cbb50(a1->f0x70_64, a1->f0x78_64) == 0 && *(uint8_t *)&g_1487669bd != 0), 0)) {
        if ((uint8_t)sub_142803410(v1) == 0) {
            sub_14280d440(&g_148766950, 1);
        }
    }
    if ((uint8_t)sub_140313300(0xec33a769) == 0) {
        if ((uint8_t)sub_140313300(0xbcf4ace1) == 0) {
            if ((uint8_t)sub_140313300(0x1e38902f) == 0 && (*(uint8_t *)&g_1487669bd & 1) == 0) {
                return;
            }
        }
    }
    sub_14280d780(&g_148766950); return;
}

void sub_140c4a560(struct s_140c4a560_0 *a1)
{
    uint32_t v1, v7;
    uint64_t v2, v11, v20;
    struct s_140c4a560_32 *v3;
    struct s_140c4a560_33 *v4, *v6;
    uint8_t v5, v13;
    struct s_1451b12d0_0 *v8;
    struct s_140c4a560_34 *v9;
    struct s_140c4a560_35 *v10;
    float v12, v14, v18;
    uint128_t v15, v16, v17;
    uint32_t v19;
    struct s_140c4a560_37 *v21;
    uint32_t local_3c;

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 95) & 0x10) != 0 || (*(uint8_t *)(v2 + 235) & 0x10) != 0) {
            return;
        }
    }
    v3 = (struct s_140c4a560_32 *)sub_144dd7540(v1);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v3) != 0) {
        v4 = (struct s_140c4a560_33 *)v3->f0x898_64;
        if (v4 != NULL) {
            v5 = v4->f0xfa_8;
            if (v5 <= 6) {
                if (((uint32_t)98 >> ((uint32_t)v5 & 0x1f)) & 1) {
                    if ((uint8_t)sub_1409f4be0(a1, 41) != 0) {
                        return;
                    }
                }
            }
        }
    }
    v6 = (struct s_140c4a560_33 *)v3->f0x898_64;
    if (((v6 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) != 0) {
        return;
    }
    if ((uint8_t)(v6->f0xfa_8 - 9) >= 3) {
        v7 = v6->f0x9c_32;
        v8 = (struct s_1451b12d0_0 *)sub_144fe37f0(v7);
        v9 = (struct s_140c4a560_34 *)sub_14515d910(v7);
        if (v8 != NULL) {
            v10 = (struct s_140c4a560_35 *)sub_1451b12d0(v8);
            if (v10 != NULL) {
                v11 = sub_14515d8c0(v6);
                v12 = as_f32((uint32_t)sub_14515d830(v10->f0xc_32, v10->f0x10_32, (uint8_t)v11)) * 0.9f;
                v13 = v6->f0x30_8;
                v14 = v12 * v12;
                if ((uint8_t)sub_144dd12a0(v13, v6->f0x9c_32, &local_3c) == 0) {
                    v15 = 0;
                } else {
                    v15 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v13 << 3)) + 8) + ((uint64_t)local_3c << 4));
                }
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                if (__builtin_expect(!!(v18 > v14 && v18 > 400.0f), 0)) {
                    sub_140c4abf0(a1, 0xe49beeda, 0);
                }
            }
        }
        if (v9 == NULL) {
            sub_140c4abf0(a1, 0x3b6ac10a, 0);
        } else {
            v19 = v9->f0x94_32;
            if (v19 < 1) {
                sub_140c4abf0(a1, 0x3b6ac10a, 0);
            } else {
                v20 = 0;
                for (;;) {
                    v21 = *(ptr_u *)(v9->f0x98_64 + (v20 << 3));
                    if (v21 != NULL) {
                        if ((uint8_t)sub_144fbcfc0(v21->f0xa0_32, v21->f0x110_64, 0) != 0) break;
                    }
                    v20 = v20 + 1;
                    if ((uint32_t)v19 == v20) {
                        sub_140c4abf0(a1, 0x3b6ac10a, 0);
                        break;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_140c4a790(sub_144e74830()) == 0) {
        return;
    }
    sub_140c4abf0(a1, 0x725fa261, 0); return;
}

int8_t sub_140c4a790(struct s_140c4a790_0 *a1)
{
    int32_t v1;
    void *v2;
    uint32_t local_14;

    v1 = a1->f0x2f0_32;
    if (__builtin_expect(!!(v1 >= 0 && v1 < (int32_t)a1->f0x274_32), 0)) {
        v2 = *(ptr_u *)(a1->f0x278_64 + ((int64_t)v1 << 3));
        VCALL(v2, 2)(v2, &local_14);
        if (local_14 == 0xb2d9d264) {
            if (a1->f0x230_64 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_140c4a7f0(struct s_140c4a7f0_0 *a1)
{
    struct s_140c4a7f0_32 *v1;
    struct s_140c4a7f0_33 *v2;
    float v3, v5, v6, v7, v14, v17, v19, v21, v22, v23, v24, v25, v26, v27, v28;
    uint128_t v4, v8, v12, v15, v16, v20;
    uint64_t v9, v13;
    uint8_t v10;
    bool v11, v18;

    v1 = (struct s_140c4a7f0_32 *)sub_1406efeb0(a1->f0x8_64);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = (struct s_140c4a7f0_33 *)sub_140c4aa60(v1);
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 10))(v2)   != 0) {
        return;
    }
    v3 = *(float_u *)&g_146dd88fc;
    v4 = VCALL(v2, 23)(v2);
    v5 = as_f32((uint32_t)v4) - a1->f0x50_f32;
    if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5))), 0)) {
        a1->f0x54_32 = *(uint32_u *)&g_146dd88fc;
        a1->f0x50_32 = v4;
        a1->f0x58_32 = 0;
    }
    if (__builtin_expect(!!((v2->f0xac_8 & 1) != 0 || (v2->f0xad_8 & 1) != 0), 0)) {
        v6 = a1->f0x58_f32;
        v7 = v6 + -1.0f;
        v8 = (uint128_t)as_u32(v6);
    } else {
        a1->f0x58_32 = 0x3f800000;
        v7 = 0.0f;
        v8 = 0x3f800000;
    }
    if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7))), 0)) {
        v9 = v2->f0x60_64;
        v10 = v2->f0xad_8;
        v11 = v3 >= as_f32((uint32_t)v4);
        ((void (*)(FD_ANYARGS))sub_14282fed0)(v9, v10, v11,   &v12);
        v13 = sub_14282fef0(v9, v10, v11);
        v14 = as_f32((uint32_t)v8) + *(float_u *)&g_14a943774 / as_f32((uint32_t)v12);
        v15 = ~insert128(v8, (uint32_t)-(int32_t)(v14 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v14)), 0, 32);
        a1->f0x58_32 = v15;
        ((uint64_t (*)(FD_ANYARGS))sub_14526a080)((uint32_t)v13, v15,   &v16);
        v17 = a1->f0x54_f32;
        v18 = !(v3 >= as_f32((uint32_t)v4));
        v19 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v16)))), as_f32((uint32_t)v4) - v17, v17);
        if (v11) {
            v20 = insert128(v4, as_u32(v19), 0, 32);
        } else {
            v20 = (uint128_t)as_u32(f32_max_x86(v3, v19));
        }
        if (v18) {
            v21 = as_f32((uint32_t)v20);
        } else {
            v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < v19), (uint128_t)as_u32(v3), v20));
        }
    } else {
        v21 = as_f32((uint32_t)v4);
    }
    *(float_u *)&g_146dd88fc = v21;
    v24 = *(float_u *)&g_146dd88f8;
    v22 = *(float_u *)&g_146dd88f0;
    v23 = *(float_u *)&g_146dd88f4;
    v26 = *(float_u *)&g_146dd8904;
    v25 = *(float_u *)&g_146dd8900;
    v27 = *(float_u *)&g_146dd8908;
    if (__builtin_expect(!!(*(uint32_u *)&g_14ab778b0 != 0), 0)) {
        v28 = f32_max_x86(v27, f32_max_x86(v26, f32_max_x86(v25, f32_max_x86(v21, f32_max_x86(v24, f32_max_x86(v23, v22))))));
    } else {
        v28 = f32_min_x86(v27, f32_min_x86(v26, f32_min_x86(v25, f32_min_x86(v21, f32_min_x86(v24, f32_min_x86(v23, v22))))));
    }
    *(float_u *)&g_146df5b80 = v28;
    return;
}

void *sub_140c4aa60(struct s_14504fd40_0 *a1)
{
    struct s_140c4aa60_32 *v1;
    struct s_140c4aa60_33 *v2;
    struct s_140c4aa60_34 *v3;
    struct s_140c4aa60_35 *v4;
    uint64_t v5, v6;

    v1 = (struct s_140c4aa60_32 *)sub_14504fd40(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_140c4aa60_33 *)v1->f0x70_64;
        v3 = (struct s_140c4aa60_34 *)sub_14504fd40(a1);
        if (v3 == NULL) {
            return (void *)v2;
        }
        v4 = (struct s_140c4aa60_35 *)v3->f0x78_64;
        if (v2 == NULL) {
            return (void *)v4;
        }
        if (v4 == NULL) {
            return (void *)v2;
        }
        if ((v2->f0xa9_8 & 2) != 0) {
            return (void *)v2;
        }
        if ((v4->f0xa9_8 & 2) == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 10))(v2)   != 0) {
                return (void *)v2;
            }
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v4, 10))(v4)   == 0), 1)) {
                v5 = sub_140466080(v2->f0xe0_32, v2->f0xe4_32);
                v6 = sub_140466080(v4->f0xe0_32, v4->f0xe4_32);
                v2 = (uint8_t)sub_144e3f230((uint32_t)v5, (uint32_t)v6) == 0 ? (struct s_140c4aa60_33 *)v4 : v2;
                return (void *)v2;
            }
        }
        v2 = (struct s_140c4aa60_33 *)v4;
    }
    return (void *)v2;
}
