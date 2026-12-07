#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141749f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3e7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbeab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141749f80(void)
{
    void *v1;
    uint64_t v2, v23, v24, v25, v26, v33, v34, v38, v39;
    struct s_141749f80_35 *v3, *v4, *v11, *v15, *v19, *v21, *v29, *v31, *v32, *v36, *v37, *v41, *v43,
        *v45;
    uint8_t v5;
    struct s_141749f80_38 *v6;
    struct s_141749f80_39 *v7;
    uint16_t v8, v12, v16, v22;
    struct s_141749f80_40 *v9;
    struct s_141749f80_42 *v10;
    struct s_141749f80_43 *v13;
    struct s_141749f80_45 *v14;
    struct s_141749f80_49 *v17;
    struct s_141749f80_50 *v18;
    struct s_141749f80_52 *v20;
    struct s_141749f80_53 *v27;
    struct s_141749f80_55 *v28;
    struct s_141749f80_57 *v30;
    struct s_141749f80_60 *v35;
    struct s_141749f80_63 *v40;
    struct s_141749f80_65 *v42;
    struct s_141749f80_67 *v44;
    uint64_t local_c0;
    uint8_t local_b8[60];
    uint8_t local_78[60];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_144fc6a50(*(uint64_u *)v2, 3, &g_1487b2a90, 1);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)v2;
    v3->f0x1237c_8 = 1;
    v3->f0x12522_8 = v3->f0x12522_8 | 0x40;
    v3->f0x121a4_8 = 1;
    sub_1450a5e80(v3, 1, 0, 0, 255);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = *(ptr_u *)v2;
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v4->f0x1237c_8 = 0;
        v6 = *(ptr_u *)&g_1487b2a90;
        if (v5 == 0) {
            sub_1455db994();
            v4 = *(ptr_u *)v2;
        }
    } else {
        v4 = *(ptr_u *)v2;
        v4->f0x1237c_8 = 0;
        v6 = *(ptr_u *)&g_1487b2a90;
    }
    if (v6 != NULL) {
        v7 = (struct s_141749f80_39 *)v6->f0x8_64;
        if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_b8[4] = v6->f0x1c_16;
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_b8 = v6->f0x18_32;
            v8 = *(uint16_u *)&local_b8[4];
            *(uint32_u *)local_78 = *(uint32_u *)local_b8;
            *(uint16_u *)&local_78[4] = v8;
            sub_144dbce00(v4, 0, v7, local_78, 257);
        }
    }
    v9 = *(ptr_u *)&g_1487b2a98;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (v9 != NULL) {
        v10 = (struct s_141749f80_42 *)v9->f0x8_64;
        if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v11 = *(ptr_u *)v2;
            *(uint16_u *)&local_b8[4] = v9->f0x1c_16;
            v11->f0x121a4_8 = 1;
            *(uint32_u *)local_b8 = v9->f0x18_32;
            v12 = *(uint16_u *)&local_b8[4];
            *(uint32_u *)local_78 = *(uint32_u *)local_b8;
            *(uint16_u *)&local_78[4] = v12;
            sub_144dbce00(v11, 0, v10, local_78, 257);
        }
    }
    v13 = *(ptr_u *)&g_1487b2aa0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (v13 != NULL) {
        v14 = (struct s_141749f80_45 *)v13->f0x8_64;
        if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v15 = *(ptr_u *)v2;
            *(uint16_u *)&local_b8[4] = v13->f0x1c_16;
            v15->f0x121a4_8 = 1;
            *(uint32_u *)local_b8 = v13->f0x18_32;
            v16 = *(uint16_u *)&local_b8[4];
            *(uint32_u *)local_78 = *(uint32_u *)local_b8;
            *(uint16_u *)&local_78[4] = v16;
            sub_144dbce00(v15, 0, v14, local_78, 257);
        }
    }
    sub_14174a930(*(uint64_u *)&g_1487b2ac0, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1487b2a90 + 8) + 40), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v17 = *(ptr_u *)&g_1487b2ac0;
    v18 = *(ptr_u *)((void *)v17 + ((uint64_t)v17->f0x58_8 << 3) + 24);
    if (v18 != NULL) {
        if ((uint16_t)(v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v19 = *(ptr_u *)v2;
            v19->f0x121a4_8 = 1;
            *(uint32_u *)local_78 = 0xffffffff;
            *(uint16_u *)&local_78[4] = 0xffff;
            sub_144dbce00(v19, 0, v18, local_78, 280);
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v20 = *(ptr_u *)&g_1487b2aa8;
    if ((uint16_t)(v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v21 = *(ptr_u *)v2;
        v21->f0x121a4_8 = 1;
        *(uint32_u *)local_78 = 0xffffffff;
        *(uint16_u *)&local_78[4] = 0xffff;
        sub_144dbce00(v21, 0, v20, local_78, 281);
        v20 = *(ptr_u *)&g_1487b2aa8;
    }
    v22 = v20->f0x38_16;
    if (v22 >= 264) {
        v23 = v22 / 264;
        v24 = v23 << 32;
        v25 = 0;
        do {
            v26 = 0;
            do {
                sub_14174a7a0(&local_c0, 0, 1);
                v27 = *(ptr_u *)&g_1487b2ac0;
                sub_14174a7f0(*(uint64_u *)((void *)v27 + ((uint64_t)v27->f0x58_8 << 3) + 24), *(uint64_u *)&g_1487b2aa8, local_c0, v25 + v26);
                v26 = v26 + 0x100000000;
            } while (v24 != v26);
            v25 = v25 + 1;
        } while (v25 != v23);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v28 = *(ptr_u *)&g_1487b2aa8;
    if (v28 != NULL && (uint16_t)(v28->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v29 = *(ptr_u *)v2;
        v29->f0x121a4_8 = 1;
        *(uint32_u *)local_78 = 0xffffffff;
        *(uint16_u *)&local_78[4] = 0xffff;
        sub_144dbce00(v29, 0, v28, local_78, 280);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = *(ptr_u *)&g_1487b2ab0;
    if (v30 != NULL && (uint16_t)(v30->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v31 = *(ptr_u *)v2;
        v31->f0x121a4_8 = 1;
        *(uint32_u *)local_78 = 0xffffffff;
        *(uint16_u *)&local_78[4] = 0xffff;
        sub_144dbce00(v31, 0, v30, local_78, 281);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v32 = *(ptr_u *)v2;
    v33 = *(uint64_u *)&g_1487b2aa8;
    v32->f0x121a4_8 = 1;
    v34 = *(uint64_u *)&g_1487b2ab0;
    *(uint32_u *)local_78 = 0;
    *(uint32_u *)&local_78[56] = 0xffffffff;
    *(uint64_u *)&local_78[8] = v33;
    *(uint64_u *)&local_78[16] = 0;
    *(uint32_u *)local_b8 = 0;
    *(uint64_u *)&local_b8[8] = v34;
    *(uint32_u *)&local_b8[56] = 0xffffffff;
    *(uint64_u *)&local_b8[16] = 0;
    *(uint64_u *)&local_78[48] = 0;
    *(uint128_u *)&local_78[32] = 0;
    *(uint64_u *)&local_78[24] = 0xffffffffffffffff;
    *(uint64_u *)&local_b8[48] = 0;
    *(uint128_u *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[24] = 0xffffffffffffffff;
    sub_1452dd400(v32, local_b8, local_78);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v35 = *(ptr_u *)&g_1487b2ab8;
    if (v35 != NULL && (uint16_t)(v35->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v36 = *(ptr_u *)v2;
        v36->f0x121a4_8 = 1;
        *(uint32_u *)local_78 = 0xffffffff;
        *(uint16_u *)&local_78[4] = 0xffff;
        sub_144dbce00(v36, 0, v35, local_78, 281);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v37 = *(ptr_u *)v2;
    v38 = *(uint64_u *)&g_1487b2aa8;
    v39 = *(uint64_u *)&g_1487b2ab8;
    v37->f0x121a4_8 = 1;
    *(uint32_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = v38;
    *(uint32_u *)&local_78[56] = 0xffffffff;
    *(uint64_u *)&local_78[16] = 0;
    *(uint64_u *)&local_b8[8] = v39;
    *(uint32_u *)local_b8 = 0;
    *(uint32_u *)&local_b8[56] = 0xffffffff;
    *(uint64_u *)&local_b8[16] = 0;
    *(uint64_u *)&local_78[48] = 0;
    *(uint128_u *)&local_78[32] = 0;
    *(uint64_u *)&local_78[24] = 0xffffffffffffffff;
    *(uint64_u *)&local_b8[48] = 0;
    *(uint128_u *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[24] = 0xffffffffffffffff;
    sub_1452dd400(v37, local_b8, local_78);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v40 = *(ptr_u *)&g_1487b2aa8;
    if (v40 != NULL && (uint16_t)(v40->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v41 = *(ptr_u *)v2;
        v41->f0x121a4_8 = 1;
        *(uint32_u *)local_78 = 0xffffffff;
        *(uint16_u *)&local_78[4] = 0xffff;
        sub_144dbce00(v41, 0, v40, local_78, 257);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v42 = *(ptr_u *)&g_1487b2ab0;
    if (v42 != NULL && (uint16_t)(v42->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v43 = *(ptr_u *)v2;
        v43->f0x121a4_8 = 1;
        *(uint32_u *)local_78 = 0xffffffff;
        *(uint16_u *)&local_78[4] = 0xffff;
        sub_144dbce00(v43, 0, v42, local_78, 257);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v44 = *(ptr_u *)&g_1487b2ab8;
    if (v44 != NULL) {
        if ((uint16_t)((uint32_t)v44->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v45 = *(ptr_u *)v2;
            v45->f0x121a4_8 = 1;
            *(uint32_u *)local_78 = 0xffffffff;
            *(uint16_u *)&local_78[4] = 0xffff;
            sub_144dbce00(v45, 0, v44, local_78, 257);
        }
    }
    *(uint8_t *)&g_1487ba1a0 = 1;
    return;
}

void sub_14174a7a0(struct s_14174a7a0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_14174a7d0(a3);
    v2 = a2 / v1;
    a1->f0x0_32 = a2 % v1;
    a1->f0x4_32 = v2;
    return;
}

int64_t sub_14174a7d0(uint32_t a1)
{
    return f32_to_i64_trunc(f32_round_ceil(f32_sqrt((float)(int64_t)(uint64_t)a1)));
}

void sub_14174a7f0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v4;
    struct s_14174a7f0_35 *v5;
    uint8_t local_90[60];
    uint8_t local_50[60];

    *(uint32_u *)local_50 = 0;
    *(uint64_u *)&local_50[8] = a1;
    *(uint32_u *)local_90 = 0;
    v1 = ((uint32_t)a3 << 8) + (a3 << 3);
    *(uint64_u *)&local_90[8] = a2;
    v2 = ((uint32_t)a4 << 8) + (a4 << 3);
    *(uint32_u *)&local_50[32] = v1 >> 2;
    v3 = ((uint32_t)(a3 >> 32) << 8) + (a3 >> 32 << 3);
    *(uint32_u *)&local_90[32] = v2;
    v4 = ((uint32_t)(a4 >> 32) << 8) + (a4 >> 32 << 3);
    *(uint32_u *)&local_90[36] = v4;
    *(uint32_u *)&local_50[36] = v3 >> 2;
    *(uint32_u *)&local_50[40] = 0;
    *(uint32_u *)&local_50[44] = (v1 + 264) >> 2;
    *(uint32_u *)&local_90[40] = 0;
    *(uint32_u *)&local_50[48] = (v3 + 264) >> 2;
    *(uint32_u *)&local_90[44] = v2 + 264;
    *(uint64_u *)&local_50[52] = 1;
    *(uint64_u *)&local_50[16] = 0;
    *(uint32_u *)&local_90[48] = v4 + 264;
    *(uint64_u *)&local_90[52] = 1;
    *(uint64_u *)&local_90[16] = 0;
    *(uint64_u *)&local_50[24] = 0xffffffffffffffff;
    *(uint64_u *)&local_90[24] = 0xffffffffffffffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v5->f0x121a4_8 = 1;
    sub_1452dd400(v5, local_90, local_50);
    return;
}

void sub_14174a930(struct s_140c3e850_0 *a1, struct s_140c3e850_1 *a2, uint64_t a3)
{
    sub_140c3e850(a1, a2, 0, a3); return;
}
