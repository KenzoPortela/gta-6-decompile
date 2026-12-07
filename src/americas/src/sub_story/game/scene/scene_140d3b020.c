#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140d3b020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/scene/scene_14042a700.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da3f0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_141307e40.h"
#include "americas/src/sub_story/game/scene/scene_1415869c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/streaming/streaming_1454128c0.h"
#include "americas/src/sub_story/game/task/ai_145501700.h"

void sub_140d3b020(struct s_140d3b020_0 *a1, void *a2, uint64_t a3, uint128_t a4)
{
    void *v1, *v4;
    struct s_140d3b020_32 *v2;
    uint8_t v3, v5, v7, v8, v11, v12;
    uint64_t v6;
    struct s_141307e40_0 *v9;
    struct s_141307e40_0 *v10;
    struct s_145501700_0 *v13;
    struct s_145501700_0 *v14;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_140d3b020_32 *)sub_144dd1230(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x10_8;
    }
    v4 = v1 + 48;
    v5 = *(uint8_t *)v4;
    if (__builtin_expect(!!(v5 == 3), 0)) {
        v6 = sub_140d3b300(v1);
        a4 = __clobbered_xmm3;
    } else if (v5 == 4) {
        v6 = sub_140d3b170(v1);
        a4 = __clobbered_xmm3;
    } else {
        v6 = 0;
    }
    v7 = v3 & (uint8_t)v6;
    if (__builtin_expect(!!(a1->f0x11_8 == 1), 0)) {
        if (__builtin_expect(!!(v7 != 0), 1)) {
            return;
        }
        v8 = *(uint8_t *)v4;
        if (__builtin_expect(!!(v8 != 3), 0)) {
            if (v8 == 4) {
                if (sub_1453df200(4) != 0) {
                    v9 = *(ptr_u *)&g_1499fc918;
                    if (v9 != NULL) {
                        sub_141307e40(v9, v1);
                    }
                }
            }
        } else {
            if (sub_1453df200(3) != 0) {
                v10 = *(ptr_u *)&g_1499f9c10;
                if (v10 != NULL) {
                    sub_141307e40(v10, v1);
                }
            }
            sub_140d3b4e0(v1);
        }
        v11 = 0;
    } else {
        if (__builtin_expect(!!(v7 == 0), 1)) {
            return;
        }
        v12 = *(uint8_t *)v4;
        v11 = 1;
        if (__builtin_expect(!!(v12 != 3), 0)) {
            if (v12 == 4) {
                if (sub_1453df200(4) != 0) {
                    v13 = *(ptr_u *)&g_1499fc918;
                    if (v13 != NULL) {
                        sub_145501700(v13, v1, 0.0, 1);
                    }
                }
            }
        } else {
            if (sub_1453df200(3) != 0) {
                v14 = *(ptr_u *)&g_1499f9c10;
                if (v14 != NULL) {
                    sub_145501700(v14, v1, 0.0, 1);
                    a4 = __clobbered_xmm3;
                }
            }
            sub_140d3b510(v1, __noarg, __noarg, a4);
        }
    }
    a1->f0x11_8 = v11;
    return;
}

int8_t sub_140d3b170(struct s_1454128c0_0 *a1)
{
    uint8_t v1;
    uint128_t v2;

    if ((uint8_t)sub_1454128c0(a1, 0xcadd9676) == 0) {
        v1 = 0;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_140d3b1b0)(a1,   &v2);
        v1 = as_f32((uint32_t)v2) > *(float_u *)(g_1475a0b50 + ((uint64_t)*(uint8_t *)&g_1475a0b5c << 2));
    }
    return v1;
}

uint64_t sub_140d3b1b0(void *a1)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v4;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = a1 + 112;
    local_48 = *(uint128_t *)v1;
    sub_144dc3790(&local_48, local_28);
    v2 = sub_140d3b230(local_28, 0, 0);
    if (v2 == 0) {
        v3 = *(uint128_t *)v1;
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_38 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
        v2 = sub_145044e70(&local_38, -1.0f, -1.0f);
    }
    return v2;
}

uint64_t sub_140d3b230(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1407e7cc0_0 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_140d3b440_0 *v4;
    uint8_t local_f8[72];
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[96];

    v1 = *(ptr_u *)&g_14a9ec940;
    local_ac = a3;
    local_b0 = a2;
    local_98 = *(uint128_t *)a1;
    v2 = (uint32_t)sub_1453e2820(v1, &local_98, 5.0f, local_88, 12, &local_b0, &local_ac, 0);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = 0;
        for (;;) {
            v4 = (struct s_140d3b440_0 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_f8 + (v3 << 3) + 112) - 1780));
            if (v4 != NULL) {
                local_a8 = *(uint128_t *)a1;
                if ((uint8_t)sub_140d3b440(v4, &local_a8, 0.0f) != 0) {
                    return (uint64_t)v4;
                }
            }
            v3 = v3 + 1;
            if (__builtin_expect(!!(v2 == v3), 1)) {
                return 0;
            }
        }
    }
    return 0;
}

int8_t sub_140d3b300(struct s_140d3b300_0 *a1)
{
    uint128_t v1, v7, v8, v9;
    struct s_140d3b300_32 *v2;
    void *v3, *v4;
    bool v5;
    float v6, v10, v11;
    uint128_t local_98;
    uint8_t local_88[64];

    sub_14520bce0(local_88);
    v1 = *(uint128_t *)&local_88[48];
    v2 = (struct s_140d3b300_32 *)sub_144fab120(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint8_t)sub_144eadaa0(v2) == 0) {
            v3 = (void *)&g_1499fc434;
            v4 = (void *)&g_1499fc428;
        } else {
            v5 = (uint8_t)sub_14042a700(v2->f0x8_64) != 0;
            v4 = v5 ? (void *)&g_1499fc438 : (void *)&g_1499fc448;
            v3 = v5 ? (void *)&g_1499fc444 : (void *)&g_1499fc454;
        }
    } else {
        v3 = (void *)&g_1499fc434;
        v4 = (void *)&g_1499fc428;
    }
    v6 = *(float_u *)(v4 + ((uint64_t)*(uint8_t *)v3 << 2));
    local_98 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_98, local_88);
    v7 = v_fsub32x4(*(uint128_t *)local_88, v1);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    return v6 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32)));
}

uint64_t sub_140d3b440(struct s_140d3b440_0 *a1, void *a2, float a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    void *v2;
    uint32_t v13;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint128_t *)((void *)a1 + 112);
    v2 = (void *)a1->f0x20_64;
    v3 = (uint128_t)as_u32(a3);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v5, v5, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), *(uint128_u *)a2);
    v7 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)((void *)a1 + 64)), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)((void *)a1 + 96)), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v8, 0, 2, 4, 6), v_shuffle32x4(v9, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v7, v8, 0, 2, 4, 6), v_shuffle32x4(v7, v8, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7));
    v13 = movemask32x4(v_fcmp_ole32x4(v12, v_fadd32x4(v4, *(uint128_u *)(v2 + 64))) & v_fcmp_ole32x4(v_fsub32x4(*(uint128_t *)(v2 + 48), v4), v12));
    return ((uint64_t)v13 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v13 & 7) == 0);
}

void sub_140d3b4e0(struct class_1462e68f0 *a1)
{
    struct s_144ebeeb0_0 *v1;

    v1 = (struct s_144ebeeb0_0 *)class_1462e68f0__vf44(a1);
    if (v1 == NULL) {
        return;
    }
    sub_144ebeeb0(v1, 0xd6c5cd74, 0.0f); return;
}

void sub_140d3b510(struct s_140d3b510_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_144ebeeb0_0 *v1;
    uint32_t v2, v10;
    struct s_140d3b510_32 *v3;
    bool v4, v13;
    uint128_t v5, v11, v14, v15;
    struct s_140d3b510_33 *v6;
    uint64_t v7;
    uint8_t v8;
    float v9, v12;
    uint8_t local_a8[16];
    uint8_t local_98[12];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = (struct s_144ebeeb0_0 *)class_1462e68f0__vf44((struct class_1462e68f0 *)a1);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_140d3b510_32 *)sub_144e63d10(v2);
    v4 = v3 == NULL;
    if (v4 || (v3->f0x234_8 & 0x40) == 0) {
        v5 = *(uint128_t *)((void *)a1 + 112);
        local_78 = v5;
        sub_144dc3790(&local_78, local_a8);
        v6 = (struct s_140d3b510_33 *)sub_144dd1230(v2);
        if (v6 == NULL) {
            v7 = sub_144da28f0(v2);
            v8 = 0;
        } else if ((v6->f0x10_8 & 1) == 0) {
            v7 = sub_144da28f0(v2);
            v8 = 0;
        } else {
            v9 = v6->f0x18_f32;
            v10 = v6->f0x14_32;
            v7 = sub_144da28f0(v2);
            v8 = 1;
            if (v10 != 0 && v9 > -100000000.0f) {
                v11 = (uint128_t)as_u32(v9);
                goto L_b7;
            }
        }
        local_88 = v5;
        sub_144dc3790(&local_88, local_58);
        v11 = sub_141588890(local_58, (uint8_t)v7);
        a4 = __clobbered_xmm3;
        v7 = (uint32_t)v7;
    L_b7:
        if (!v4) {
            v12 = v3->f0x648_f32;
            v13 = f32_unordered(v12, -1000000.0f);
            if (f32_lessgreater(v12, -1000000.0f) || v13) {
                sub_1406e5a30((void *)v3 + 1600, local_98);
                v14 = *(uint32_u *)&local_98[8];
                goto L_b12;
            }
        }
        if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
            local_68 = *(uint128_t *)local_a8;
            v14 = sub_140039840(&local_68, 0, local_98, 0.0, 4);
        } else {
            ((void (*)(FD_ANYARGS))sub_144de4b40)(*(uint32_u *)local_a8, *(uint32_u *)&local_a8[4], __noarg, a4,   &v14);
        }
    L_b12:
        if (__builtin_expect(!!(v8 == 0), 0)) {
            v15 = 0;
        } else {
            v15 = insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) != -100000000.0f), 0, 32) & insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11) - as_f32((uint32_t)v14), 0.0f)), 0, 32);
        }
    } else {
        v15 = 0x3f800000;
    }
    sub_144ebeeb0(v1, 0xd6c5cd74, v15);
    return;
}
