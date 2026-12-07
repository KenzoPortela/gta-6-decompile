#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407f0a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cc730.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/peds/peds_1404305d0.h"
#include "americas/src/sub_story/game/peds/peds_140430600.h"
#include "americas/src/sub_story/game/network/network_140689110.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/audio/audio_144e65310.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8200.h"
#include "americas/src/sub_story/game/network/network_144f50d60.h"
#include "americas/src/sub_story/game/physics/physics_1453e4d70.h"
#include "americas/src/sub_story/game/peds/peds_145404520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1407f0a60(void)
{
    struct s_1407f0a60_32 *v1;
    struct s_1407f0a60_33 *v2;
    uint32_t v3, v12, v13, v17, v18, v21, v30, v31, v35, v36, v39;
    uint64_t v4, v5, v6, v8, v22, v23, v24, v26;
    struct s_1407f0a60_34 *v7;
    struct s_1407f0a60_35 *v9;
    void *v10, *v28;
    uint16_t v11, v29;
    uint8_t v14, v19, v20, v32, v37, v38;
    uint128_t v15, v16, v33, v34;
    struct s_1407f0a60_36 *v25;
    struct s_1407f0a60_37 *v27;
    uint32_t local_e8;
    uint8_t local_e4[12];
    uint8_t local_d8[48];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (struct s_1407f0a60_32 *)sub_144f50d60();
    v2 = *(ptr_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)v1->f0xc_32 * 24 + 528);
    v3 = v2->f0x4a4_32;
    sub_1407f0ff0(local_d8);
    if (v3 == 0) {
        return;
    }
    v4 = 30;
    v5 = 0;
    do {
        v6 = v2->f0x4a8_64 + v4;
        if ((*(uint8_t *)(v6 - 10) & 0x40) == 0) goto continue_b4;
        v7 = *(ptr_u *)(v6 - 22);
        if ((uint32_t)sub_1407f0f00(v7->f0x8_64, ctz32((uint32_t)*(uint16_u *)v6 & 0x1f)) != 0) goto continue_b4;
        v8 = VCALL(v7, 10)(v7);
        v9 = (struct s_1407f0a60_35 *)sub_1401cc730((uint32_t)v5);
        v10 = (void *)v9 + 16;
        *(uint128_t *)&local_d8[16] = *(uint128_t *)v9;
        *(uint128_t *)&local_d8[32] = *(uint128_t *)v10;
        v11 = *(uint16_u *)(v2->f0x4a8_64 + v4);
        if (__builtin_expect(!!((v11 >> 13) & 1), 0)) {
            v12 = ((uint32_t)v11 >> 5) & 0xff;
            local_e8 = v12;
            *(uint32_u *)&local_e4[8] = ctz32((uint32_t)v11 & 0x1f);
            *(uint32_u *)local_e4 = v12;
            *(uint8_t *)&local_e4[4] = 0;
            v13 = v9->f0x40_32;
            v14 = (uint8_t)(v9->f0x48_32 >> 27) & 7;
            *(uint128_t *)&local_68[16] = *(uint128_t *)v10;
            *(uint128_t *)local_68 = *(uint128_t *)v9;
            sub_1407f1050(local_d8, local_68, v7->f0x8_64, local_e4, v14, v13);
            v15 = *(uint128_t *)&local_d8[16];
            v16 = *(uint128_t *)&local_d8[32];
            *(uint32_u *)&local_e4[8] = ctz32((uint32_t)*(uint16_u *)(v2->f0x4a8_64 + v4) & 0x1f) + 1;
            *(uint32_u *)local_e4 = local_e8 ^ 0xff;
            *(uint8_t *)&local_e4[4] = 1;
            v17 = v9->f0x40_32;
            v18 = v9->f0x48_32;
            *(uint128_t *)local_88 = v15;
            *(uint128_t *)&local_88[16] = v16;
            sub_1407f1050(local_d8, local_88, v7->f0x8_64, local_e4, (uint8_t)(v18 >> 27) & 7, v17);
        } else {
            *(uint32_u *)&local_e4[8] = ctz32((uint32_t)v11 & 0x1f);
            *(uint32_u *)local_e4 = (uint8_t)v8;
            v19 = (uint8_t)(v9->f0x48_32 >> 27) & 7;
            if (v19 == 5) {
                v20 = 0;
            } else {
                v20 = v19;
            }
            *(uint8_t *)&local_e4[4] = ((v20 & 1) == 0) & (v20 != 6);
            *(uint128_t *)local_a8 = *(uint128_t *)v9;
            v21 = v9->f0x40_32;
            *(uint128_t *)&local_a8[16] = *(uint128_t *)v10;
            sub_1407f1050(local_d8, local_a8, v7->f0x8_64, local_e4, v19, v21);
        }
    continue_b4:
        v5 = v5 + 1;
        v4 = v4 + 32;
    } while (v3 != v5);
    v22 = 30;
    v23 = 0;
    do {
        v24 = v2->f0x4a8_64 + v22;
        if ((*(uint8_t *)(v24 - 10) & 0x40) == 0) goto continue_b12;
        v25 = *(ptr_u *)(v24 - 22);
        if ((uint32_t)sub_1407f0f00(v25->f0x8_64, ctz32((uint32_t)*(uint16_u *)v24 & 0x1f)) != 1) goto continue_b12;
        v26 = VCALL(v25, 10)(v25);
        v27 = (struct s_1407f0a60_37 *)sub_1401cc730((uint32_t)v23);
        v28 = (void *)v27 + 16;
        *(uint128_t *)&local_d8[16] = *(uint128_t *)v27;
        *(uint128_t *)&local_d8[32] = *(uint128_t *)v28;
        v29 = *(uint16_u *)(v2->f0x4a8_64 + v22);
        if (__builtin_expect(!!((v29 >> 13) & 1), 0)) {
            v30 = ((uint32_t)v29 >> 5) & 0xff;
            local_e8 = v30;
            *(uint32_u *)&local_e4[8] = ctz32((uint32_t)v29 & 0x1f);
            *(uint32_u *)local_e4 = v30;
            *(uint8_t *)&local_e4[4] = 0;
            v31 = v27->f0x40_32;
            v32 = (uint8_t)(v27->f0x48_32 >> 27) & 7;
            *(uint128_t *)&local_68[16] = *(uint128_t *)v28;
            *(uint128_t *)local_68 = *(uint128_t *)v27;
            sub_1407f1050(local_d8, local_68, v25->f0x8_64, local_e4, v32, v31);
            v33 = *(uint128_t *)&local_d8[16];
            v34 = *(uint128_t *)&local_d8[32];
            *(uint32_u *)&local_e4[8] = ctz32((uint32_t)*(uint16_u *)(v2->f0x4a8_64 + v22) & 0x1f) + 1;
            *(uint32_u *)local_e4 = local_e8 ^ 0xff;
            *(uint8_t *)&local_e4[4] = 1;
            v35 = v27->f0x40_32;
            v36 = v27->f0x48_32;
            *(uint128_t *)local_88 = v33;
            *(uint128_t *)&local_88[16] = v34;
            sub_1407f1050(local_d8, local_88, v25->f0x8_64, local_e4, (uint8_t)(v36 >> 27) & 7, v35);
        } else {
            *(uint32_u *)&local_e4[8] = ctz32((uint32_t)v29 & 0x1f);
            *(uint32_u *)local_e4 = (uint8_t)v26;
            v37 = (uint8_t)(v27->f0x48_32 >> 27) & 7;
            if (v37 == 5) {
                v38 = 0;
            } else {
                v38 = v37;
            }
            *(uint8_t *)&local_e4[4] = ((v38 & 1) == 0) & (v38 != 6);
            *(uint128_t *)local_a8 = *(uint128_t *)v27;
            v39 = v27->f0x40_32;
            *(uint128_t *)&local_a8[16] = *(uint128_t *)v28;
            sub_1407f1050(local_d8, local_a8, v25->f0x8_64, local_e4, v37, v39);
        }
    continue_b12:
        v23 = v23 + 1;
        v22 = v22 + 32;
    } while (v3 != v23);
    return;
}

int32_t sub_1407f0f00(void *a1, int32_t a2)
{
    struct s_1407f0f00_32 *v1;
    struct s_1407f0f00_33 *v2;
    uint8_t v3, v9;
    void *v4, *v5, *v6, *v7, *v8, *v11;
    uint32_t v10;

    if ((~(uint32_t)sub_144e65310(a1 + 32, (uint32_t)a2) & 0x140) != 0) {
        return 2;
    }
    v1 = (struct s_1407f0f00_32 *)sub_1453e4d70(a1, (uint32_t)a2);
    if ((uint8_t)sub_144ec8200(v1) == 0) {
        return 2;
    }
    v2 = (struct s_1407f0f00_33 *)v1->f0x0_64;
    if (v2->f0xd10_32 != 0x7f3a6aa9) {
        return 2;
    }
    v3 = *(uint8_t *)&g_147b9a248;
    if (v3 == 0) {
        return 2;
    }
    v4 = *(ptr_u *)(v2->f0x0_64 + 80);
    v5 = (void *)v2->f0xc88_64;
    v6 = v4 + ((uint32_t)v3 << 4);
    v8 = (void *)v1->f0x8_64;
    v7 = v5 + (uint64_t)*(uint16_u *)v5 * 24;
    if (*(uint32_u *)(*(uint64_u *)(v8 + ((uint64_t)*(uint16_u *)(v6 - 8) << 3)) + *(uint16_u *)(v7 + (uint64_t)*(uint16_u *)(v6 - 6) * 24 + 12)) != 0) {
        v9 = *(uint8_t *)&g_147b9a24a;
        if (__builtin_expect(!!(v9 == 0), 1)) {
            v10 = 0;
        } else {
            v11 = v4 + ((uint32_t)v9 << 4);
            v10 = f32_to_i32_trunc(*(float_u *)(*(uint64_u *)(v8 + ((uint64_t)*(uint16_u *)(v11 - 8) << 3)) + *(uint16_u *)(v7 + 8 + (uint64_t)*(uint16_u *)(v11 - 6) * 24 + 4))) & 1;
        }
    } else {
        v10 = 2;
    }
    return v10;
}

void *sub_1407f0ff0(void *a1)
{
    uint64_t v1;
    uint128_t v2, v3, v4;

    v1 = (int64_t)*(int32_u *)&g_14a210d14 * 1840;
    v2 = *(uint128_u *)(g_14a94bc90 + v1) ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = v_fmul32x4(v_shuffle32x4(0, *(uint128_u *)(g_14a94bca0 + v1), 4, 5, 6, 3), v2);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_shuffle32x4(v2, v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4);
    return a1;
}

void sub_1407f1050(uint64_t a1, void *a2, void *a3, struct s_1407f1050_3 *a4, uint8_t a5, uint32_t a6)
{
    uint64_t v1, v24, v26, v29, v32, v44;
    uint32_t v2, v25, v27, v31, v39;
    uint128_t v3, v14, v17, v33, v34, v35, v36, v37;
    struct s_1407f1050_33 *v4;
    struct s_1407f1050_34 *v5;
    uint8_t v6, v12, v16, v20, v22, v23, v40, v41, v42;
    void *v7, *v8, *v9, *v10, *v11, *v13, *v15, *v18, *v19, *v21, *v43, *v45;
    struct s_1407f1050_40 *v28;
    float v30;
    int64_t v38;
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(int32_u *)&g_14a210d14;
    local_100 = a1;
    v2 = a4->f0x8_32;
    v3 = *(uint128_t *)(g_14a94bca0 + v1 * 1840);
    if ((~(uint32_t)sub_144e65310(a3 + 32, v2) & 0x140) != 0) {
        return;
    }
    v4 = (struct s_1407f1050_33 *)sub_1453e4d70(a3, v2);
    if ((uint8_t)sub_144ec8200(v4) == 0) {
        return;
    }
    v5 = (struct s_1407f1050_34 *)v4->f0x0_64;
    if (v5->f0xd10_32 != 0x7f3a6aa9) {
        return;
    }
    v6 = *(uint8_t *)&g_147b9a248;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)v5->f0xc88_64;
    v8 = (void *)v4->f0x8_64;
    v9 = *(ptr_u *)(v5->f0x0_64 + 80);
    v10 = v9 + ((uint32_t)v6 << 4);
    v11 = v7 + (uint64_t)*(uint16_u *)v7 * 24;
    if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)(v8 + ((uint64_t)*(uint16_u *)(v10 - 8) << 3)) + *(uint16_u *)(v11 + (uint64_t)*(uint16_u *)(v10 - 6) * 24 + 12)) == 0), 0)) {
        return;
    }
    if ((uint8_t)sub_1407f1480(v4) != 0) {
        v12 = *(uint8_t *)&g_147b9a255;
        v13 = v11 + 8;
        if (__builtin_expect(!!(v12 == 0), 1)) {
            v14 = 0x43fa0000;
        } else {
            v15 = v9 + ((uint32_t)v12 << 4);
            v14 = *(uint32_u *)(*(uint64_u *)(v8 + ((uint64_t)*(uint16_u *)(v15 - 8) << 3)) + *(uint16_u *)(v13 + (uint64_t)*(uint16_u *)(v15 - 6) * 24 + 4));
        }
        v16 = *(uint8_t *)&g_147b9a256;
        if (__builtin_expect(!!(v16 == 0), 1)) {
            v17 = 0x44bb8000;
        } else {
            v18 = v9 + ((uint32_t)v16 << 4);
            v17 = *(uint32_u *)(*(uint64_u *)(v8 + ((uint64_t)*(uint16_u *)(v18 - 8) << 3)) + *(uint16_u *)(v13 + (uint64_t)*(uint16_u *)(v18 - 6) * 24 + 4));
        }
        v19 = (void *)*(uint64_t __seg_gs *)0x58;
        v20 = *(uint8_t *)(*(uint64_u *)(v19 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (__builtin_expect(!!(v20 == 0), 0)) {
            sub_1455db994();
            v21 = (void *)*(uint64_t __seg_gs *)0x58;
            v22 = *(uint8_t *)(*(uint64_u *)(v21 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        } else {
            v22 = v20;
        }
        v23 = a5;
        v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v25 = *(uint32_u *)v24;
        if (__builtin_expect(!!(((uint8_t)v25 & 6) != 0), 1)) {
            v26 = 356;
            v27 = v25;
        } else {
            if (__builtin_expect(!!(v22 == 0), 0)) {
                sub_1455db994();
                v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v27 = *(uint32_u *)v24;
                v22 = v28->f0x8_8;
            } else {
                v27 = v25;
            }
            v26 = (uint64_t)((v27 & 0x20) >> 5 << 7) + 228;
        }
        v29 = (uint64_t)v23 << 2;
        v30 = *(float_u *)((void *)&g_14a15e080 + v26 + v29);
        if (__builtin_expect(!!(v22 == 0), 0)) {
            sub_1455db994();
            v27 = *(uint32_u *)v24;
        }
        v31 = a6;
        if (__builtin_expect(!!(((uint8_t)v27 & 6) != 0), 1)) {
            v32 = 300;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v27 = *(uint32_u *)v24;
            }
            v32 = (uint64_t)((v27 & 0x20) >> 5 << 7) + 172;
        }
        v33 = v_shuffle32x4((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0);
        v34 = (uint128_t)as_u32(v30 * *(float_u *)((void *)&g_14a15e080 + v32 + v29));
        v35 = *(uint128_t *)local_100;
        v36 = v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v14, v17, 0, 4, 2, 3), v33), v_shuffle32x4(v34, v34, 0, 0, 0, 0), v33);
        v37 = *(uint128_t *)(a2 + 16);
        local_d8 = v35;
        local_e8 = *(uint128_t *)a2;
        local_f8 = v37;
        v38 = sub_1407f14f0(&local_d8, &local_e8, &local_f8, v36, (uint32_t)(v36 >> 32));
        v39 = a4->f0x0_32;
        a4->f0x0_32 = v39 < (uint32_t)v38 ? v39 : (uint32_t)v38;
        v5 = (struct s_1407f1050_34 *)v4->f0x0_64;
        v40 = v5->f0xd10_32 == 0x7f3a6aa9;
    } else {
        v40 = 1;
    }
    if (v40 == 0) {
        v41 = 0;
    } else {
        v42 = *(uint8_t *)&g_147b9a249;
        if (v42 == 0) {
            v41 = 0;
        } else {
            v43 = (void *)v5->f0xc88_64;
            v44 = *(uint64_u *)(v5->f0x0_64 + 80) + ((uint32_t)v42 << 4);
            v45 = *(ptr_u *)(v4->f0x8_64 + ((uint64_t)*(uint16_u *)(v44 - 8) << 3));
            v41 = *(uint32_u *)(v45 + *(uint16_u *)(v43 + (uint64_t)*(uint16_u *)v43 * 24 + (uint64_t)*(uint16_u *)(v44 - 6) * 24 + 12)) != 0;
        }
    }
    local_a8 = v3;
    local_b8 = *(uint128_t *)(a2 + 16);
    local_c8 = *(uint128_t *)a2;
    sub_1407f1560(&local_c8, &local_b8, v4, &local_a8, v41, a4);
    return;
}

int32_t sub_1407f1480(struct s_1407f1480_0 *a1)
{
    uint8_t v1;
    struct s_1407f1480_32 *v2;
    void *v3;
    uint64_t v4;
    uint32_t v5;

    v1 = *(uint8_t *)&g_147b9a24a;
    if (v1 != 0) {
        v2 = (struct s_1407f1480_32 *)a1->f0x0_64;
        if (v2->f0xd10_32 == 0x7f3a6aa9) {
            v3 = (void *)v2->f0xc88_64;
            v4 = *(uint64_u *)(v2->f0x0_64 + 80) + ((uint32_t)v1 << 4);
            v5 = (f32_to_i32_trunc(*(float_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v4 - 8) << 3)) + *(uint16_u *)(v3 + (uint64_t)*(uint16_u *)v3 * 24 + (uint64_t)*(uint16_u *)(v4 - 6) * 24 + 12))) & 4) >> 2;
            return v5;
        }
    }
    return 0;
}

int64_t sub_1407f14f0(void *a1, void *a2, void *a3, float a4, uint32_t a5)
{
    uint128_t v1, v2;

    v1 = v_fmul32x4(v_shuffle32x4(v_fmul32x4(v_fadd32x4(*(uint128_t *)a3, *(uint128_u *)a2), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0x3f800000, 0, 1, 2, 4), *(uint128_u *)a1);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return f32_to_i64_trunc(f32_fma(-f32_max_x86(0.0f, f32_min_x86((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) - a4) / (as_f32(a5) - a4), 1.0f)), 255.0f, 255.0f));
}

void sub_1407f1560(struct s_1407f1560_0 *a1, void *a2, struct s_1407f1560_2 *a3, struct s_1407f1560_3 *a4, uint8_t a5, uint64_t a6)
{
    uint128_t v1, v3, v4, v5, v9, v10, v12, v13, v15, v16, v48, v49, v50, v52, v53, v54, v55, v56, v57,
        v59, v61, v66, v70, v71, v72, v73, v75, v79, v80, v81, v82, v83, v86, v87, v88, v89, v90, v91,
        v92, v97, v98, v99, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v144, v145, v148, v149, v158, v159, v161,
        v162, v164, v177, v178, v184, v185, v190, v191, v192, v193, v197, v202, v207, v211, v212, v213;
    uint8_t v2, v29, v47, v51, v58, v60, v65, v74, v85, v101, v126, v157, v175, v176, v183, v196, v201,
        v206;
    float v6, v7, v8, v30, v93;
    uint32_t v11, v14, v20, v21, v22, v23, v24, v25, v26, v27, v38, v39, v146, v147, v150, v153, v154,
        v155, v156, v160, v163, v170, v173, v174, v214, v218, v221;
    uint64_t v17, v18, v19, v28, v33, v35, v40, v41, v43, v44, v45, v46, v64, v69, v78, v96, v143, v151,
        v152, v168, v169, v171, v172, v181, v182, v188, v189, v194, v195, v200, v205, v210, v216, v219,
        v220, v222, v223, v224, v225;
    struct s_1407f1560_32 *v31, *v62, *v67, *v76, *v94, *v141, *v165, *v179, *v186, *v198, *v203, *v208;
    void *v32, *v63, *v68, *v77, *v95, *v142, *v167, *v180, *v187, *v199, *v204, *v209, *v215, *v217;
    int32_t v34;
    struct s_1404305d0_2 *v36;
    bool v37;
    struct s_1404305d0_2 *v42;
    struct s_1407f1560_34 *v84;
    int64_t v100;
    struct s_1407f1560_33 *v166;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_21c;
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint8_t local_188[16];
    uint64_t local_170;
    uint8_t local_168[80];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];

    v1 = *(uint128_t *)a1;
    v2 = a5;
    __unknown("unlifted vcvtps2ph",   0,   &v3);
    *(uint128_t *)a1 = v_fsub32x4(v1, *(uint128_u *)a4);
    v4 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a4);
    v5 = *(uint128_t *)a1;
    *(uint128_t *)a2 = v4;
    if (v2 == 0) {
        v6 = a4->f0x8_f32;
        v7 = as_f32((uint32_t)sub_145404520());
        v8 = 0.3f - (v6 + v7);
        v9 = insert128(0x3e99999a, as_u32(0.3f - v6 + v7), 0, 32);
    } else {
        v8 = a1->f0x8_f32;
        v9 = v_shuffle64x2(v4, v4, 1, 2);
    }
    if (a3 == NULL) {
        __unknown("unlifted vcvtps2ph",   1.0f,   &v10);
        *(uint32_u *)local_208 = 0;
        *(uint32_u *)local_1e8 = 0;
        *(uint64_u *)local_218 = 0;
        *(uint32_u *)local_188 = 0;
        *(uint64_u *)local_1b8 = 0;
        *(uint32_u *)local_1f8 = 0;
        *(uint64_u *)local_1c8 = 0;
        *(uint64_u *)local_1d8 = 0;
        v11 = ((uint32_t)v10 << 16) | (uint16_t)v3;
        v12 = insert128(0, ror32(v11, 16), 32, 32);
        v13 = insert128(0, v11, 32, 32);
        v14 = 0;
        v15 = v_shuffle32x4(v12, v12, 0, 1, 1, 1);
        v16 = v_shuffle32x4(v13, v13, 0, 1, 1, 1);
        v17 = 0;
        v18 = v5;
        v19 = v4;
        v20 = v9;
        v21 = 0;
        v22 = 0;
        v23 = 0;
        v24 = 0;
        v25 = 0;
        v26 = 0;
        v27 = 0;
        v28 = 0;
    } else {
        v29 = *(uint8_t *)&g_147b9a24a;
        *(uint128_t *)&local_168[64] = v4;
        *(uint128_t *)&local_168[48] = v5;
        local_220 = as_u32(v8);
        *(uint128_t *)&local_168[32] = v9;
        local_18c = (uint16_t)v3;
        if (v29 == 0) {
            v30 = 0.0f;
        } else {
            v31 = (struct s_1407f1560_32 *)a3->f0x0_64;
            if (v31->f0xd10_32 != 0x7f3a6aa9) {
                v30 = 0.0f;
            } else {
                v32 = (void *)v31->f0xc88_64;
                v33 = *(uint64_u *)(v31->f0x0_64 + 80) + ((uint32_t)v29 << 4);
                v30 = *(float_u *)(*(uint64_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v33 - 8) << 3)) + *(uint16_u *)(v32 + (uint64_t)*(uint16_u *)v32 * 24 + (uint64_t)*(uint16_u *)(v33 - 6) * 24 + 12));
            }
        }
        v34 = f32_to_i32_trunc(v30);
        v35 = sub_140430600(a3, 0x27dbefe1);
        local_21c = v34;
        v36 = *(ptr_u *)&g_14a92da38;
        local_224 = v35;
        v37 = ((uint8_t)v34 & 1) == 0;
        v39 = v37 ? (uint32_t)0x1f7b506c : 0xe8f7dc55;
        v38 = v37 ? (uint32_t)0xdee5cf46 : 0x2c9a6399;
        v40 = (uint32_t)sub_1404305d0(a3, v37 ? (uint32_t)0xed176ba9 : 0xd3f807ca, v36);
        local_228 = (uint32_t)sub_1404305d0(a3, v38, v36);
        v41 = sub_1404305d0(a3, v39, v36);
        v42 = *(ptr_u *)&g_147b9a130;
        v43 = sub_1404305d0(a3, 0x4983edef, v42);
        v44 = sub_1404305d0(a3, 0x5bcb1279, v42);
        v45 = sub_1404305d0(a3, 0x6df1b6c6, v42);
        v46 = sub_1404305d0(a3, 0xd9005af0, v36);
        v47 = *(uint8_t *)&g_147b9a250;
        local_194 = v46;
        sub_142918610(local_f8, a3, v47);
        v48 = *(uint32_u *)local_f8;
        v49 = *(uint32_u *)&local_f8[4];
        v50 = *(uint32_u *)&local_f8[12];
        v51 = *(uint8_t *)&g_147b9a251;
        *(uint128_t *)local_218 = *(uint32_u *)&local_f8[8];
        sub_142918610(local_108, a3, v51);
        v52 = *(uint32_u *)local_108;
        v53 = *(uint32_u *)&local_108[4];
        v54 = *(uint32_u *)&local_108[8];
        v55 = *(uint32_u *)&local_108[12];
        sub_142918610(local_118, a3, *(uint8_t *)&g_147b9a252);
        v56 = *(uint32_u *)local_118;
        v57 = *(uint32_u *)&local_118[8];
        v58 = *(uint8_t *)&g_147b9a24e;
        *(uint128_t *)local_188 = *(uint32_u *)&local_118[4];
        v59 = *(uint32_u *)&local_118[12];
        *(uint128_t *)local_1b8 = v56;
        *(uint128_t *)local_1c8 = v57;
        *(uint128_t *)local_1a8 = v59;
        sub_142918610(local_168, a3, v58);
        v60 = *(uint8_t *)&g_147b9a24b;
        if (v60 == 0) {
            v61 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            v62 = (struct s_1407f1560_32 *)a3->f0x0_64;
            if (v62->f0xd10_32 != 0x7f3a6aa9) {
                v61 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            } else {
                v63 = (void *)v62->f0xc88_64;
                v64 = *(uint64_u *)(v62->f0x0_64 + 80) + ((uint32_t)v60 << 4);
                v61 = *(uint128_u *)(*(uint64_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v64 - 8) << 3)) + *(uint16_u *)(v63 + (uint64_t)*(uint16_u *)v63 * 24 + (uint64_t)*(uint16_u *)(v64 - 6) * 24 + 12));
            }
        }
        v65 = *(uint8_t *)&g_147b9a24d;
        if (v65 == 0) {
            v66 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            v67 = (struct s_1407f1560_32 *)a3->f0x0_64;
            if (v67->f0xd10_32 != 0x7f3a6aa9) {
                v66 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            } else {
                v68 = (void *)v67->f0xc88_64;
                v69 = *(uint64_u *)(v67->f0x0_64 + 80) + ((uint32_t)v65 << 4);
                v66 = *(uint128_u *)(*(uint64_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v69 - 8) << 3)) + *(uint16_u *)(v68 + (uint64_t)*(uint16_u *)v68 * 24 + (uint64_t)*(uint16_u *)(v69 - 6) * 24 + 12));
            }
        }
        v70 = *(uint32_u *)local_168;
        v71 = *(uint32_u *)&local_168[4];
        v72 = *(uint32_u *)&local_168[8];
        v73 = *(uint32_u *)&local_168[12];
        v74 = *(uint8_t *)&g_147b9a24c;
        if (v74 == 0) {
            v75 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            v76 = (struct s_1407f1560_32 *)a3->f0x0_64;
            if (v76->f0xd10_32 != 0x7f3a6aa9) {
                v75 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            } else {
                v77 = (void *)v76->f0xc88_64;
                v78 = *(uint64_u *)(v76->f0x0_64 + 80) + ((uint32_t)v74 << 4);
                v75 = *(uint128_u *)(*(uint64_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v78 - 8) << 3)) + *(uint16_u *)(v77 + (uint64_t)*(uint16_u *)v77 * 24 + (uint64_t)*(uint16_u *)(v78 - 6) * 24 + 12));
            }
        }
        __unknown("unlifted vcvtps2ph",   v49,   &v79);
        __unknown("unlifted vcvtps2ph",   v48,   &v80);
        __unknown("unlifted vcvtps2ph",   v55,   &v81);
        __unknown("unlifted vcvtps2ph",   v71,   &v82);
        __unknown("unlifted vcvtps2ph",   v72,   &v83);
        v84 = (struct s_1407f1560_34 *)a6;
        v85 = *(uint8_t *)&g_147b9a24f;
        local_230 = v43;
        local_22c = v41;
        local_170 = v40;
        *(uint128_t *)local_1f8 = v79;
        __unknown("unlifted vcvtps2ph",   *(uint128_t *)local_218,   &v86);
        *(uint128_t *)local_1d8 = v86;
        __unknown("unlifted vcvtps2ph",   v50,   &v87);
        __unknown("unlifted vcvtps2ph",   v53,   &v88);
        __unknown("unlifted vcvtps2ph",   v54,   &v89);
        __unknown("unlifted vcvtps2ph",   v70,   &v90);
        *(uint128_t *)local_208 = v_shuffle32x4(v66, v66, 2, 1, 7, 7);
        *(uint128_t *)local_1e8 = v_shuffle32x4(v75, v75, 2, 1, 7, 7);
        *(uint128_t *)local_218 = v87;
        __unknown("unlifted vcvtps2ph",   v52,   &v91);
        __unknown("unlifted vcvtps2ph",   v73,   &v92);
        if (__builtin_expect(!!(v85 == 0), 0)) {
            v93 = 1.0f;
        } else {
            v94 = (struct s_1407f1560_32 *)a3->f0x0_64;
            if (v94->f0xd10_32 != 0x7f3a6aa9) {
                v93 = 1.0f;
            } else {
                v95 = (void *)v94->f0xc88_64;
                v96 = *(uint64_u *)(v94->f0x0_64 + 80) + ((uint32_t)v85 << 4);
                v93 = *(float_u *)(*(uint64_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v96 - 8) << 3)) + *(uint16_u *)(v95 + (uint64_t)*(uint16_u *)v95 * 24 + (uint64_t)*(uint16_u *)(v96 - 6) * 24 + 12));
            }
        }
        v97 = *(uint128_t *)local_1b8;
        __unknown("unlifted insertq",   v90,   v80,   &v98);
        __unknown("unlifted vcvtps2ph",   v61,   &v99);
        v100 = v84->f0x0_32;
        v101 = v84->f0x4_8;
        local_234 = v44;
        __unknown("unlifted vcvtps2ph",   v97,   &v102);
        __unknown("unlifted vcvtps2ph",   *(uint128_t *)local_188,   &v103);
        *(uint128_t *)local_1c8 = v98;
        v104 = *(uint128_t *)local_1c8;
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v61, v61, 2, 1, 7, 7),   &v105);
        __unknown("unlifted vcvtps2ph",   v104,   &v106);
        __unknown("unlifted vcvtps2ph",   *(uint128_t *)local_1a8,   &v107);
        __unknown("unlifted insertq",   *(uint128_t *)local_1f8,   v82,   &v108);
        __unknown("unlifted insertq",   *(uint128_t *)local_1d8,   v83,   &v109);
        __unknown("unlifted insertq",   *(uint128_t *)local_218,   v92,   &v110);
        *(uint128_t *)local_218 = v_shuffle32x4(v61, v61, 1, 1, 3, 3);
        *(uint128_t *)local_1d8 = v_shuffle32x4(v61, v61, 3, 3, 7, 7);
        __unknown("unlifted vcvtps2ph",   v66,   &v111);
        *(uint128_t *)local_1f8 = v_shuffle32x4(v66, v66, 1, 1, 3, 3);
        v112 = *(uint128_t *)local_208;
        *(uint128_t *)local_208 = v_shuffle32x4(v66, v66, 3, 3, 7, 7);
        __unknown("unlifted vcvtps2ph",   v75,   &v113);
        __unknown("unlifted vcvtps2ph",   v112,   &v114);
        *(uint128_t *)&local_168[16] = v_shuffle32x4(v75, v75, 1, 1, 3, 3);
        v115 = *(uint128_t *)local_1e8;
        *(uint128_t *)local_1e8 = v_shuffle32x4(v75, v75, 3, 3, 7, 7);
        v116 = insert128(0x3f800000, as_u32((float)v100 * 0.003921569f), 0, 32);
        __unknown("unlifted vcvtps2ph",   v115,   &v117);
        if (v101 != 0) {
            v118 = 0x3f800000;
        } else {
            v118 = 0;
        }
        v119 = insert128(v108, (uint16_t)v88, 32, 16);
        v120 = insert128(v109, (uint16_t)v89, 32, 16);
        v121 = insert128(v110, (uint16_t)v81, 32, 16);
        v122 = *(uint128_t *)local_218;
        v123 = *(uint128_t *)local_1d8;
        local_238 = v45;
        *(uint32_u *)local_188 = v113;
        __unknown("unlifted vcvtps2ph",   v116,   &v124);
        __unknown("unlifted vcvtps2ph",   v118,   &v125);
        *(uint32_u *)local_1a8 = v99;
        v126 = *(uint8_t *)&g_147b9a253;
        *(uint64_u *)local_1b8 = (uint32_t)v117;
        __unknown("unlifted vcvtps2ph",   v122,   &v127);
        __unknown("unlifted vcvtps2ph",   v123,   &v128);
        v129 = *(uint128_t *)local_208;
        v130 = insert128(0x3f800000, as_u32(1.0f / v93), 0, 32);
        v131 = *(uint128_t *)local_1c8;
        __unknown("unlifted vcvtps2ph",   *(uint128_t *)local_1f8,   &v132);
        v133 = *(uint128_t *)&local_168[16];
        __unknown("unlifted vcvtps2ph",   v129,   &v134);
        v135 = *(uint128_t *)local_1e8;
        v136 = insert128(v131, (uint16_t)v91, 32, 16);
        __unknown("unlifted vcvtps2ph",   v130,   &v137);
        __unknown("unlifted vcvtps2ph",   v133,   &v138);
        __unknown("unlifted vcvtps2ph",   v135,   &v139);
        if (__builtin_expect(!!(v126 == 0), 0)) {
            v140 = 0x3f800000;
        } else {
            v141 = (struct s_1407f1560_32 *)a3->f0x0_64;
            if (__builtin_expect(!!(v141->f0xd10_32 != 0x7f3a6aa9), 0)) {
                v140 = 0x3f800000;
            } else {
                v142 = (void *)v141->f0xc88_64;
                v143 = *(uint64_u *)(v141->f0x0_64 + 80) + ((uint32_t)v126 << 4);
                v140 = *(uint128_u *)(*(uint64_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v143 - 8) << 3)) + *(uint16_u *)(v142 + (uint64_t)*(uint16_u *)v142 * 24 + (uint64_t)*(uint16_u *)(v143 - 6) * 24 + 12));
            }
        }
        v144 = insert128(v121, (uint16_t)v107, 48, 16);
        v145 = insert128(v120, (uint16_t)v106, 48, 16);
        v146 = *(uint64_u *)local_1b8;
        v147 = *(uint32_u *)local_188;
        *(uint32_u *)local_1a8 = *(uint32_u *)local_1a8 << 16;
        v148 = insert128(v136, (uint16_t)v102, 48, 16);
        v149 = insert128(v119, (uint16_t)v103, 48, 16);
        v150 = (uint16_t)v128;
        v151 = (uint32_t)v105 << 16;
        v152 = (uint32_t)v114 << 16;
        *(uint64_u *)local_1c8 = (uint32_t)v125 << 16;
        v153 = (uint32_t)v111 << 16;
        v154 = (uint32_t)v124 << 16;
        *(uint32_u *)local_1e8 = (uint16_t)v132;
        *(uint32_u *)local_1f8 = (uint16_t)v134;
        v155 = v147 << 16;
        v156 = v146 << 16;
        *(uint32_u *)&local_168[16] = (uint16_t)v138;
        *(uint32_u *)local_208 = (uint16_t)v139;
        local_190 = (uint16_t)v137;
        v157 = *(uint8_t *)&g_147b9a254;
        __unknown("unlifted vcvtps2ph",   insert128(0x3f800000, as_u32(f32_min_x86(1.0f / as_f32((uint32_t)v140), 65504.0f)), 0, 32),   &v158);
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v140, v140, 1, 1, 3, 3),   &v159);
        v160 = (uint32_t)v158 << 16;
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v140, v140, 2, 1, 7, 7),   &v161);
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v140, v140, 3, 3, 7, 7),   &v162);
        v163 = (uint32_t)v161 << 16;
        if (v157 == 0) {
            v164 = 0x3f800000;
            v18 = *(uint128_t *)&local_168[48];
            v19 = *(uint128_t *)&local_168[64];
        } else {
            v165 = (struct s_1407f1560_32 *)a3->f0x0_64;
            v19 = *(uint128_t *)&local_168[64];
            v18 = *(uint128_t *)&local_168[48];
            if (v165->f0xd10_32 != 0x7f3a6aa9) {
                v164 = 0x3f800000;
            } else {
                *(uint64_u *)local_218 = v152;
                v166 = (struct s_1407f1560_33 *)v165->f0x0_64;
                v167 = (void *)v165->f0xc88_64;
                *(uint32_u *)local_1b8 = (uint16_t)v128;
                *(uint64_u *)local_1d8 = v151;
                v168 = v166->f0x50_64 + ((uint32_t)v157 << 4);
                v152 = *(uint64_u *)local_218;
                v151 = *(uint64_u *)local_1d8;
                v150 = *(uint32_u *)local_1b8;
                v164 = *(uint128_u *)(*(uint64_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v168 - 8) << 3)) + *(uint16_u *)(v167 + (uint64_t)*(uint16_u *)v167 * 24 + (uint64_t)*(uint16_u *)(v168 - 6) * 24 + 12));
            }
        }
        v169 = (uint32_t)*(uint64_u *)local_1c8 + local_190;
        v170 = v153 + *(uint32_u *)local_1e8;
        v171 = v156 + *(uint32_u *)local_208;
        v172 = (uint32_t)v152 + *(uint32_u *)local_1f8;
        v173 = v155 + *(uint32_u *)&local_168[16];
        *(uint32_u *)local_1a8 = *(uint32_u *)local_1a8 + (uint16_t)v127;
        v17 = v163 | (uint16_t)v162;
        *(uint32_u *)local_208 = v160 | (uint16_t)v159;
        v174 = local_18c;
        *(uint64_u *)local_1d8 = (uint32_t)v151 | v150;
        *(uint64_u *)local_1c8 = v169;
        v175 = local_21c;
        *(uint32_u *)local_1e8 = v170;
        *(uint64_u *)local_218 = v172;
        *(uint32_u *)local_188 = v173;
        *(uint64_u *)local_1b8 = v171;
        *(uint32_u *)local_1f8 = v154 | v174;
        if ((v175 & 1) != 0) {
            v176 = *(uint8_t *)&g_147b9a257;
            v27 = local_224;
            v21 = local_170;
            v22 = local_228;
            v23 = local_22c;
            v24 = local_230;
            v25 = local_234;
            v26 = local_238;
            if (v176 == 0) {
                v177 = 0;
                v178 = 0;
                v14 = *(uint32_u *)local_1a8;
            } else {
                v179 = (struct s_1407f1560_32 *)a3->f0x0_64;
                v14 = *(uint32_u *)local_1a8;
                if (__builtin_expect(!!(v179->f0xd10_32 != 0x7f3a6aa9), 0)) {
                    v177 = 0;
                    v178 = 0;
                } else {
                    v180 = (void *)v179->f0xc88_64;
                    v181 = *(uint64_u *)(v179->f0x0_64 + 80) + ((uint32_t)v176 << 4);
                    v182 = *(uint64_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v181 - 8) << 3)) + *(uint16_u *)(v180 + (uint64_t)*(uint16_u *)v180 * 24 + (uint64_t)*(uint16_u *)(v181 - 6) * 24 + 12);
                    v177 = *(uint32_u *)(v182 + 4);
                    v178 = *(uint32_u *)v182;
                }
            }
            v183 = *(uint8_t *)&g_147b9a258;
            if (v183 == 0) {
                v184 = 0x3f800000;
                v185 = 0x3f800000;
            } else {
                v186 = (struct s_1407f1560_32 *)a3->f0x0_64;
                if (v186->f0xd10_32 != 0x7f3a6aa9) {
                    v184 = 0x3f800000;
                    v185 = 0x3f800000;
                } else {
                    v187 = (void *)v186->f0xc88_64;
                    v188 = *(uint64_u *)(v186->f0x0_64 + 80) + ((uint32_t)v183 << 4);
                    v189 = *(uint64_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v188 - 8) << 3)) + *(uint16_u *)(v187 + (uint64_t)*(uint16_u *)v187 * 24 + (uint64_t)*(uint16_u *)(v188 - 6) * 24 + 12);
                    v184 = *(uint32_u *)(v189 + 4);
                    v185 = *(uint32_u *)v189;
                }
            }
            __unknown("unlifted vcvtps2ph",   v177,   &v190);
            __unknown("unlifted vcvtps2ph",   v184,   &v191);
            __unknown("unlifted vcvtps2ph",   v178,   &v192);
            __unknown("unlifted vcvtps2ph",   v185,   &v193);
            v194 = ((uint64_t)(uint16_t)v191 << 32) | ((uint64_t)(uint32_t)v193 << 48);
            v195 = ((uint32_t)v192 << 16) | (uint16_t)v190;
            v8 = as_f32(local_220);
            v20 = *(uint128_t *)&local_168[32];
        } else {
            v196 = *(uint8_t *)&g_147b9a259;
            v27 = local_224;
            v21 = local_170;
            v22 = local_228;
            v23 = local_22c;
            v24 = local_230;
            v25 = local_234;
            v26 = local_238;
            if (v196 == 0) {
                v197 = 0x3f800000;
            } else {
                v198 = (struct s_1407f1560_32 *)a3->f0x0_64;
                if (v198->f0xd10_32 != 0x7f3a6aa9) {
                    v197 = 0x3f800000;
                } else {
                    v199 = (void *)v198->f0xc88_64;
                    v200 = *(uint64_u *)(v198->f0x0_64 + 80) + ((uint32_t)v196 << 4);
                    v197 = *(uint32_u *)(*(uint64_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v200 - 8) << 3)) + *(uint16_u *)(v199 + (uint64_t)*(uint16_u *)v199 * 24 + (uint64_t)*(uint16_u *)(v200 - 6) * 24 + 12));
                }
            }
            v201 = *(uint8_t *)&g_147b9a25a;
            if (v201 == 0) {
                v202 = 0x3f800000;
            } else {
                v203 = (struct s_1407f1560_32 *)a3->f0x0_64;
                if (v203->f0xd10_32 != 0x7f3a6aa9) {
                    v202 = 0x3f800000;
                } else {
                    v204 = (void *)v203->f0xc88_64;
                    v205 = *(uint64_u *)(v203->f0x0_64 + 80) + ((uint32_t)v201 << 4);
                    v202 = *(uint32_u *)(*(uint64_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v205 - 8) << 3)) + *(uint16_u *)(v204 + (uint64_t)*(uint16_u *)v204 * 24 + (uint64_t)*(uint16_u *)(v205 - 6) * 24 + 12));
                }
            }
            v206 = *(uint8_t *)&g_147b9a25b;
            if (v206 == 0) {
                v207 = 0x40400000;
            } else {
                v208 = (struct s_1407f1560_32 *)a3->f0x0_64;
                if (v208->f0xd10_32 != 0x7f3a6aa9) {
                    v207 = 0x40400000;
                } else {
                    v209 = (void *)v208->f0xc88_64;
                    v210 = *(uint64_u *)(v208->f0x0_64 + 80) + ((uint32_t)v206 << 4);
                    v207 = *(uint32_u *)(*(uint64_u *)(a3->f0x8_64 + ((uint64_t)*(uint16_u *)(v210 - 8) << 3)) + *(uint16_u *)(v209 + (uint64_t)*(uint16_u *)v209 * 24 + (uint64_t)*(uint16_u *)(v210 - 6) * 24 + 12));
                }
            }
            __unknown("unlifted vcvtps2ph",   v202,   &v211);
            __unknown("unlifted vcvtps2ph",   v197,   &v212);
            __unknown("unlifted vcvtps2ph",   v207,   &v213);
            v194 = (uint64_t)(((uint32_t)v213 << 16) | v174) << 32;
            v195 = ((uint32_t)v212 << 16) | (uint16_t)v211;
            v14 = *(uint32_u *)local_1a8;
            v8 = as_f32(local_220);
            v20 = *(uint128_t *)&local_168[32];
        }
        v15 = v_shuffle16x8(v144, v145, 0, 8, 1, 9, 2, 10, 3, 11);
        v16 = v_shuffle16x8(v149, v148, 0, 8, 1, 9, 2, 10, 3, 11);
        v13 = v_shuffle32x4(v164, v164, 3, 3, 7, 7);
        v28 = v194 | v195;
    }
    v214 = *(uint32_u *)&g_147b9a0dc;
    if (__builtin_expect(!!(v214 < *(uint32_u *)&g_147b9a0d8), 1)) {
        v215 = *(ptr_u *)&g_147b9a0e0;
        *(uint32_u *)&g_147b9a0dc = v214 + 1;
        v216 = *(uint64_u *)local_1d8;
        v217 = v215 + (uint64_t)v214 * 152;
        *(uint64_u *)v217 = v18;
        *(float_u *)(v217 + 8) = v8;
        *(uint64_u *)(v217 + 12) = v19;
        *(uint32_u *)(v217 + 20) = v20;
        *(uint32_u *)(v217 + 24) = v21;
        *(uint32_u *)(v217 + 28) = v22;
        *(uint32_u *)(v217 + 32) = v23;
        *(uint32_u *)(v217 + 36) = v24;
        *(uint32_u *)(v217 + 40) = v25;
        *(uint32_u *)(v217 + 44) = v26;
        v218 = local_194;
        v219 = *(uint64_u *)local_1c8;
        *(uint64_u *)(v217 + 48) = v14 | (v216 << 32);
        v220 = *(uint32_u *)local_1f8;
        *(v256_u *)(v217 + 56) = v_shuffle32x8(v_zext32to64x4(v16), v_shl64x4(v_zext32to64x4(v15), 32), 0, 9, 2, 11, 4, 13, 6, 15);
        v221 = local_21c;
        *(uint64_u *)(v217 + 88) = v220 | (v219 << 32);
        *(uint32_u *)(v217 + 96) = v27;
        *(uint32_u *)(v217 + 100) = v218;
        v222 = *(uint32_u *)local_188;
        *(uint32_u *)(v217 + 104) = v221;
        v223 = *(uint64_u *)local_1b8;
        *(uint32_u *)(v217 + 108) = v13;
        v224 = v222 | (v223 << 32);
        v225 = *(uint64_u *)local_218;
        *(uint64_u *)(v217 + 112) = v224;
        *(uint64_u *)(v217 + 120) = v224;
        *(uint64_u *)(v217 + 128) = *(uint32_u *)local_1e8 | (v225 << 32);
        *(uint64_u *)(v217 + 136) = *(uint32_u *)local_208 | (v17 << 32);
        *(uint64_u *)(v217 + 144) = v28;
    }
    return;
}
