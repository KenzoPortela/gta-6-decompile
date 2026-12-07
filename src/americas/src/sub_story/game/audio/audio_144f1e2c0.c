#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"

void sub_144f1e2c0(struct s_144f1e2c0_0 *a1, uint32_t a2, struct s_144f1e2c0_2 *a3)
{
    uint64_t v1, v5, v6, v8;
    uint128_t v2;
    float v3;
    uint32_t v4;
    uint16_t v7;
    void *v9, *v10;
    uint8_t local_4c[3];
    uint8_t local_48[3];
    uint8_t local_44[3];

    v1 = *(uint64_u *)(a1->f0x0_64 + 216);
    if (v1 != (uint64_t)class_1465f9120__vf27) {
        ((fn_t)v1)(a1, a3);
    } else {
        class_1465f9120__vf27((struct class_1465f9120 *)a1, a3);
    }
    __unknown("unlifted vcvtps2ph",   a3->f0x0_32,   &v2);
    a1->f0x98_16 = v2;
    a1->f0x58_32 = a2;
    a1->f0x64_32 = 0;
    sub_144f1e610(a1, __noarg, __noarg, __noarg);
    if (__builtin_expect(!!((a1->f0xfa_8 & 0x10) != 0), 0)) {
        v3 = as_f32((uint32_t)as_u128(exp2f((float)(int32_t)(int16_t)a3->f0x30_16 * -0.00083333335f)));
        a1->f0x44_f32 = v3;
        v4 = f32_to_i64_trunc(v3 * (float)(int64_t)(uint64_t)a1->f0x40_32);
        a1->f0x40_32 = v4;
    } else {
        v4 = a1->f0x40_32;
    }
    sub_144de1600(a1, 2);
    sub_144ddb4a0(a1, a2, a3, __noarg);
    if (v4 > 30) {
        sub_144f1e5f0(a1, 1);
    } else {
        sub_144f1e5f0(a1, 2);
        sub_144ddb0d0(local_48);
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4480;
        v6 = (uint64_t)(uint32_t)*(int8_t *)v5 << 1;
        sub_144ddb0e0(local_48, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v6));
        *(uint8_t *)&local_48[2] = 0;
        sub_144ddb0d0(local_4c);
        sub_144ddb0e0(local_4c, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v6));
        *(uint8_t *)&local_4c[2] = 0;
        sub_144ddb0d0(local_44);
        sub_144ddb0e0(local_44, *(uint16_u *)(*(uint64_u *)&g_149ce1010 + v6));
        *(uint8_t *)&local_44[2] = 0;
        v7 = a1->f0xd4_16;
        if (__builtin_expect(!!(v7 != 0xffff), 0)) {
            v8 = v7 * *(uint32_u *)&g_14ab73a8c;
            v9 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0);
            sub_144ddb0e0(local_48, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v6));
            v10 = v9 + v8;
            sub_144ddb0e0(*(uint64_u *)&g_149ce1000 + v6, *(uint16_u *)(v10 + 1578));
            *(uint8_t *)&local_48[2] = 1;
            sub_144ddb0e0(local_4c, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v6));
            sub_144ddb0e0(*(uint64_u *)&g_149ce0ff0 + v6, *(uint16_u *)(v10 + 1576));
            *(uint8_t *)&local_4c[2] = 1;
            sub_144ddb0e0(local_44, *(uint16_u *)(*(uint64_u *)&g_149ce1010 + v6));
            sub_144ddb0e0(v6 + *(uint64_u *)&g_149ce1010, *(uint16_u *)(v10 + 1580));
            *(uint8_t *)&local_44[2] = 1;
        }
        sub_144ddc7d0(a1, a3, __noarg, __noarg);
        VCALL(a1, 13)(a1, a2, a3);
        sub_144ddb0e0(((uint64_t)(uint32_t)*(int8_t *)v5 << 1) + *(uint64_u *)&g_149ce1010, *(uint16_u *)local_44);
        sub_144ddb0c0(*(uint16_u *)local_44);
        sub_144ddb0e0(((uint64_t)(uint32_t)*(int8_t *)v5 << 1) + *(uint64_u *)&g_149ce0ff0, *(uint16_u *)local_4c);
        sub_144ddb0c0(*(uint16_u *)local_4c);
        sub_144ddb0e0(((uint64_t)(uint32_t)*(int8_t *)v5 << 1) + *(uint64_u *)&g_149ce1000, *(uint16_u *)local_48);
        sub_144ddb0c0(*(uint16_u *)local_48);
    }
    if ((a1->f0xf9_8 & 1) != 0 && a1->f0x9e_16 == 0) {
        if ((a1->f0xfe_8 & 0xc) == 8) {
            sub_144dde560(a1);
        }
    }
    return;
}

void sub_144f1e5f0(struct s_144f1e5f0_0 *a1, uint8_t a2)
{
    a1->f0xfe_8 = (a1->f0xfe_8 & 0xf3) | ((a2 << 2) & 0xc);
    return;
}
