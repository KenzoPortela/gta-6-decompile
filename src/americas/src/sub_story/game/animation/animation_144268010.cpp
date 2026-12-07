#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144268010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/control/control_140df7db0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/stats/stats_141484fb0.h"
#include "americas/src/sub_story/game/task/ai_141628870.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/network/network_141d67490.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/stats/stats_1450a0aa0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_1453159d0.h"
#include "americas/src/sub_story/game/camera/camera_1453ab2d0.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/peds/peds_145ec0e50.h"

struct class_1465badd0 *class_1465badd0::deleting_dtor(uint32_t a2)
{
    struct s_144268010_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_1465bf8b0::vf5()
{
    uint64_t v1;

    v1 = this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        v1 = sub_144268890(this);
        this->f0x44_8 = 1;
    }
    return v1;
}

void class_1465badd0::vf6(uint64_t a2)
{
    this->f0x110_64 = a2;
    return;
}

void class_1465bf8b0::vf9()
{
    sub_144268160(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_144268160(struct class_1465bf8b0 *a1)
{
    struct class_146647c70 *v1;
    uint64_t v2, v3;
    struct s_144268160_32 *v4, *v5;

    a1->f0x30_32 = 1;
    if (a1->f0x58_64 == 0) {
        return;
    }
    v1 = (struct class_146647c70 *)a1->f0x48_64;
    v2 = v1->f0x18_64;
    if (v2 == 0) {
        v2 = a1->f0x110_64;
    }
    if (v2 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)));
        v1 = (struct class_146647c70 *)a1->f0x48_64;
    }
    v3 = v1->f0x20_64;
    if (v3 == 0) {
        v3 = a1->f0x110_64;
    }
    if (v3 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)));
    }
    v4 = (struct s_144268160_32 *)a1->f0x58_64;
    sub_14548f140(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 5, ((char *)((void *)a1)) + 96);
    v5 = (struct s_144268160_32 *)a1->f0x58_64;
    sub_14548f140(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 49, ((char *)((void *)a1)) + 208); return;
}

void class_1465bf8b0::sub_144268210()
{
    uint32_t v1, v3, v4, v7, v8;
    struct s_144268210_32 *v2;
    uint64_t v5;
    struct s_144268210_33 *v6;

    if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 2) {
        return;
    }
    v1 = this->f0x120_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                if (v2->f0x0_64 != 0) {
                    v4 = this->f0x124_32;
                    v5 = (uint64_t)v4 & 0x1ffff;
                    if (v5 != 0x1ffff) {
                        v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                        if (v6 != NULL) {
                            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                            if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                                v8 = v6->f0x30_32;
                                if ((v7 & v8) == v8 && v6->f0x0_64 != 0) {
                                    sub_144268330(this, 0);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (this->f0x30_32 == 1) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 5, ((char *)((void *)this)) + 96) == 0) {
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 49, ((char *)((void *)this)) + 208) == 0) {
                this->f0x30_32 = 2;
            }
        }
    }
    return;
}

uint64_t sub_144268330(struct class_1465bf8b0 *a1, uint8_t a2)
{
    void *v1, *v15, *v18, *v24, *v25;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14;
    v256_t v3;
    float v12;
    uint64_t v16, v19;
    uint32_t v17, v22, v23;
    struct s_1453ab2d0_0 *v20;
    struct s_144268330_33 *v21;
    uint8_t local_128[64];
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    *(uint64_u *)local_128 = 0x3f800000;
    *(uint64_u *)&local_128[8] = 0;
    *(uint64_u *)&local_128[24] = 0;
    *(uint64_u *)&local_128[16] = 0x3f80000000000000;
    *(uint64_u *)&local_128[32] = 0;
    *(uint64_u *)&local_128[40] = 0x3f800000;
    *(uint128_t *)&local_128[48] = 0;
    sub_144268620(a1, local_128);
    v1 = ((char *)((void *)a1)) + 240;
    if (a2 != 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(a1->f0x118_64 + 8);
    }
    sub_140b6a2b0(((struct s_14076ff70_0 *)(v1)), *(uint32_u *)&local_128[56], v2, 1.0f, 0);
    *(uint64_u *)local_a8 = 0x3f800000;
    *(uint64_u *)&local_a8[8] = 0;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_a8[32] = 0;
    *(uint64_u *)&local_a8[40] = 0x3f800000;
    *(uint128_t *)&local_a8[48] = 0;
    sub_144268770(a1, ((struct s_140218480_32 *)(local_a8)));
    *(uint64_u *)local_e8 = 0x3f800000;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint64_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_e8[32] = 0;
    *(uint64_u *)&local_e8[40] = 0x3f800000;
    *(uint128_t *)&local_e8[48] = 0;
    sub_144268830(a1, ((struct s_140218480_32 *)(local_a8)), local_e8);
    v3 = *(v256_u *)local_e8;
    *(v256_u *)(((char *)((void *)a1)) + 160) = *(v256_u *)&local_e8[32];
    *(v256_u *)(((char *)((void *)a1)) + 128) = v3;
    a1->f0xc0_8 = 1;
    v4 = *(uint128_t *)&local_a8[16];
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
    v10 = v_fmul32x4(v9, v4);
    v11 = atan2f(v_fmuladd32x4(v_fneg32x4(v4), v9, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v10, v10, 1, 1, 3, 3));
    v12 = as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2));
    v13 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12) + -1.0f) & v11;
    v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v13) + 3.1415927f), v13, insert128(v13, as_u32(as_f32((uint32_t)v13) + 6.2831855f), 0, 32));
    a1->f0xe8_32 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) <= 3.1415927f), 0, 32), v14, insert128(v13, as_u32(as_f32((uint32_t)v13) + -6.2831855f), 0, 32));
    v15 = (void *)a1->f0x58_64;
    v16 = VCALL(v15, 1)(v15, 0x1f13c983, v14, 3.1415927f);
    if ((uint8_t)v16 == 0) {
        return v16;
    }
    v18 = (void *)a1->f0x58_64;
    v17 = a1->f0x124_32;
    v19 = (uint64_t)v17 & 0x1ffff;
    if (v19 == 0x1ffff) {
        v20 = NULL;
    } else {
        v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
        if (v21 == NULL) {
            v20 = NULL;
        } else {
            v22 = v21->f0x30_32;
            v23 = *(uint32_u *)(v21->f0x28_64 + (v19 << 2));
            v20 = (struct s_1453ab2d0_0 *)((((v17 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0 ? v21->f0x8_32 * (uint32_t)v19 + v21->f0x0_64 : 0);
        }
    }
    v24 = ((char *)(v18)) + 0x6598;
    v25 = ((char *)(v18)) + 0x65a8;
    sub_140004b40(((struct s_140004b40_0 *)(v25)));
    sub_1453ab2d0(v20, 0, ((struct s_140003fc0_0 *)(v24)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v25)))));
}

void sub_144268620(struct class_1465bf8b0 *a1, void *a2)
{
    struct s_144268620_32 *v1;
    struct s_144268620_33 *v2;
    void *v3, *v6;
    struct s_144ec0a70_0 *v4;
    uint32_t v5;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v15;
    uint8_t local_58[60];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    sub_140df9190(*(uint32_u *)(v1->f0x0_64 + (a1->f0x120_32 & 0x1ffff) * v1->f0x8_32 + 156), a2);
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = (void *)((a1->f0x120_32 & 0x1ffff) * v2->f0x8_32 + v2->f0x0_64);
    v4 = (struct s_144ec0a70_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v3);
    if (v4 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 81))(v3)   != 0) {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v3, 21)(v3))), ((struct s_14002cac0_1 *)(local_58)), 0x8133de19);
        if (*(uint8_t *)local_58 != 0) {
            v5 = *(uint32_u *)&local_58[4];
            if (v5 != -1) {
                sub_144ec0a70(v4, v5, local_58);
                v6 = ((char *)(a2)) + 48;
                v7 = *(uint128_t *)v6;
                v8 = *(uint32_u *)&local_58[52];
                v9 = *(uint32_u *)&local_58[56];
                v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v11 = *(uint32_u *)&local_58[48];
                v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v13 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 16), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)a2, v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v7))));
                v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v13));
                v15 = v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
                *(uint128_t *)v6 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), ((uint128_t)v15 << 64) | v15, 0, 1, 2, 4);
            }
        }
    }
    return;
}

void sub_144268770(struct class_1465bf8b0 *a1, struct s_144268770_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_144268770_32 *v2;
    uint64_t v7;
    v256_t v8;
    uint128_t v9, v11;
    void *v10;

    v1 = a1->f0x124_32;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = (v5 & v4) ^ v4;
    v7 = (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | v6) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0;
    v8 = *(v256_u *)(v7 + 64);
    *(v256_u *)(((char *)((void *)a2)) + 32) = *(v256_u *)(v7 + 96);
    *(v256_u *)a2 = v8;
    v9 = ((float (*)(FD_ANYARGS))sub_14422bb40)(a1->f0x138_32, a1->f0x148_32, *(uint32_u *)a1->f0x118_64, (uint8_t)v6);
    v10 = ((char *)((void *)a2)) + 48;
    v11 = (uint128_t)as_u32(as_f32((uint32_t)v9) + a2->f0x38_f32);
    *(uint128_t *)v10 = v_shuffle32x4(*(uint128_t *)v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0), 0, 1, 6, 3);
    return;
}

void sub_144268830(struct class_1465bf8b0 *a1, struct s_144268830_1 *a2, void *a3)
{
    v256_t v1;
    float v2;
    uint128_t v3;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)(a3)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)a3 = v1;
    v2 = a2->f0x38_f32;
    v3 = (uint128_t)as_u32(f32_fma(a1->f0xf0_f32 - v2, *(float_u *)(a1->f0x118_64 + 4), v2));
    *(uint128_t *)(((char *)(a3)) + 48) = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a2)) + 48), v_shuffle32x4(v3, v3, 0, 0, 0, 0), 0, 1, 6, 3);
    return;
}

uint64_t sub_144268890(struct class_1465bf8b0 *a1)
{
    void *v1, *v6, *v7, *v9, *v15, *v16, *v18, *v21, *v24, *v33, *v34, *v36;
    uint64_t v2, v4, v5, v10, v11, v17, v19, v20, v23, v26;
    struct s_144268890_32 *v3, *v35, *v38;
    struct s_144268890_34 *v8;
    struct class_146647c70 *v12;
    int32_t v13, v22, v25;
    uint16_t v14;
    uint32_t v27, v29, v32, v37;
    struct s_144268890_36 *v28;
    uint8_t v30;
    struct s_144268890_37 *v31;

    v1 = (void *)a1->f0x48_64;
    if (*(uint32_u *)(((char *)(v1)) + 12) != 1) {
        return (uint64_t)v1;
    }
    v2 = *(uint64_u *)(((char *)(v1)) + 24);
    v3 = (struct s_144268890_32 *)a1->f0x58_64;
    v4 = a1->f0x110_64;
    v5 = *(uint64_u *)(((char *)(v1)) + 32);
    v6 = (void *)(v2 == 0 ? v4 : v2);
    v7 = (void *)(v5 == 0 ? v4 : v5);
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (void *)VCALL(v3, 4)(v3);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v1 = (void *)VCALL(v3, 4)(v3);
    if (*(uint8_t *)(((char *)(v1)) + 48) != 3 || v6 == NULL || v7 == NULL) {
        return (uint64_t)v1;
    }
    v8 = (struct s_144268890_34 *)sub_1453159d0();
    v1 = (void *)sub_145ec0e50(v8->f0x40_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((v8->f0x80_8 & 0x40) == 0) {
        return (uint64_t)v1;
    }
    v9 = (void *)sub_1450a0aa0();
    v10 = (uint64_t)a1 + 320;
    v11 = sub_1450a0ab0(v9, 5, ((char *)((void *)a1)) + 304, ((void *)(v10)));
    if ((uint8_t)v11 == 0) {
        return v11;
    }
    v12 = (struct class_146647c70 *)a1->f0x48_64;
    v13 = v8->f0x48_32;
    v14 = v12->f0x48_16;
    if (v12->f0x38_8 == 0) {
        if (__builtin_expect(!!(v14 == 0), 0)) {
            v15 = (void *)__clobbered_r8;
            v16 = ((char *)((void *)v12)) + 40;
            v17 = v14;
            goto L_b26;
        }
        v15 = (void *)v12->f0x40_64;
        v10 = (uint32_t)v14 << 4;
        v18 = NULL;
        while (*(uint32_u *)(((char *)(v15)) + (uint64_t)v18) != (uint32_t)v13) {
            v18 = ((char *)(v18)) + 16;
            if (v10 == (uint64_t)v18) {
                v16 = ((char *)((void *)v12)) + 40;
                v17 = v14;
                goto L_b26;
            }
        }
    } else {
        if (v14 == 0) {
            v15 = (void *)__clobbered_r8;
            v16 = ((char *)((void *)v12)) + 40;
            v17 = v14;
            goto L_b26;
        }
        v15 = (void *)v12->f0x40_64;
        v19 = v14;
        v10 = (uint64_t)v15;
        do {
            v20 = v19 >> 1;
            v21 = (void *)(v10 + (v20 << 4));
            v22 = *(uint32_u *)v21;
            v19 = v22 >= v13 ? v20 : ~v20 + v19;
            v10 = v22 < v13 ? (uint64_t)v21 + 16 : v10;
        } while ((int64_t)v19 > 0);
        if (v10 == ((uint32_t)v14 << 4) + (uint64_t)v15) {
            v16 = ((char *)((void *)v12)) + 40;
            v17 = v14;
            goto L_b26;
        }
        if (*(uint32_u *)v10 != (uint32_t)v13) {
            v16 = ((char *)((void *)v12)) + 40;
            v17 = v14;
            goto L_b26;
        }
    }
    if (v14 == 0) {
        a1->f0x118_64 = 0;
        return (uint64_t)v12;
    }
    v10 = v14;
    v12 = (struct class_146647c70 *)v15;
    do {
        v23 = v10 >> 1;
        v24 = ((char *)((void *)v12)) + (v23 << 4);
        v25 = *(uint32_u *)v24;
        v10 = v25 >= v13 ? v23 : ~v23 + v10;
        v12 = (struct class_146647c70 *)(v25 < v13 ? (uint64_t)v24 + 16 : (uint64_t)v12);
    } while ((int64_t)v10 > 0);
    v17 = (uint32_t)v14 << 4;
    v15 = ((char *)(v15)) + v17;
    if (v12 == v15 || *(uint32_u *)v12 != (uint32_t)v13) {
        a1->f0x118_64 = 0;
        return (uint64_t)v12;
    }
    v16 = ((char *)((void *)v12)) + 4;
L_b26:
    a1->f0x118_64 = (uint64_t)v16;
    v26 = VCALL(v3, 4)(v3, v17, v15, v10);
    if (v26 == 0) {
        v27 = 0x1ffff;
    } else {
        v28 = ((struct s_141628870_50 *)(*(ptr_u *)&g_14abb6918));
        v29 = (uint32_t)((v26 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
        v27 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
    }
    a1->f0x120_32 = v27;
    v30 = *(uint8_t *)(((char *)(v1)) + 48);
    v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v30 << 3))));
    v32 = (uint32_t)(((uint64_t)v1 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
    a1->f0x124_32 = (((uint32_t)v30 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
    v33 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v6);
    v34 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v7);
    v35 = (struct s_144268890_32 *)a1->f0x58_64;
    v36 = ((char *)((void *)a1)) + 208;
    v37 = *(uint32_u *)(a1->f0x48_64 + 16);
    a1->f0x68_32 = v37;
    a1->f0xd8_32 = v37;
    sub_140bd14b0(v35->f0x1dc_32, ((void *)(v35->f0x1e0_64)), 5, ((char *)((void *)a1)) + 96, ((uint64_t)(v33)));
    v38 = (struct s_144268890_32 *)a1->f0x58_64;
    sub_140bd14b0(v38->f0x1dc_32, ((void *)(v38->f0x1e0_64)), 49, v36, ((uint64_t)(v34)));
    v1 = (void *)sub_144268330(a1, a1->f0x30_32 == 2);
    a1->f0x30_32 = 0;
    return (uint64_t)v1;
}

void class_1465badd0::dtor()
{
    struct s_144268ba0_32 *v1, *v3;
    void *v2, *v4;
    uint64_t local_18;

    this->vt = ((struct class_1465badd0_vtbl *)((void *)&g_1465badd0));
    v1 = (struct s_144268ba0_32 *)this->f0x58_64;
    if (v1 != NULL) {
        sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_18, 5);
        v2 = (void *)local_18;
        if (v2 != NULL) {
            VCALL(v2, 4)(v2, ((char *)((void *)this)) + 96);
        }
        v3 = (struct s_144268ba0_32 *)this->f0x58_64;
        sub_141484fb0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), &local_18, 49);
        v4 = (void *)local_18;
        if (v4 != NULL) {
            VCALL(v4, 4)(v4, ((char *)((void *)this)) + 208);
        }
    }
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 208)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465bf8b0 *)((struct class_1465bf8b0 *)this))->deleting_dtor(); return;
}

void class_1465bf8b0::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465bf8b0_vtbl *)((void *)&g_1465bf8b0));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x28_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = ((char *)(v2)) + 8;
        v10 = v7 + 16;
        do {
            v11 = ((char *)(v9)) + v10;
            sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(v11)), 5);
            if (v4 == v3) {
                v12 = v3;
                goto continue_b16;
            }
            v12 = v4 + 1;
            for (;;) {
                v13 = v12 == v3;
                if (v12 >= v3) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) goto continue_b16;
                v12 = v12 + 1;
            }
            v12 = v3;
        continue_b16:
            v10 = (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf) * 24 + 16;
            v4 = v12;
        } while (v10 != v8);
    }
    v14 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v14 != NULL) {
        sub_1452e2b10(v14, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v15 = this->f0x28_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v16 = this->f0x18_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

struct class_1465bf8b0 *class_1465bf8b0::deleting_dtor_2(uint32_t a2)
{
    struct s_144268dd0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}
