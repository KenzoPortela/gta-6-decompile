#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d42f0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_140c40cf0.h"
#include "americas/src/sub_story/game/audio/audio_141071b60.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"

void class_1465f84d0::vf13(uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t v1, v3, v6, v8, v9, v10, v11, v12, v13;
    void *v2, *v5, *v7, *v14, *v17;
    double v4;
    int32_t v15, v18, v22, v23;
    uint32_t v16;
    uint128_t v19, v20, v21, v24;
    uint8_t local_69;
    uint8_t local_68[3];
    uint8_t local_64[12];

    v1 = this->f0x7e_8;
    v2 = *(ptr_u *)&g_14ab73aa0;
    v3 = this->f0xb4_16 * *(uint32_u *)&g_14ab73a88;
    *(uint64_u *)&local_64[4] = a3;
    v4 = this->f0x30_f64;
    v5 = *(ptr_u *)(((char *)(v2)) + v1 * 0x8ad0 + 0x8ab8);
    v6 = sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
    v7 = ((char *)(v5)) + v3;
    *(uint32_u *)(((char *)(v7)) + 76) = v6;
    sub_144ddb0d0(local_68);
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4480;
    v9 = (uint64_t)(uint32_t)*(int8_t *)v8 << 1;
    sub_144ddb0e0(local_68, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v9));
    *(uint8_t *)&local_68[2] = 0;
    sub_144ddb0d0(local_64);
    sub_144ddb0e0(local_64, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v9));
    *(uint8_t *)&local_64[2] = 0;
    if (this->f0x1c8_8 == 1) {
        sub_140c40cf0(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x1c4_32 << 2) + 408);
        v10 = (uint64_t)(uint32_t)*(int8_t *)v8 << 1;
        sub_144ddb0e0(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x1c4_32 << 2) + 410, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v10));
        v11 = (int32_t)this->f0x1c4_32;
        sub_144ddb0e0(local_68, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v10));
        sub_144ddb0e0(((void *)(*(uint64_u *)&g_149ce0ff0 + v10)), *(uint16_u *)(((char *)((void *)this)) + (v11 << 2) + 408));
        *(uint8_t *)&local_68[2] = 1;
        v12 = (int32_t)this->f0x1c4_32;
        sub_144ddb0e0(local_64, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v10));
        sub_144ddb0e0(((void *)(v10 + *(uint64_u *)&g_149ce1000)), *(uint16_u *)(((char *)((void *)this)) + (v12 << 2) + 410));
        *(uint8_t *)&local_64[2] = 1;
        v13 = __clobbered_r8;
    } else {
        v13 = a2;
    }
    v14 = (void *)this->f0x1a8_64;
    if (v14 != NULL) {
        v15 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(this)), v14, v13, a4)));
        this->f0x1b8_32 = v15;
        v16 = v15;
    } else {
        v16 = this->f0x1b8_32;
    }
    if (v16 != -1) {
        v17 = *(ptr_u *)&g_14ab73aa0;
        local_69 = 0;
        v18 = (uint32_t)sub_144f1eab0(((struct class_1465f7e20 *)(this->f0xb4_16 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v17)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8))), &local_69);
        if (v18 == -1) {
            v19 = (uint128_t)as_u64(v4);
            sub_144ead240(v7, v19);
        } else if (local_69 != 0) {
            v20 = (uint128_t)as_u64(v4);
            sub_144ead240(v7, v20);
        } else if (v18 != 0) {
            v21 = fmod(v4, (double)v18 * 0.001);
            v22 = (int32_t)f64_to_i32_trunc(v4 * 1000.0) / v18;
            this->f0x1c0_32 = v22;
            v23 = this->f0x1b8_32;
            this->f0x1cc_8 = (v22 >= v23) & (v23 != -1);
            sub_144ead240(v7, v21);
        }
    } else {
        v24 = (uint128_t)as_u64(v4);
        sub_144ead240(v7, v24);
    }
    sub_141071b60(this, a2, this->f0x1c4_32, ((void *)(*(uint64_u *)&local_64[4])));
    sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v8 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_64);
    sub_144ddb0c0(*(uint16_u *)local_64);
    sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v8 << 1) + *(uint64_u *)&g_149ce0ff0)), *(uint16_u *)local_68);
    sub_144ddb0c0(*(uint16_u *)local_68);
    return;
}
