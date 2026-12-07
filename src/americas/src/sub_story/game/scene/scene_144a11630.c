#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a11630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_14021c640.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/camera/camera_14082c910.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/task/ai_1419d00d0.h"
#include "americas/src/sub_story/game/task/ai_1449f83f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454155c0.h"

void sub_144a11630(void *a1)
{
    *(uint32_u *)a1 = 0x1ffff;
    return;
}

int32_t sub_144a11640(uint8_t a1, struct s_144a11640_1 *a2, uint128_t a3, void *a4)
{
    uint64_t rsi;
    uint32_t v1, v3;
    struct s_144a11640_32 *v2;
    struct s_144f3ea40_0 *v4;
    struct s_144a11640_33 *v5;
    struct s_144a11640_34 *v6;
    struct s_144a11640_35 *v7;
    float v8, v11, v12, v13, v15, v16, v17, v18, v19;
    uint128_t v9, v10;
    struct s_144a11640_36 *v14;
    uint128_t local_68;

    if ((a1 & 0x20) != 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e24610(v1, 44) != 0) {
        return 0;
    }
    v2 = (struct s_144a11640_32 *)((uint64_t (*)(FD_ANYARGS))sub_144fe39f0)(v1, 44);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    v4 = (struct s_144f3ea40_0 *)v2->f0x78_64;
    v5 = (struct s_144a11640_33 *)sub_144eb7510(v4, 462);
    if (v5 == NULL) {
        return v3;
    }
    if (sub_144eb7510(v4, 515) == 0) {
        return 0;
    }
    v6 = (struct s_144a11640_34 *)sub_144eb34d0(v1);
    if (v6 != NULL && (int8_t)v6->f0x10_8 <= -1) {
        v7 = (struct s_144a11640_35 *)sub_144eb7510(v4, 525);
        if (v7 != NULL) {
            if ((v7->f0xd0_32 & 0x1fc0000) != 0x280000) {
                return 0;
            }
            v8 = 0.0f;
            *(float_u *)a4 = v8;
            return v3;
        }
    }
    if ((uint8_t)sub_14126abe0(v5) != 0) {
        return v3;
    }
    if ((v5->f0xd0_32 & 0x1fc0000) == 0x2c0000) {
        return 0;
    }
    VCALL(a2, 138)(a2, &local_68, 0);
    v9 = v_fsub32x4(local_68, *(uint128_u *)((void *)v5 + 528));
    v10 = v_fmul32x4(v9, v9);
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11));
    if (v13 > 50.0f) {
        return v3;
    }
    if ((v5->f0xd0_32 & 0x1fc0000) != 0x240000) {
        v14 = (struct s_144a11640_36 *)sub_144eb7510(v2->f0x78_64, 516);
        if (v14 != NULL && (v14->f0xd0_32 & 0x1fc0000) == 0x100000) {
            return 0;
        }
        if (!(v13 > 15.0f)) {
            return v3;
        }
        v15 = f32_max_x86(as_f32((uint32_t)a3) * 0.5f, 5.0f);
        v16 = 1.0f;
        v17 = f32_fma(v13, 0.028571429f, -0.42857143f);
        v18 = 0.0f;
        v19 = f32_max_x86(as_f32((uint32_t)a3), *(float_u *)a4) - v15;
    } else {
        v16 = 1.0f;
        v17 = f32_fma(v13, 0.0995025f, -0.49253738f);
        v18 = 0.0f;
        v19 = f32_max_x86(as_f32((uint32_t)a3) * 0.5f, 5.0f) + -5.0f;
        v15 = 5.0f;
    }
    v8 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v17 < v18) & as_u32(f32_min_x86(v16, v17))), v19, v15);
    *(float_u *)a4 = v8;
    return v3;
}

void sub_144a11890(uint8_t a1, uint8_t a2, uint32_t a3, struct s_144a11890_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_144a11890_32 *v1;
    struct s_144a11890_33 *v2;
    int32_t v3;
    uint32_t v4, v8;
    uint64_t v5;
    struct s_144a11890_34 *v6;
    uint16_t v7;
    bool v9, v10, v23;
    void *v11, *v26, *v27;
    uint128_t v12, v16, v25;
    float v13, v14, v15, v17, v18, v19, v20, v21, v24;
    uint8_t v22;
    uint8_t local_55;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[21];

    if ((a2 & 0x20) != 0) {
        return;
    }
    local_50 = 0x41700000;
    v1 = (struct s_144a11890_32 *)sub_144e24670(a4->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_144a11890_33 *)v1->f0x700_64;
        v3 = v2->f0x15f0_32;
        if ((uint8_t)(a4->f0xfa_8 - 9) > 2) {
            if (v3 >= 1) {
                v4 = *(uint32_u *)((void *)v2 + (int64_t)(int32_t)v2->f0x15f4_32 * 160 + 104);
                v5 = (uint64_t)v4 & 0xffff;
                if (v5 != 0xffff && (uint32_t)v5 <= 4799) {
                    v6 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v5 << 3) + 3120);
                    if (v6 != NULL) {
                        v7 = v6->f0x8_16;
                        v8 = v4 >> 16;
                        v9 = v7 != 0;
                        v10 = v6->f0x48_16 != 0;
                        if (v8 < v7 && (v9 | v10) != 0) {
                            v11 = (void *)v6->f0x0_64;
                            if (v11 != NULL) {
                                __unknown("unlifted vcvtph2ps",   *(uint32_u *)(v11 + (uint64_t)v8 * 52 + 36),   &v12);
                                local_50 = v12;
                            }
                        }
                    }
                }
            }
        } else if (v3 < 1) {
            local_50 = 0;
        } else {
            local_50 = 0x42c80000;
            sub_1451bb880(v2, v1->f0xd61_8, &local_50);
        }
    }
    local_54 = 0;
    if ((uint8_t)sub_144a11ab0(a3, &local_4c, &local_55) == 0) {
        v13 = as_f32(local_50);
        if (a1 == 2) {
            v14 = v13 * 1.3f;
            v15 = f32_max_x86(5.0f, v14);
            local_54 = as_u32(v15);
            v16 = (uint128_t)as_u32(v13);
        } else if (a1 == 1) {
            v17 = f32_max_x86(5.0f, v13);
            local_54 = as_u32(v17);
            v16 = (uint128_t)as_u32(v13);
        } else if (a1 != 0) {
            v16 = (uint128_t)as_u32(v13);
        } else {
            v18 = v13 * 0.65f;
            v19 = f32_max_x86(5.0f, v18);
            local_54 = as_u32(v19);
            v16 = (uint128_t)as_u32(v13);
        }
    } else {
        v20 = as_f32(local_4c);
        v21 = as_f32(local_50);
        v22 = local_55;
        v23 = v22 == 0;
        if (v22 == 0) {
            v20 = v21 + v20;
        }
        v24 = f32_max_x86(0.0f, v20);
        local_54 = as_u32(v24);
        if (!v23) {
            v25 = (uint128_t)as_u32(v24);
            goto L_b29;
        }
        v16 = (uint128_t)as_u32(v21);
    }
    if ((uint8_t)sub_144a11640(a2, a4, v16, &local_54) == 0) {
        return;
    }
    v25 = local_54;
L_b29:
    v26 = (void *)a6;
    v27 = (void *)a5;
    *(uint128_t *)local_48 = 0;
    *(uint32_u *)&local_48[16] = 0;
    *(uint8_t *)&local_48[20] = 1;
    sub_1454155c0(a4, local_48, 0.0, v25, 1, 1, 1);
    *(uint32_u *)v27 = *(uint32_u *)&local_48[12];
    *(uint32_u *)v26 = *(uint32_u *)&local_48[16];
    return;
}

int8_t sub_144a11ab0(uint32_t a1, void *a2, void *a3)
{
    struct s_144a11ab0_32 *v1;

    v1 = (struct s_144a11ab0_32 *)sub_1449f9f10(a1);
    if (v1 != NULL) {
        if ((v1->f0x5_8 & 1) != 0) {
            *(uint32_u *)a2 = v1->f0x0_32;
            *(uint8_t *)a3 = (v1->f0x5_8 >> 3) & 1;
            return 1;
        }
    }
    return 0;
}

int32_t sub_144a11af0(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    struct s_144a11af0_32 *v2;

    v1 = *(uint64_u *)&g_14ab56e38;
    if (v1 != 0) {
        if (v1 == sub_144eb3750(a1)) {
            v2 = (struct s_144a11af0_32 *)sub_14082c910(a1, a2, 0);
            if (v2 == NULL) {
                return 0;
            }
            return (uint32_t)(v2->f0x2d4_8 == 2);
        }
    }
    return 0;
}

void sub_144a11b40(struct s_144a11b40_0 *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 672) = *(v256_u *)(a2 + 16);
    *(v256_u *)((void *)a1 + 656) = v1;
    a1->f0x2c0_8 = 1;
    return;
}

void sub_144a11b70(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(a1 + 612) = *(v256_u *)(a2 + 12);
    *(v256_u *)(a1 + 600) = v1;
    return;
}

void sub_144a11b90(void *a1)
{
    sub_144a11630(a1 + 600); return;
}

uint64_t sub_144a11ba0(uint32_t a1, uint64_t a2, struct s_144a11ba0_2 *a3)
{
    if (a3 == NULL) {
        a3 = (struct s_144a11ba0_2 *)sub_144fe39f0(a1);
        if (a3 == NULL) {
            return 0;
        }
    }
    return sub_1408a3b20(a3->f0x78_64, (uint8_t)((uint32_t)a2 - 7) > 1 ? (uint32_t)(((uint64_t)((uint8_t)((uint8_t)a2 - 9) < 3) << 1) + 548) : 549);
}

void sub_144a11bf0(struct s_144a11bf0_0 *a1)
{
    a1->f0x2e0_8 = a1->f0x2e0_8 | 0x40;
    return;
}

int8_t sub_144a11c00(void *a1, uint8_t a2)
{
    void *v1, *v2;
    uint8_t v3;

    v1 = a1 + 736;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 0x80;
    v2 = a1 + 737;
    v3 = (*(uint8_t *)v2 & 0xfe) | a2;
    *(uint8_t *)v2 = v3;
    return v3;
}

void sub_144a11c20(uint8_t a1, uint8_t a2, uint32_t a3, struct s_144a11890_3 *a4, uint64_t a5, uint64_t a6)
{
    sub_144a11890(a1, a2, a3, a4, a5, a6); return;
}
