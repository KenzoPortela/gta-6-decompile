#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140a61e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/camera/camera_140471ed0.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/renderer/renderer_141777370.h"
#include "americas/src/sub_story/game/renderer/renderer_141b3b980.h"
#include "americas/src/sub_story/game/scene/scene_141b3b9d0.h"
#include "americas/src/sub_story/game/animation/animation_143789660.h"
#include "americas/src/sub_story/game/task/ai_1437cb830.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"

uint64_t sub_140a61e70(struct s_140a61e70_0 *a1, struct s_140a61e70_1 *a2)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v3, v4, v8;
    struct s_140a61e70_33 *v2;
    struct s_140a61e70_34 *v5;
    struct s_140a61e70_35 *v6;
    void *v7;
    int32_t v9;
    v256_t v10, v14, v18, v19, v20, v21, v23, v26, v27, v28;
    uint64_t v11, v12, v13, v15, v33, v35;
    uint128_t v16, v17, v22, v24, v25, v29, v30, v31;
    float v32, v34;
    uint8_t local_1a8[36];
    uint32_t local_184;
    uint32_t local_180;
    uint8_t local_17c[28];
    uint8_t local_160[258];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_38 = xmm8;
    local_48 = xmm7;
    local_58 = xmm6;
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return 0x42c456e9;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
        return 0xb58312be;
    }
    v2 = (struct s_140a61e70_33 *)sub_144eda700(v1);
    if (v2 == NULL) {
        return 0x451f611a;
    }
    v3 = v2->f0x5b0_32;
    if (v3 != 0xb58312be) {
        return v3;
    }
    sub_143789660(local_17c);
    *(uint16_u *)local_160 = 0;
    *(uint8_t *)&local_160[2] = 1;
    *(v256_u *)&local_160[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_160[72] = 0;
    *(v256_u *)&local_160[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_160[112] = 0;
    *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_160, 0, a2);
    sub_141777370(&local_180, a2);
    v4 = local_180;
    sub_141b3b980(&local_184, a2->f0x9c_32);
    v5 = (struct s_140a61e70_34 *)sub_141b3b9d0(local_184, v4);
    if (v5 == NULL) {
        return 0x451f611a;
    }
    v6 = (struct s_140a61e70_35 *)a1->f0xb0_64;
    v7 = (void *)sub_1437cb830(v6->f0xa0_64, v6->f0xa8_16, v5->f0x44_32);
    if (v7 == NULL) {
        return 0x451f611a;
    }
    VCALL(v7, 1)(v7, local_160, local_17c);
    v8 = *(uint32_u *)&local_17c[24];
    if (v8 != 0xb58312be) {
        return v8;
    }
    v9 = *(uint32_u *)&local_17c[20];
    if (v9 == 0) {
        return 0x451f611a;
    }
    v10 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
    v11 = (int64_t)v9 + 4611686018427387903;
    v12 = v11 & 0x3fffffffffffffff;
    v13 = v12 - ((uint32_t)v11 & 7) + 8;
    v14 = or256(v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v15 = 0;
    v16 = 0;
    v17 = 0;
    do {
        v18 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
        v19 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
        v20 = v_shuffle64x4(v19, v19, 0, 2, 1, 3);
        v21 = xor256(v20, v_eq32x8(v10, v10));
        v22 = ((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21));
        v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=read",   v15,   local_1a8,   trunc128_256(v23),   extract128_256(v23, 128),   &v24,   &v25);
        v15 = v15 + 8;
        v26 = concat256_128(v17, v16);
        v27 = v_fadd32x8(concat256_128(v24, v25), v26);
        v16 = trunc128_256(v27);
        v17 = extract128_256(v27, 128);
    } while (v13 != v15);
    v28 = v_select32x8(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v26, v27);
    v29 = v_fadd32x4(v_shuffle32x4(extract128_256(v28, 128), trunc128_256(v28), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v28, 128), trunc128_256(v28), 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = sub_145255c10(a2->f0xf8_16, 1e-6f, v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
    if (v9 < 1) {
        return 0x451f611a;
    }
    v32 = 0.0f;
    v33 = 0;
    for (;;) {
        v34 = v32 + *(float_u *)(local_1a8 + (v33 << 2) + 44);
        v32 = v34;
        if (v34 >= as_f32((uint32_t)v31)) break;
        v33 = v33 + 1;
        if ((uint64_t)v9 == v33) {
            return 0x451f611a;
        }
    }
    if (v33 >= 2) {
        if (0.0f >= v34) {
            return 0x451f611a;
        }
        v35 = sub_1407e4e80(*(uint64_u *)&g_146d30ba8, *(uint16_u *)&g_146d30bc4, v33);
        return v35;
    }
    return 0x451f611a;
}
