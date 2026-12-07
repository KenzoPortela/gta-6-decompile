#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142aa0e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_140219500.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/script/script_140e12350.h"
#include "americas/src/sub_story/game/peds/peds_140e810f0.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/audio/audio_142aa0db0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14631f590::vf4(struct s_140188290_32 *a2, struct s_142aa0e40_2 *a3)
{
    struct class_14631f590 *self = this;
    void *v1, *v3, *v10, *v19, *v28;
    struct s_140a60be0_0 *v2;
    v256_t v4, v5, v7, v11, v12, v16, v20, v21, v22, v23, v24, v26, v30;
    uint8_t v6, v32, v33, v35;
    int32_t v8;
    uint16_t v9;
    uint64_t v13, v14, v15, v17, v18, v27, v29, v38;
    uint128_t v25;
    bool v31;
    uint32_t v34;
    struct s_140e810f0_0 *v36;
    struct s_140e12630_0 *v37;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint8_t local_268[196];
    uint8_t local_1a4[92];
    uint128_t local_148;
    uint8_t local_138[160];

    v1 = ((char *)((void *)self)) + 48;
    if ((void *)v1 != &a3->f0x18_64) {
        sub_14546b690(v1, ((struct s_1400016d0_33 *)(a3->f0x18_64)));
    }
    v2 = (struct s_140a60be0_0 *)a3->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140219500(((void *)(a2->f0x38_64)), a2->f0x40_16, v2) == 0) {
        return 0;
    }
    v3 = (void *)sub_1416cf710(a2);
    if (v3 == NULL) {
        return 0;
    }
    *(uint64_u *)&local_268[64] = a3->f0x60_64;
    v4 = *(v256_u *)(((char *)((void *)a3)) + 32);
    *(v256_u *)&local_268[32] = *(v256_u *)(((char *)((void *)a3)) + 64);
    *(v256_u *)local_268 = v4;
    *(uint32_u *)&local_268[72] = a3->f0x68_32;
    v5 = *(v256_u *)(((char *)((void *)a3)) + 112);
    *(v256_u *)&local_268[96] = *(v256_u *)(((char *)((void *)a3)) + 128);
    *(v256_u *)&local_268[80] = v5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)&local_268[128] = a3->f0xa0_8;
        if (v6 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)&local_268[128] = a3->f0xa0_8;
    }
    *(uint32_u *)&local_268[132] = a3->f0xa4_32;
    v7 = *(v256_u *)(((char *)((void *)a3)) + 196);
    *(v256_u *)&local_268[136] = *(v256_u *)(((char *)((void *)a3)) + 168);
    *(v256_u *)&local_268[164] = v7;
    v8 = a3->f0xf4_32;
    *(uint32_u *)&local_1a4[16] = v8;
    if (v8 != 0) {
        memcpy(local_1a4, ((char *)((void *)a3)) + 228, (int64_t)v8 << 2);
    }
    *(uint64_u *)&local_1a4[20] = 0;
    *(uint32_u *)&local_1a4[28] = 0;
    v9 = a3->f0x100_16;
    if (v9 != 0) {
        *(uint16_u *)&local_1a4[28] = v9;
        local_280 = (uint64_t)v3;
        local_278 = (uint64_t)a2;
        local_270 = (uint64_t)self;
        *(uint16_u *)&local_1a4[30] = v9;
        v10 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
        v11 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v12 = v_eq32x8(v11, v11);
        v13 = (uint64_t)v9 + 0x3fffffffffffffff;
        v14 = v13 & 0x3fffffffffffffff;
        v15 = v14 - ((uint32_t)v13 & 7) + 8;
        v16 = or256(v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v17 = 0;
        v18 = 0;
        do {
            v19 = ((char *)(v10)) + v17;
            v17 = v17 + 32;
            v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
            v21 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v19 + 24), (uint128_t)((uint64_t)v19 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v19 + 16), (uint128_t)((uint64_t)v19 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v19 + 8), (uint128_t)((uint64_t)v19 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)((uint64_t)v19 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v12);
            v23 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
            v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v12);
            v25 = (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22)));
            v26 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v25, v25, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v10,   v18,   0,   trunc128_256(v26),   0,   extract128_256(v26, 128));
            v18 = v18 + 8;
        } while (v15 != v18);
        *(ptr_u *)&local_1a4[20] = v10;
        self = (struct class_14631f590 *)local_270;
        a2 = (struct s_142aa0e40_1 *)local_278;
        v3 = (void *)local_280;
        v27 = (uint32_t)v9 << 2;
        v28 = (void *)a3->f0xf8_64;
        v29 = 0;
        do {
            *(uint32_u *)(((char *)(v10)) + v29) = *(uint32_u *)(((char *)(v28)) + v29);
            v29 = v29 + 4;
        } while (v27 != v29);
    }
    v30 = *(v256_u *)(((char *)((void *)a3)) + 264);
    *(v256_u *)&local_1a4[60] = *(v256_u *)(((char *)((void *)a3)) + 288);
    *(v256_u *)&local_1a4[36] = v30;
    if ((int8_t)a3->f0x14f_8 < 0) {
        local_148 = *(uint128_t *)&a3->f0x140_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(&local_148)), ((void *)(a3->f0x140_64)), a3->f0x148_16);
    }
    memcpy(local_138, ((char *)((void *)a3)) + 336, 157);
    v31 = v3 == v2;
    v32 = v3 != v2;
    sub_142a9dc20(((struct class_14631d8c0 *)(self)), a2, v3, v2, v32, 0);
    v33 = (int32_t)self->f0x20_32 < 0;
    if ((v31 & v33) != 0) {
        v34 = 0;
    } else {
        self->f0x10_32 = 12;
        self->f0x1c_32 = 0x44bb8000;
        v35 = v33 | v32;
        self->f0x28_8 = v35;
        self->f0x29_8 = v35 ^ 1;
        self->f0x2a_8 = 1;
        v36 = (struct s_140e810f0_0 *)sub_140a60af0(v2, 0);
        if (v36 == NULL) {
            v34 = 0;
        } else {
            sub_142a9a1f0(((struct s_142a99240_0 *)(self->f0x8_64)), ((struct s_142a9a1f0_1 *)(local_268)));
            sub_140223f80(v36, local_138, ((struct s_140322280_0 *)(((char *)((void *)self)) + 56)), ((struct s_141799f00_1 *)(local_268)));
            v37 = (struct s_140e12630_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(self->f0x38_64)));
            if (v37 == NULL) {
                v34 = 0;
            } else if ((uint32_t)sub_1403da470(v37) != 2) {
                v34 = ((uint64_t)self & 0xffffffffffffff00) | 1;
            } else {
                v34 = 0;
            }
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(&local_148)));
    if (*(uint16_u *)&local_1a4[30] == 0) {
        return v34;
    }
    v38 = *(uint64_u *)&local_1a4[20];
    if (v38 == 0) {
        return v34;
    }
    sub_144d9c130(v38);
    return v34;
}
