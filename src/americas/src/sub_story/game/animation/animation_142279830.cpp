#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142279830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400967e0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_14010a0c0.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_140148d00.h"
#include "americas/src/sub_story/game/task/ai_14014c640.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401b2b00.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af170.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af310.h"
#include "americas/src/sub_story/game/task/ai_1402b7e80.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/system/system_14048eb80.h"
#include "americas/src/sub_story/game/scene/scene_1404a2750.h"
#include "americas/src/sub_story/game/renderer/renderer_14062b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/network/network_1407dd420.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/system/system_140fa8740.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/animation/animation_1419c2430.h"
#include "americas/src/sub_story/game/renderer/renderer_141bba6e0.h"
#include "americas/src/sub_story/game/system/system_141c82b20.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc8010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d53190.h"
#include "americas/src/sub_story/game/animation/animation_141d5ec00.h"
#include "americas/src/sub_story/game/stats/stats_141d77d90.h"
#include "americas/src/sub_story/game/scene/scene_141dac680.h"
#include "americas/src/sub_story/game/streaming/DrawableStore.h"
#include "americas/src/sub_story/game/streaming/DwdStore.h"
#include "americas/src/sub_story/game/renderer/TxdStore.h"
#include "americas/src/sub_story/game/physics/FragmentStore.h"
#include "americas/src/sub_story/game/physics/StaticBounds.h"
#include "americas/src/sub_story/game/streaming/streaming_141f8b540.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/animation/AnimSceneDictionaryStore.h"
#include "americas/src/sub_story/game/scene/scene_142272a60.h"
#include "americas/src/sub_story/game/scene/scene_142273160.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/animation/animation_1423d9330.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"
#include "americas/src/sub_story/game/script/script_142596510.h"
#include "americas/src/sub_story/game/script/script_142596530.h"
#include "americas/src/sub_story/game/script/script_142596730.h"
#include "americas/src/sub_story/game/animation/animation_142596a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266a820.h"
#include "americas/src/sub_story/game/task/ai_142754990.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/network/network_143e42fc0.h"
#include "americas/src/sub_story/game/network/network_143e45430.h"
#include "americas/src/sub_story/game/network/network_143e45480.h"
#include "americas/src/sub_story/game/streaming/streaming_143e5ba20.h"
#include "americas/src/sub_story/game/system/datbHandle.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4b0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4e0.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22d0.h"
#include "americas/src/sub_story/game/animation/animation_14503f4a0.h"
#include "americas/src/sub_story/game/animation/animation_14503f4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/animation/animation_145540ef0.h"
#include "americas/src/sub_story/game/animation/animation_145541420.h"
#include "americas/src/sub_story/game/animation/animation_14554f280.h"
#include "americas/src/sub_story/game/animation/animation_145565890.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_1458d2b40.h"
#include "americas/src/sub_story/game/animation/animation_1459730e0.h"
#include "americas/src/sub_story/game/peds/peds_1459889f0.h"
#include "americas/src/sub_story/game/peds/peds_145a798a0.h"
#include "americas/src/sub_story/game/animation/animation_145ab1490.h"
#include "americas/src/sub_story/game/network/network_145ab7a00.h"
#include "americas/src/sub_story/game/animation/animation_145abec40.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae8730.h"
#include "americas/src/sub_story/game/physics/physics_145b13a00.h"
#include "americas/src/sub_story/game/animation/animation_145b555a0.h"
#include "americas/src/sub_story/game/animation/animation_145b78ce0.h"
#include "americas/src/sub_story/game/animation/animation_145b78da0.h"
#include "americas/src/sub_story/game/animation/animation_145b78e60.h"
#include "americas/src/sub_story/game/animation/animation_145b78f20.h"
#include "americas/src/sub_story/game/animation/animation_145b78fe0.h"
#include "americas/src/sub_story/game/animation/animation_145b790a0.h"
#include "americas/src/sub_story/game/animation/animation_145b79160.h"
#include "americas/src/sub_story/game/animation/animation_145b79220.h"
#include "americas/src/sub_story/game/animation/animation_145b792e0.h"
#include "americas/src/sub_story/game/animation/animation_145b793a0.h"
#include "americas/src/sub_story/game/animation/animation_145b79460.h"
#include "americas/src/sub_story/game/animation/animation_145b79520.h"
#include "americas/src/sub_story/game/animation/animation_145b795e0.h"
#include "americas/src/sub_story/game/animation/animation_145b796a0.h"
#include "americas/src/sub_story/game/animation/animation_145b79760.h"
#include "americas/src/sub_story/game/animation/animation_145b79820.h"
#include "americas/src/sub_story/game/animation/animation_145b798e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b799a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b79a60.h"
#include "americas/src/sub_story/game/frontend/frontend_145b79b20.h"
#include "americas/src/sub_story/game/frontend/frontend_145b79be0.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"
#include "americas/src/sub_story/game/streaming/fwDummyStore.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca7d50.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca7d90.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca7f70.h"
#include "americas/src/sub_story/game/animation/animation_145eb5b60.h"
#include "americas/src/sub_story/game/peds/peds_145f3c7f0.h"

void sub_142279830(void)
{
    struct s_1427549b0_0 *v1;
    struct s_1427549b0_0 *v2;
    struct s_1427549b0_0 *v3;
    struct s_142279830_32 *v4;
    uint32_t local_c;
    uint32_t local_8;
    uint32_t local_4;

    v1 = ((struct class_1462e7bc0 *)(*(ptr_u *)&g_1499aa6c0));
    local_4 = *(uint32_u *)&g_1477e6db4;
    ((struct class_1462e7bc0 *)(v1))->sub_141d53190(&local_4);
    v2 = ((struct class_1462e7bc0 *)(*(ptr_u *)&g_1499aa6c0));
    local_8 = *(uint32_u *)&g_1477e6db8;
    ((struct class_1462e7bc0 *)(v2))->sub_141d53190(&local_8);
    v3 = ((struct class_1462e7bc0 *)(*(ptr_u *)&g_1499aa6c0));
    local_c = *(uint32_u *)&g_1477e6dbc;
    ((struct class_1462e7bc0 *)(v3))->sub_141d53190(&local_c);
    v4 = ((struct s_141dac680_32 *)(*(ptr_u *)&g_147f00510));
    if (v4 != NULL) {
        if ((uint8_t)sub_141d4f770(((void *)(v4->f0x2a0_64)), ((struct s_140106fd0_42 *)(v4->f0x2b0_64)), ((void *)(&g_1463011d0))) != 0) {
            if ((uint8_t)((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_141d5ec00(((void *)(&g_1463011d0))) != 0) {
                ((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_141d77d90(((void *)(&g_1463011d0))); return;
            }
        }
    }
    return;
}

void sub_1422798e0(void)
{
    uint16_t v1;
    void *v2, *v3, *v10;
    uint64_t v4, v5, v8, v9, v11;
    struct class_14619b600 *v6;
    struct s_1422798e0_32 *v7;
    uint8_t local_80[15];
    uint8_t local_71[89];

    v1 = *(uint16_u *)*(uint64_u *)&g_1498d4b30;
    v2 = (void *)sub_144fc99c0(0, 3);
    v3 = (void *)sub_144fc99c0(0, 1);
    if (v2 == v3) {
        v4 = 0;
    } else {
        v4 = VCALL(v3, 28)(v3);
    }
    v5 = VCALL(v2, 28)(v2);
    v6 = (struct class_14619b600 *)sub_144f97130(32);
    if (v6 != NULL) {
        v6->f0x8_64 = v4;
        v6->f0x10_64 = v5;
        v6->f0x18_32 = v1;
        v6->vt = ((struct class_14619b600_vtbl *)((void *)&g_14619b600));
        ((struct class_14619b600 *)(v6))->sub_145eb5b60();
    } else {
        sub_145f3c7f0();
    }
    sub_145b555a0();
    v7 = ((struct s_1422798e0_32 *)(*(ptr_u *)&g_148fdce30));
    *(ptr_u *)&local_71[65] = (void *)sub_142279a20;
    *(ptr_u *)&local_71[73] = (void *)sub_140004380;
    *(ptr_u *)&local_71[81] = (void *)sub_140004380;
    if ((uint64_t)v7 + 248 == (uint64_t)local_80) {
        v8 = (uint64_t)sub_140004380;
        ((fn_t)v8)((uint64_t)local_71 & 0xfffffffffffffff0);
        return;
    }
    v9 = v7->f0x158_64;
    v10 = (void *)(((uint64_t)v7 + 263) & 0xfffffffffffffff0);
    if (v9 == 0) {
        v11 = (uint64_t)sub_140004380;
        ((fn_t)v11)(v10, (uint64_t)local_71 & 0xfffffffffffffff0);
    } else {
        ((fn_t)v9)(v10);
        v11 = *(uint64_u *)&local_71[73];
        if (v11 != 0) {
            ((fn_t)v11)(v10, (uint64_t)local_71 & 0xfffffffffffffff0);
        }
    }
    v7->f0x148_64 = *(uint64_u *)&local_71[65];
    v7->f0x150_64 = v11;
    v8 = *(uint64_u *)&local_71[81];
    v7->f0x158_64 = v8;
    if (v8 == 0) {
        return;
    }
    ((fn_t)v8)((uint64_t)local_71 & 0xfffffffffffffff0);
    return;
}

void sub_142279a20(uint64_t a1, void *a2)
{
    sub_143e5ba20(a2); return;
}

int32_t class_14619bac0::sub_142279a30()
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v5, v12, v13, v15, v16, v18, v24, v25;
    void *v2;
    uint8_t v3, v27, v29;
    uint32_t v4, v7, v8, v9, v10, v26, v28;
    struct s_145541420_0 *v6;
    v256_t v11, v14, v17, v19, v20, v21, v23;
    uint128_t v22;
    uint8_t local_10c8[44];
    uint8_t local_109c[36];
    uint8_t local_1070[16];
    uint8_t local_1060[32];
    uint8_t local_1040[8];
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_18 = rbx;
    __chkstk();
    local_28 = xmm7;
    local_38 = xmm6;
    v1 = sub_141f8b540();
    this->f0x4a5_8 = v1;
    *(uint8_t *)&g_1498d26d0 = 0;
    v2 = ((char *)((void *)this)) + 1160;
    *(uint128_u *)(((char *)((void *)this)) + 1192) = *(uint128_u *)v2;
    this->f0x4c4_8 = this->f0x4a4_8;
    this->f0x4b8_64 = this->f0x498_64;
    this->f0x4c0_32 = this->f0x4a0_32;
    this->f0x4c5_8 = this->f0x4a5_8;
    this->f0x4c6_16 = this->f0x4a6_16;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    this->f0x4a4_8 = v1;
    v3 = this->f0x4c4_8;
    if ((uint8_t)v1 == 0) {
        if (v3 != 0) {
            *(uint8_t *)&g_1498cc2a6 = 0;
            this->f0xdf4_32 = 0;
            *(uint128_u *)&g_149f36110 = 0;
            *(uint128_u *)&g_149f36104 = 0;
            this->f0xdfc_32 = 0xffffffff;
        }
    } else if (v3 == 0) {
        if (this->f0xe0a_8 == 0) {
            *(uint8_t *)&g_1498cc2a6 = 1;
        }
        sub_14227a6b0(((struct s_14110c770_0 *)(this)));
        v1 = (uint32_t)v1;
    }
    v4 = this->f0xdf0_32;
    this->f0x4a0_f32 = f32_fma((float)(int64_t)(uint64_t)this->f0xdf4_32, 0.2f, 1.0f) * (float)(int64_t)(uint64_t)this->f0xe0c_32;
    if (v4 == 0) {
        return v1;
    }
    if ((uint8_t)v1 == 0) {
        this->f0xdf8_32 = 0;
        this->f0xdf0_32 = 0;
        v1 = 0;
    } else {
        if (v4 < 3) {
            return v1;
        }
        sub_1423d94e0(((struct class_1461cf360 *)(*(uint64_u *)&g_148fdce30)));
        *(uint32_u *)local_109c = 0;
        *(uint32_u *)local_1040 = 1024;
        v5 = 2;
        do {
            *(v256_u *)(local_10c8 + (v5 << 2) + 136) = v256(0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff);
            v5 = v5 + 8;
        } while (v5 != 1026);
        *(v256_u *)&local_109c[4] = v256(0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff);
        *(ptr_u *)local_1070 = local_109c;
        *(uint32_u *)&local_1040[4] = 1024;
        *(ptr_u *)&local_1070[8] = local_1040;
        v6 = (struct s_145541420_0 *)sub_144d9eda0();
        *(ptr_u *)local_1060 = local_1070;
        *(ptr_u *)&local_1060[8] = (void *)sub_14227b0e0;
        *(ptr_u *)&local_1060[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_1060[24] = (void *)sub_140004380;
        sub_145541420(v6, ((struct s_140007b80_0 *)(local_1060)), 1);
        v7 = this->f0xdf8_32;
        this->f0xdf8_32 = *(uint32_u *)local_109c;
        if (__builtin_expect(!!(((*(uint32_u *)local_109c != 0) & (v7 == 0)) != 0), 1)) {
            return (uint64_t)v7;
        }
        if (*(uint32_u *)local_109c < v7) {
            return (uint64_t)v7;
        }
        v8 = *(uint32_u *)&local_1040[4];
        if (*(uint32_u *)local_109c >= v8) {
            v9 = v8;
        } else {
            v10 = *(uint32_u *)local_109c;
            v11 = *(v256_u *)&local_109c[4];
            if (v8 < v10) {
                v12 = (uint64_t)v8 << 2;
                v13 = (uint64_t)local_10c8 + v12 + 144;
                v14 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v15 = ((uint64_t)v10 << 2) - v12 - 4;
                v16 = ((v15 >> 2) + 8) & 0xfffffffffffffff8;
                v17 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v18 = 0;
                do {
                    v19 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
                    v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)));
                    v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v_eq32x8(v14, v14));
                    v22 = ((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21));
                    v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v13,   v18,   trunc128_256(v23),   trunc128_256(v11),   extract128_256(v23, 128),   extract128_256(v11, 128));
                    v18 = v18 + 8;
                } while (v16 != v18);
            }
            *(uint32_u *)&local_1040[4] = v10;
            v9 = v10;
        }
        if (v9 != 0) {
            v24 = (uint64_t)v9 << 2;
            v25 = 0;
            v26 = 0;
            do {
                v27 = (uint8_t)sub_144f665f0(*(uint32_u *)(local_10c8 + v25 + 144));
                v25 = v25 + 4;
                v28 = v26 + v27;
                v26 = v28;
            } while (v24 != v25);
            if (v28 != 0) {
                return (uint64_t)v27;
            }
        }
        v29 = *(uint8_t *)&g_14ab731e0;
        v1 = sub_14048ebc0();
        if ((uint8_t)v1 > 1 || (v29 & 1) != 0) {
            __trap("bp");
        }
    }
    return v1;
}

void sub_142279db0(struct s_142279db0_0 *a1)
{
    a1->f0x4cc_32 = 0;
    sub_145565890(((struct s_14065f9a0_0 *)(((char *)((void *)a1)) + 1224)));
    a1->f0x4dc_32 = 0;
    a1->f0x4ec_32 = 0;
    a1->f0x4fc_32 = 0;
    return;
}

void sub_142279e00(struct s_142279e00_0 *a1)
{
    struct s_14227a720_0 *v1;
    uint64_t v2, v4;
    struct s_14227a720_0 *v3;

    v1 = (struct s_14227a720_0 *)a1->f0x4e0_64;
    v2 = a1->f0x4dc_32;
    sub_14227a720(v1, ((struct s_1404a2750_0 *)(((char *)((void *)v1)) + v2 * 12)), v2);
    v3 = (struct s_14227a720_0 *)a1->f0x500_64;
    v4 = a1->f0x4fc_32;
    sub_14227a720(v3, ((struct s_1404a2750_0 *)(((char *)((void *)v3)) + v4 * 12)), v4); return;
}

void sub_142279e50(struct s_142279e50_0 *a1)
{
    float v1, v4, v5;
    uint64_t v2, v8, v9, v10, v12, v23, v24, v25, v28, v38, v39, v40, v45, v50, v55, v58;
    int64_t v3;
    void *v6, *v18, *v19, *v21, *v26, *v34, *v35, *v36, *v42, *v43, *v49, *v57;
    uint32_t v7, v11, v14, v15, v16, v17, v22, v27, v30, v31, v32, v33, v37, v41, v44, v47, v48, v53,
        v54, v56;
    struct s_142279e50_34 *v13;
    struct s_142279e50_35 *v20;
    struct s_142279e50_36 *v29;
    struct s_142279e50_37 *v46;
    struct s_142279e50_38 *v51;
    struct s_142279e50_39 *v52;
    uint8_t local_70[16];
    uint64_t local_60;

    sub_144daa2b0(&local_60);
    v1 = a1->f0x4a0_f32;
    if (v1 != 0.0f) {
        if (__builtin_expect(!!(*(int32_u *)&g_147455e88 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_147455e88);
            if (*(uint32_u *)&g_147455e88 == -1) {
                QueryPerformanceCounter(local_70);
                *(uint64_u *)&g_147455e80 = *(uint64_u *)local_70;
                sub_1455db934(&g_147455e88);
            }
        }
        QueryPerformanceCounter(local_70);
        v2 = *(uint64_u *)local_70;
        v3 = v2 - *(uint64_u *)&g_147455e80;
        v4 = *(float_u *)&g_149e4f5c0 * 3e-5f * a1->f0x4a0_f32;
        *(uint64_u *)&g_147455e80 = v2;
        v5 = v4 * (float)v3;
    } else {
        v5 = 3.4028235e38f;
    }
    *(ptr_u *)&local_70[8] = a1;
    v6 = (void *)a1->f0x4e0_64;
    v7 = a1->f0x4dc_32;
    if (v7 != 0) {
        v8 = *(uint64_u *)QueryPerformanceCounter;
        v9 = ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3);
        v10 = 0;
        do {
            ((fn_t)v8)(local_70);
            if ((float)(int64_t)(*(uint64_u *)local_70 - local_60) * *(float_u *)&g_149e4f5c0 >= v5) break;
            v11 = *(uint32_u *)(((char *)(v6)) + v10);
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 == 0x1ffff) goto continue_b14;
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
            if (v13 == NULL) goto continue_b14;
            v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
            v15 = (v14 >> 17) & 0x3ff;
            if (v15 != v11 >> 22) goto continue_b14;
            v16 = v13->f0x30_32;
            v17 = v14 & v16;
            if (v17 != v16) goto continue_b14;
            v18 = (void *)v13->f0x0_64;
            if (v18 != NULL) {
                v19 = ((char *)(v18)) + (uint32_t)v12 * v13->f0x8_32;
                VCALL(v19, 64)(v19, 3, v17, v15);
            }
        continue_b14:
            v10 = v10 + 12;
        } while (v9 != v10);
    }
    v20 = ((struct s_14110c770_0 *)(*(ptr_u *)&local_70[8]));
    v21 = (void *)v20->f0x4f0_64;
    v22 = v20->f0x4ec_32;
    if (v22 != 0) {
        v24 = ((uint64_t)v22 << 2) + ((uint64_t)v22 << 3);
        v23 = *(uint64_u *)QueryPerformanceCounter;
        v25 = 0;
        do {
            ((fn_t)v23)(local_70);
            if ((float)(int64_t)(*(uint64_u *)local_70 - local_60) * *(float_u *)&g_149e4f5c0 >= v5) break;
            v26 = ((char *)(v21)) + v25;
            *(uint32_u *)local_70 = *(uint32_u *)(((char *)(v26)) + 4);
            if ((uint8_t)sub_14503f530(local_70, 113) != 0) goto continue_b25;
            v27 = *(uint32_u *)v26;
            v28 = (uint64_t)v27 & 0x1ffff;
            if (v28 == 0x1ffff) goto continue_b25;
            v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
            if (v29 == NULL) goto continue_b25;
            v30 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
            v31 = (v30 >> 17) & 0x3ff;
            if (v31 != v27 >> 22) goto continue_b25;
            v32 = v29->f0x30_32;
            v33 = v30 & v32;
            if (v33 != v32) goto continue_b25;
            v34 = (void *)v29->f0x0_64;
            if (v34 != NULL) {
                v35 = ((char *)(v34)) + (uint32_t)v28 * v29->f0x8_32;
                VCALL(v35, 64)(v35, 3, v33, v31);
            }
        continue_b25:
            v25 = v25 + 12;
        } while (v24 != v25);
    }
    if (v20->f0x4a4_8 != 1) {
        if (v20->f0x518_32 != 0) {
            if (v20->f0x514_32 != 0) {
                memset(((void *)(v20->f0x508_64)), 0, (uint64_t)v20->f0x510_32 << 2);
            }
            v20->f0x518_32 = 0;
        }
    } else {
        v36 = (void *)v20->f0x500_64;
        v37 = v20->f0x4fc_32;
        if (v37 == 0) {
            v20->f0xdf4_32 = v20->f0xdf4_32 + 1;
        } else {
            v38 = *(uint64_u *)QueryPerformanceCounter;
            v39 = ((uint64_t)v37 << 2) + ((uint64_t)v37 << 3);
            v40 = 0;
            v41 = 0;
            do {
                ((fn_t)v38)(local_70);
                if ((float)(int64_t)(*(uint64_u *)local_70 - local_60) * *(float_u *)&g_149e4f5c0 >= v5) break;
                v42 = ((char *)(v36)) + v40;
                v43 = ((char *)(v42)) + 4;
                *(uint32_u *)local_70 = *(uint32_u *)v43;
                if ((uint8_t)sub_14503f530(local_70, 113) != 0) goto continue_b41;
                v44 = *(uint32_u *)v42;
                v45 = (uint64_t)v44 & 0x1ffff;
                if (v45 == 0x1ffff) goto continue_b41;
                v46 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3))));
                if (v46 == NULL) goto continue_b41;
                v47 = *(uint32_u *)(v46->f0x28_64 + (v45 << 2));
                if (((v47 >> 17) & 0x3ff) != v44 >> 22) goto continue_b41;
                v48 = v46->f0x30_32;
                if ((v47 & v48) != v48) goto continue_b41;
                v49 = (void *)v46->f0x0_64;
                if (__builtin_expect(!!(v49 != NULL), 0)) {
                    v50 = (uint32_t)v45 * v46->f0x8_32;
                    v51 = ((struct s_1401a3360_32 *)(*(ptr_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14ab5d128 << 3))));
                    sub_144da2470(v51->f0x8_32, v51->f0xc_32, local_70, *(uint32_u *)v43);
                    v52 = ((struct s_142279e50_39 *)(*(ptr_u *)&local_70[8]));
                    v53 = *(uint32_u *)local_70 & 0x3fffff;
                    v54 = v53 == 0x3fffff ? 0xffffffff : v53;
                    v55 = v52->f0x508_64 + ((uint64_t)(v54 >> 5) << 2);
                    v56 = *(uint32_u *)v55;
                    if (__builtin_expect(!!(!((v56 >> (v54 & 0x1f)) & 1)), 1)) {
                        *(uint32_u *)v55 = ((uint32_t)1 << ((uint8_t)v54 & 0x1f)) | v56;
                        v52->f0x518_32 = v52->f0x518_32 + 1;
                        v41 = v41 + 1;
                    }
                    v57 = ((char *)(v49)) + v50;
                    VCALL(v57, 64)(v57, 3, v56, v52);
                    if (v41 >= 30) {
                        v58 = *(uint64_u *)&local_70[8] + 3572;
                        *(uint32_u *)v58 = *(uint32_u *)v58 + 1;
                        return;
                    }
                }
            continue_b41:
                v40 = v40 + 12;
            } while (v39 != v40);
            v20 = ((struct s_14110c770_0 *)(*(ptr_u *)&local_70[8]));
            v20->f0xdf4_32 = v20->f0xdf4_32 + 1;
            if (__builtin_expect(!!(v41 != 0), 0)) {
                return;
            }
        }
        if ((uint8_t)sub_14227a6b0(v20) == 0) {
            v20->f0xdf0_32 = v20->f0xdf0_32 + 1;
        }
    }
    return;
}

uint64_t class_14619bac0::sub_14227a320(uint32_t a2, uint32_t a3, uint64_t x1)
{
    struct class_14619bac0 *self = this;
    uint32_t v1, v8, v10, v15, v16, v17, v23, v24, v25, v28, v30, v31, v32, v35, v37, v38, v39;
    void *v2, *v19;
    uint64_t v3, v11, v12, v13, v14, v18, v20, v21, v22, v27, v29, v34, v36, v41;
    struct s_14227a320_32 *v4;
    uint8_t v5;
    float v6;
    struct s_14227a320_33 *v7;
    bool v9, v26, v33, v40;
    uint8_t local_12a0[8];
    uint8_t local_1298[1544];
    uint8_t local_c90[1544];
    uint8_t local_688[1536];

    __chkstk();
    v1 = a3 - a2;
    *(uint64_u *)&local_c90[1536] = 128;
    *(uint64_u *)&local_1298[1536] = 128;
    *(uint64_u *)local_12a0 = 128;
    if (__builtin_expect(!!(a3 <= a2), 0)) {
        v2 = (void *)128;
    } else {
        v3 = a2;
        for (;;) {
            v2 = (void *)self->f0x4d0_64;
            v4 = ((struct s_14227a320_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if ((int8_t)v4->f0x31_8 < 0 || (v4->f0x35_8 & 0x40) != 0) goto continue_b16;
            if (__builtin_expect(!!((v4->f0xb4_32 & 0x3e) != 24), 1)) {
                v2 = (void *)VCALL(v4, 10)(v4);
                if ((uint8_t)(uint64_t)v2 == 0) goto continue_b16;
            }
            v5 = v4->f0x30_8;
            v6 = v4->f0xc8_f32;
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
            v2 = (void *)(((uint64_t)v4 - v7->f0x0_64) / v7->f0x8_32);
            v8 = (uint64_t)v2 << 2;
            if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v5 << 4)) + ((uint64_t)(v8 >> 5) << 2)) >> ((uint8_t)v8 & 0x1f)) & 8) == 0) {
                v6 = f32_max_x86(0.0f, v6 + -1.0f);
                v4->f0xc8_f32 = v6;
            }
            if (v6 >= 6.0f) goto continue_b16;
            if (__builtin_expect(!!(!(0.0f > v6)), 0)) {
                v9 = f32_unordered(v6, 0.0f);
                if (__builtin_expect(!!(f32_lessgreater(v6, 0.0f) || v9), 0)) {
                    if (self->f0x4a4_8 != 1) goto continue_b16;
                    v10 = *(uint32_u *)&local_12a0[4];
                    if (v10 == *(uint32_u *)local_12a0) {
                        v11 = *(uint32_u *)&local_c90[1540];
                        break;
                    }
                    if (!((self->f0xe00_32 >> ((uint32_t)v4->f0x96_8 & 0xf)) & 1)) goto continue_b16;
                    v12 = v10;
                    v13 = (uint64_t)&local_12a0[4];
                    v14 = (uint64_t)local_1298;
                } else {
                    v15 = *(uint32_u *)&local_1298[1540];
                    if (v15 == *(uint32_u *)&local_1298[1536]) {
                        v11 = *(uint32_u *)&local_c90[1540];
                        break;
                    }
                    v12 = v15;
                    v13 = (uint64_t)&local_1298[1540];
                    v14 = (uint64_t)local_c90;
                }
            } else {
                v16 = *(uint32_u *)&local_c90[1540];
                if (v16 == *(uint32_u *)&local_c90[1536]) {
                    v11 = v16;
                    break;
                }
                v12 = v16;
                v13 = (uint64_t)&local_c90[1540];
                v14 = (uint64_t)local_688;
            }
            *(uint32_u *)v13 = v12 + 1;
            v17 = (uint32_t)(uint64_t)v2 & 0x1ffff;
            v18 = v14 + (uint64_t)(uint32_t)v12 * 12;
            v19 = *(ptr_u *)&g_14abcd210;
            v20 = *(uint32_u *)&g_14ab5d128;
            *(uint32_u *)v18 = (((uint32_t)v5 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
            v2 = *(ptr_u *)(((char *)(v19)) + (v20 << 3));
            sub_144d9edb0(*(uint32_u *)(((char *)(v2)) + 8), ((void *)(v18 + 4)), *(uint32_u *)(v4->f0x20_64 + 92));
            *(float_u *)(v18 + 8) = v6;
        continue_b16:
            if (v1 == 1) {
                v11 = *(uint32_u *)&local_c90[1540];
                break;
            }
            v3 = v3 + 1;
            v1 = v1 - 1;
        }
        if ((uint32_t)v11 != 0) {
            v21 = (uint32_t)v11;
            v22 = (v21 << 2) + (v21 << 3);
            v23 = self->f0x4d8_32;
            v2 = (void *)(uint64_t)self->f0x4dc_32;
            for (;;) {
                v24 = (uint64_t)v2 + v11;
                if (v24 > v23) break;
                v25 = atomic_cas32((uint64_t)&self->f0x4dc_32, (uint32_t)(uint64_t)v2, v24);
                v26 = (uint32_t)(uint64_t)v2 == v25;
                v27 = v26 ? (uint64_t)v2 : (uint64_t)v25;
                if ((uint32_t)(uint64_t)v2 == v25) {
                    v2 = (void *)memcpy(((void *)((uint64_t)(uint32_t)v27 * 12 + self->f0x4e0_64)), local_688, v22);
                    break;
                }
                v2 = (void *)v27;
            }
        }
    }
    v28 = *(uint32_u *)&local_1298[1540];
    if (__builtin_expect(!!(v28 != 0), 0)) {
        v29 = ((uint64_t)v28 << 2) + ((uint64_t)v28 << 3);
        v30 = self->f0x4e8_32;
        v2 = (void *)(uint64_t)self->f0x4ec_32;
        for (;;) {
            v31 = (uint64_t)v2 + v28;
            if (v31 > v30) break;
            v32 = atomic_cas32((uint64_t)&self->f0x4ec_32, (uint32_t)(uint64_t)v2, v31);
            v33 = (uint32_t)(uint64_t)v2 == v32;
            v34 = v33 ? (uint64_t)v2 : (uint64_t)v32;
            if ((uint32_t)(uint64_t)v2 == v32) {
                v2 = (void *)memcpy(((void *)((uint64_t)(uint32_t)v34 * 12 + self->f0x4f0_64)), local_c90, v29);
                break;
            }
            v2 = (void *)v34;
        }
    }
    v35 = *(uint32_u *)&local_12a0[4];
    if (__builtin_expect(!!(v35 == 0), 1)) {
        return (uint64_t)v2;
    }
    v36 = ((uint64_t)v35 << 2) + ((uint64_t)v35 << 3);
    v37 = self->f0x4f8_32;
    v2 = (void *)(uint64_t)self->f0x4fc_32;
    for (;;) {
        v38 = (uint64_t)v2 + v35;
        if (v38 > v37) {
            return (uint64_t)v2;
        }
        v39 = atomic_cas32((uint64_t)&self->f0x4fc_32, (uint32_t)(uint64_t)v2, v38);
        v40 = (uint32_t)(uint64_t)v2 == v39;
        v41 = v40 ? (uint64_t)v2 : (uint64_t)v39;
        if ((uint32_t)(uint64_t)v2 != v39) {
            v2 = (void *)v41;
        } else {
            break;
        }
    }
    v2 = (void *)memcpy(((void *)((uint64_t)(uint32_t)v41 * 12 + self->f0x500_64)), local_1298, v36);
    return (uint64_t)v2;
}

int8_t sub_14227a6b0(struct s_14227a6b0_0 *a1)
{
    int32_t v1;
    uint32_t v2;

    v1 = a1->f0xdfc_32;
    if (v1 <= 5) {
        a1->f0xdfc_32 = v1 + 1;
        v2 = *(uint32_u *)(g_14619b5b4 + ((int64_t)v1 << 2));
        a1->f0xe00_32 = a1->f0xe00_32 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
        *(uint32_u *)(g_149f36104 + ((uint64_t)v2 << 2)) = 0x40c00000;
        if (v1 == 1 && a1->f0xe0a_8 != 0) {
            *(uint8_t *)&g_1498cc2a6 = 1;
        }
    }
    return v1 < 6;
}

void sub_14227a720(struct s_14227a720_0 *a1, struct s_14227a720_0 *a2, uint64_t a3)
{
    uint64_t v1, v4, v9, v13, v15, v16, v17, v22, v26, v28, v30, v34, v38, v40, v41, v48, v51, v53, v57,
        v59, v61, v68, v76, v78, v80, v84, v88, v91, v93, v94, v99, v102, v105, v114, v118, v123, v128,
        v137;
    struct s_14227a720_0 *v2, *v5, *v11, *v62, *v63, *v64, *v69, *v73, *v81, *v113, *v134, *v135, *v138,
        *v139;
    void *v3, *v10, *v18, *v19, *v23, *v24, *v31, *v32, *v35, *v36, *v42, *v43, *v45, *v46, *v49, *v71,
        *v74, *v82, *v85, *v86, *v89, *v92, *v96, *v97, *v100, *v106, *v107, *v109, *v110, *v111, *v112,
        *v115, *v124, *v125, *v126, *v127, *v130, *v131, *v132, *v133, *v140;
    float v6, v7, v20, v29, v44, v54, v55, v65, v66, v70, v72, v101, v116, v136;
    uint32_t v8, v12, v14, v21, v25, v27, v33, v37, v39, v47, v50, v52, v56, v58, v60, v67, v75, v77,
        v79, v83, v87, v90;
    int64_t v95, v98, v103, v104, v108, v117, v119, v120, v121, v122, v129;
    uint64_t local_68;
    uint32_t local_60;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 395), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = ((char *)((void *)a2)) - 12;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = ((struct s_1404a2750_0 *)(((char *)((void *)a1)) + ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 2) * -6148914691236517205) >> 1) * 12));
                if (!((int64_t)v4 < 481)) {
                    v16 = ((v4 >> 2) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                    v17 = v16 * 12;
                    v18 = ((char *)((void *)a1)) + v17;
                    v19 = ((char *)(v18)) + 8;
                    v20 = *(float_u *)v19;
                    if (a1->f0x8_f32 > v20) {
                        v21 = *(uint32_u *)v19;
                        local_60 = v21;
                        v22 = *(uint64_u *)v18;
                        local_68 = v22;
                        *(uint32_u *)v19 = a1->f0x8_32;
                        *(uint64_u *)v18 = a1->f0x0_64;
                        a1->f0x8_32 = v21;
                        a1->f0x0_64 = v22;
                        v20 = *(float_u *)v19;
                    }
                    v23 = ((char *)((void *)a1)) + v16 * 24;
                    v24 = ((char *)(v23)) + 8;
                    if (v20 > *(float_u *)v24) {
                        v25 = *(uint32_u *)v24;
                        local_60 = v25;
                        v26 = *(uint64_u *)v23;
                        local_68 = v26;
                        *(uint32_u *)v24 = *(uint32_u *)v19;
                        *(uint64_u *)v23 = *(uint64_u *)v18;
                        *(uint32_u *)v19 = v25;
                        *(uint64_u *)v18 = v26;
                        if (a1->f0x8_f32 > *(float_u *)v19) {
                            v27 = *(uint32_u *)v19;
                            local_60 = v27;
                            v28 = *(uint64_u *)v18;
                            local_68 = v28;
                            *(uint32_u *)v19 = a1->f0x8_32;
                            *(uint64_u *)v18 = a1->f0x0_64;
                            a1->f0x8_32 = v27;
                            a1->f0x0_64 = v28;
                        }
                    }
                    v29 = v5->f0x8_f32;
                    v30 = ((-v16 << 1) - v16) << 2;
                    v31 = ((char *)((void *)v5)) + v30;
                    v32 = ((char *)(v31)) + 8;
                    if (*(float_u *)v32 > v29) {
                        v33 = v5->f0x8_32;
                        local_60 = v33;
                        v34 = v5->f0x0_64;
                        local_68 = v34;
                        v5->f0x8_32 = *(uint32_u *)v32;
                        v5->f0x0_64 = *(uint64_u *)v31;
                        *(uint32_u *)v32 = v33;
                        *(uint64_u *)v31 = v34;
                        v29 = v5->f0x8_f32;
                    }
                    v35 = ((char *)((void *)v5)) + v17;
                    v36 = ((char *)(v35)) + 8;
                    if (v29 > *(float_u *)v36) {
                        v37 = *(uint32_u *)v36;
                        local_60 = v37;
                        v38 = *(uint64_u *)v35;
                        local_68 = v38;
                        *(uint32_u *)v36 = v5->f0x8_32;
                        *(uint64_u *)v35 = v5->f0x0_64;
                        v5->f0x8_32 = v37;
                        v5->f0x0_64 = v38;
                        if (*(float_u *)v32 > v5->f0x8_f32) {
                            v39 = v5->f0x8_32;
                            local_60 = v39;
                            v40 = v5->f0x0_64;
                            local_68 = v40;
                            v5->f0x8_32 = *(uint32_u *)v32;
                            v5->f0x0_64 = *(uint64_u *)v31;
                            *(uint32_u *)v32 = v39;
                            *(uint64_u *)v31 = v40;
                        }
                    }
                    v41 = v16 << 1;
                    v42 = ((char *)(v3)) + v30;
                    v43 = ((char *)(v42)) + 8;
                    v44 = *(float_u *)v43;
                    v45 = ((char *)(v3)) + (((-v41 << 1) - v41) << 2);
                    v46 = ((char *)(v45)) + 8;
                    if (*(float_u *)v46 > v44) {
                        v47 = *(uint32_u *)v43;
                        local_60 = v47;
                        v48 = *(uint64_u *)v42;
                        local_68 = v48;
                        *(uint32_u *)v43 = *(uint32_u *)v46;
                        *(uint64_u *)v42 = *(uint64_u *)v45;
                        *(uint32_u *)v46 = v47;
                        *(uint64_u *)v45 = v48;
                        v44 = *(float_u *)v43;
                    }
                    v49 = ((char *)((void *)a2)) - 4;
                    if (v44 > *(float_u *)v49) {
                        v50 = *(uint32_u *)v49;
                        local_60 = v50;
                        v51 = *(uint64_u *)v3;
                        local_68 = v51;
                        *(uint32_u *)v49 = *(uint32_u *)v43;
                        *(uint64_u *)v3 = *(uint64_u *)v42;
                        *(uint32_u *)v43 = v50;
                        *(uint64_u *)v42 = v51;
                        if (*(float_u *)v46 > *(float_u *)v43) {
                            v52 = *(uint32_u *)v43;
                            local_60 = v52;
                            v53 = *(uint64_u *)v42;
                            local_68 = v53;
                            *(uint32_u *)v43 = *(uint32_u *)v46;
                            *(uint64_u *)v42 = *(uint64_u *)v45;
                            *(uint32_u *)v46 = v52;
                            *(uint64_u *)v45 = v53;
                        }
                    }
                    v54 = v5->f0x8_f32;
                    if (!(*(float_u *)v19 > v54)) {
                        v55 = v54;
                    } else {
                        v56 = v5->f0x8_32;
                        local_60 = v56;
                        v57 = v5->f0x0_64;
                        local_68 = v57;
                        v5->f0x8_32 = *(uint32_u *)v19;
                        v5->f0x0_64 = *(uint64_u *)v18;
                        *(uint32_u *)v19 = v56;
                        *(uint64_u *)v18 = v57;
                        v55 = v5->f0x8_f32;
                    }
                    if (!(v55 > *(float_u *)v43)) {
                        v11 = v5;
                    } else {
                        v58 = *(uint32_u *)v43;
                        local_60 = v58;
                        v59 = *(uint64_u *)v42;
                        local_68 = v59;
                        *(uint32_u *)v43 = v5->f0x8_32;
                        *(uint64_u *)v42 = v5->f0x0_64;
                        v5->f0x8_32 = v58;
                        v5->f0x0_64 = v59;
                        if (!(*(float_u *)v19 > v5->f0x8_f32)) {
                            v11 = v5;
                        } else {
                            v60 = v5->f0x8_32;
                            local_60 = v60;
                            v61 = v5->f0x0_64;
                            local_68 = v61;
                            v5->f0x8_32 = *(uint32_u *)v19;
                            v5->f0x0_64 = *(uint64_u *)v18;
                            *(uint32_u *)v19 = v60;
                            *(uint64_u *)v18 = v61;
                            v11 = v5;
                        }
                    }
                } else {
                    v6 = v5->f0x8_f32;
                    if (!(a1->f0x8_f32 > v6)) {
                        v7 = v6;
                    } else {
                        v8 = v5->f0x8_32;
                        local_60 = v8;
                        v9 = v5->f0x0_64;
                        local_68 = v9;
                        v5->f0x8_32 = a1->f0x8_32;
                        v5->f0x0_64 = a1->f0x0_64;
                        a1->f0x8_32 = v8;
                        a1->f0x0_64 = v9;
                        v7 = v5->f0x8_f32;
                    }
                    v10 = ((char *)((void *)a2)) - 4;
                    if (__builtin_expect(!!(!(v55 > *(float_u *)v43)), 0)) {
                        v11 = v5;
                    } else {
                        v12 = *(uint32_u *)v10;
                        local_60 = v12;
                        v13 = *(uint64_u *)v3;
                        local_68 = v13;
                        *(uint32_u *)v10 = v5->f0x8_32;
                        *(uint64_u *)v3 = v5->f0x0_64;
                        v5->f0x8_32 = v12;
                        v5->f0x0_64 = v13;
                        if (__builtin_expect(!!(!(*(float_u *)v19 > v5->f0x8_f32)), 0)) {
                            v11 = v5;
                        } else {
                            v14 = v5->f0x8_32;
                            local_60 = v14;
                            v15 = v5->f0x0_64;
                            local_68 = v15;
                            v5->f0x8_32 = a1->f0x8_32;
                            v5->f0x0_64 = a1->f0x0_64;
                            a1->f0x8_32 = v14;
                            a1->f0x0_64 = v15;
                            v11 = v5;
                        }
                    }
                }
                while ((uint64_t)v11 > (uint64_t)a1) {
                    if (f32_lessgreater(*(float_u *)(((char *)((void *)v11)) - 4), v11->f0x8_f32)) break;
                    v11 = ((struct s_1404a2750_0 *)(((char *)((void *)v11)) - 12));
                }
                v62 = ((struct s_1404a2750_0 *)(((char *)((void *)v5)) + 12));
                while ((uint64_t)v62 < (uint64_t)a2) {
                    if (f32_lessgreater(v62->f0x8_f32, v11->f0x8_f32)) break;
                    v62 = ((struct s_1404a2750_0 *)(((char *)((void *)v62)) + 12));
                }
                v63 = v62;
                v64 = v11;
                for (;;) {
                    if ((uint64_t)v62 < (uint64_t)a2) {
                        v65 = v11->f0x8_f32;
                        v66 = v62->f0x8_f32;
                        if (!(v66 > v65)) {
                            if (v65 > v66) goto L_b52;
                            if (v62 != v63) {
                                v67 = v63->f0x8_32;
                                local_60 = v67;
                                v68 = v63->f0x0_64;
                                local_68 = v68;
                                v63->f0x0_64 = v62->f0x0_64;
                                v63->f0x8_32 = v62->f0x8_32;
                                v62->f0x8_32 = v67;
                                v62->f0x0_64 = v68;
                            }
                            v63 = ((struct s_1404a2750_0 *)(((char *)((void *)v63)) + 12));
                        }
                        v62 = ((struct s_1404a2750_0 *)(((char *)((void *)v62)) + 12));
                        continue;
                    }
                L_b52:
                    if ((uint64_t)v64 <= (uint64_t)a1) {
                        v69 = v64;
                    } else {
                        do {
                            v70 = v11->f0x8_f32;
                            v69 = ((struct s_1404a2750_0 *)(((char *)((void *)v64)) - 12));
                            v71 = ((char *)((void *)v64)) - 4;
                            v72 = *(float_u *)v71;
                            if (!(v70 > v72)) {
                                if (v72 > v70) {
                                    v69 = v64;
                                    goto L_b62;
                                }
                                v73 = ((struct s_1404a2750_0 *)(((char *)((void *)v11)) - 12));
                                if (v64 == v11) {
                                    v11 = v73;
                                } else {
                                    v74 = ((char *)((void *)v11)) - 4;
                                    v75 = *(uint32_u *)v74;
                                    local_60 = v75;
                                    v76 = v73->f0x0_64;
                                    local_68 = v76;
                                    *(uint32_u *)v74 = *(uint32_u *)v71;
                                    v73->f0x0_64 = v69->f0x0_64;
                                    *(uint32_u *)v71 = v75;
                                    v69->f0x0_64 = v76;
                                    v11 = v73;
                                }
                            }
                            v64 = v69;
                        } while ((uint64_t)v64 > (uint64_t)a1);
                    }
                L_b62:
                    if (v62 == a2 && v69 == a1) break;
                    if (v69 == a1) {
                        if (v63 != v62) {
                            v77 = v11->f0x8_32;
                            v78 = v11->f0x0_64;
                            v11->f0x8_32 = v63->f0x8_32;
                            v63->f0x8_32 = v77;
                            v11->f0x0_64 = v63->f0x0_64;
                            v63->f0x0_64 = v78;
                        }
                        v79 = v11->f0x8_32;
                        local_60 = v79;
                        v80 = v11->f0x0_64;
                        local_68 = v80;
                        v11->f0x8_32 = v62->f0x8_32;
                        v62->f0x8_32 = v79;
                        v11->f0x0_64 = v62->f0x0_64;
                        v62->f0x0_64 = v80;
                        v62 = ((struct s_1404a2750_0 *)(((char *)((void *)v62)) + 12));
                        v11 = ((struct s_1404a2750_0 *)(((char *)((void *)v11)) + 12));
                        v63 = ((struct s_1404a2750_0 *)(((char *)((void *)v63)) + 12));
                        v64 = a1;
                    } else {
                        v64 = ((struct s_1404a2750_0 *)(((char *)((void *)v69)) - 12));
                        if (v62 == a2) {
                            v81 = ((struct s_1404a2750_0 *)(((char *)((void *)v11)) - 12));
                            if (v69 != v11) {
                                v82 = ((char *)((void *)v69)) - 4;
                                v83 = *(uint32_u *)v82;
                                v84 = v64->f0x0_64;
                                v85 = ((char *)((void *)v11)) - 4;
                                *(uint32_u *)v82 = *(uint32_u *)v85;
                                *(uint32_u *)v85 = v83;
                                v64->f0x0_64 = v81->f0x0_64;
                                v81->f0x0_64 = v84;
                            }
                            v86 = ((char *)((void *)v11)) - 4;
                            v87 = *(uint32_u *)v86;
                            local_60 = v87;
                            v88 = v81->f0x0_64;
                            local_68 = v88;
                            v89 = ((char *)((void *)v63)) - 4;
                            *(uint32_u *)v86 = *(uint32_u *)v89;
                            v63 = ((struct s_1404a2750_0 *)(((char *)((void *)v63)) - 12));
                            v81->f0x0_64 = v63->f0x0_64;
                            *(uint32_u *)v89 = v87;
                            v63->f0x0_64 = v88;
                            v11 = v81;
                        } else {
                            v90 = v62->f0x8_32;
                            local_60 = v90;
                            v91 = v62->f0x0_64;
                            local_68 = v91;
                            v92 = ((char *)((void *)v69)) - 4;
                            v62->f0x8_32 = *(uint32_u *)v92;
                            v62->f0x0_64 = v64->f0x0_64;
                            *(uint32_u *)v92 = v90;
                            v64->f0x0_64 = v91;
                            v62 = ((struct s_1404a2750_0 *)(((char *)((void *)v62)) + 12));
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v11 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v63)) {
                    sub_14227a720(v63, a2, a3);
                    v2 = v11;
                    a2 = v11;
                } else {
                    sub_14227a720(a1, v11, a3);
                    v2 = a2;
                    a1 = v63;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 396) goto L_b1;
            } while (a3 != 0);
        }
        v93 = (v1 >> 2) * 0xaaaaaaaaaaaaaaab;
        v94 = v93 - 1;
        v95 = v94 >> 1;
        v96 = ((char *)((void *)a1)) + v94 * 12;
        v97 = ((char *)((void *)a1)) + ((v95 + (v94 & 0xfffffffffffffffe)) << 2);
        v98 = v93 >> 1;
        for (;;) {
            v99 = v98 - 1;
            v100 = ((char *)((void *)a1)) + v99 * 12;
            v101 = *(float_u *)(((char *)(v100)) + 8);
            v102 = *(uint64_u *)v100;
            if (v98 > v95) {
                v103 = v99;
            } else {
                v104 = v99;
                do {
                    v105 = v104 << 1;
                    v103 = v105 + 1;
                    if (!(*(float_u *)(((char *)((void *)a1)) + v103 * 12 + 8) > *(float_u *)(((char *)((void *)a1)) + v104 * 24 + 32))) {
                        v103 = v105 + 2;
                    }
                    v106 = ((char *)((void *)a1)) + v103 * 12;
                    v107 = ((char *)((void *)a1)) + v104 * 12;
                    *(uint32_u *)(((char *)(v107)) + 8) = *(uint32_u *)(((char *)(v106)) + 8);
                    *(uint64_u *)v107 = *(uint64_u *)v106;
                    v104 = v103;
                } while (v104 < v95);
            }
            if (((uint8_t)v93 & 1) == 0 && v103 == v95) {
                *(uint32_u *)(((char *)(v97)) + 8) = *(uint32_u *)(((char *)(v96)) + 8);
                *(uint64_u *)v97 = *(uint64_u *)v96;
                v103 = v94;
            }
            if (v103 >= v98) {
                for (;;) {
                    v108 = (v103 - 1) >> 1;
                    v109 = ((char *)((void *)a1)) + v108 * 12;
                    v110 = ((char *)(v109)) + 8;
                    if (!(v101 > *(float_u *)v110)) break;
                    v111 = ((char *)((void *)a1)) + v103 * 12;
                    *(uint32_u *)(((char *)(v111)) + 8) = *(uint32_u *)v110;
                    *(uint64_u *)v111 = *(uint64_u *)v109;
                    if (v108 < v98) {
                        v103 = v108;
                        break;
                    }
                    v103 = v108;
                }
            }
            v112 = ((char *)((void *)a1)) + v103 * 12;
            *(uint64_u *)v112 = v102;
            *(float_u *)(((char *)(v112)) + 8) = v101;
            if (v98 > 1) {
                v98 = v99;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 13) {
            return;
        }
        for (;;) {
            v113 = ((struct s_1404a2750_0 *)(((char *)((void *)a2)) - 12));
            v114 = v113->f0x0_64;
            v115 = ((char *)((void *)a2)) - 4;
            v116 = *(float_u *)v115;
            v113->f0x0_64 = a1->f0x0_64;
            *(uint32_u *)v115 = a1->f0x8_32;
            v117 = (uint64_t)v113 - (uint64_t)a1;
            v118 = (v117 >> 2) * -6148914691236517205;
            v119 = v118 - 1;
            v120 = v119 >> 1;
            if (v120 < 1) {
                v121 = 0;
            } else {
                v122 = 0;
                do {
                    v123 = v122 << 1;
                    v121 = v123 + 1;
                    if (__builtin_expect(!!(!(*(float_u *)(((char *)((void *)a1)) + v121 * 12 + 8) > *(float_u *)(((char *)((void *)a1)) + v122 * 24 + 32))), 1)) {
                        v121 = v123 + 2;
                    }
                    v124 = ((char *)((void *)a1)) + v121 * 12;
                    v125 = ((char *)((void *)a1)) + v122 * 12;
                    *(uint32_u *)(((char *)(v125)) + 8) = *(uint32_u *)(((char *)(v124)) + 8);
                    *(uint64_u *)v125 = *(uint64_u *)v124;
                    v122 = v121;
                } while (v122 < v120);
            }
            if (((uint8_t)v118 & 1) == 0 && v121 == v120) {
                v126 = ((char *)((void *)a1)) + v119 * 12;
                v127 = ((char *)((void *)a1)) + v120 * 12;
                *(uint32_u *)(((char *)(v127)) + 8) = *(uint32_u *)(((char *)(v126)) + 8);
                *(uint64_u *)v127 = *(uint64_u *)v126;
                v121 = v119;
            }
            if (v121 < 1) goto continue_b107;
            for (;;) {
                v128 = v121 - 1;
                v129 = v128 >> 1;
                v130 = ((char *)((void *)a1)) + ((v129 + (v128 & 0xfffffffffffffffe)) << 2);
                v131 = ((char *)(v130)) + 8;
                if (!(v116 > *(float_u *)v131)) break;
                v132 = ((char *)((void *)a1)) + v121 * 12;
                *(uint32_u *)(((char *)(v132)) + 8) = *(uint32_u *)v131;
                *(uint64_u *)v132 = *(uint64_u *)v130;
                if (v128 <= 1) {
                    v121 = 0;
                    break;
                }
                v121 = v129;
            }
        continue_b107:
            v133 = ((char *)((void *)a1)) + v121 * 12;
            *(uint64_u *)v133 = v114;
            *(float_u *)(((char *)(v133)) + 8) = v116;
            if (v117 <= 12) {
                return;
            }
            a2 = v113;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0xc_64 == a2) {
        return;
    }
    v134 = a1;
    v135 = ((struct s_1404a2750_0 *)(((char *)((void *)a1)) + 12));
    for (;;) {
        v136 = v134->f0x14_f32;
        v137 = v134->f0xc_64;
        if (__builtin_expect(!!(!(a1->f0x8_f32 > v136)), 0)) {
            if (!(*(float_u *)(((char *)((void *)v135)) - 4) > v136)) {
                v138 = v135;
            } else {
                v139 = v135;
                for (;;) {
                    v139->f0x8_32 = *(uint32_u *)(((char *)((void *)v139)) - 4);
                    v138 = ((struct s_1404a2750_0 *)(((char *)((void *)v139)) - 12));
                    v139->f0x0_64 = v138->f0x0_64;
                    if (*(float_u *)(((char *)((void *)v139)) - 16) > v136) {
                        v139 = v138;
                    } else {
                        break;
                    }
                }
            }
            v138->f0x0_64 = v137;
            v140 = ((char *)((void *)v138)) + 8;
        } else {
            sub_140301860(a1, v135, ((char *)((void *)v134)) + 24);
            a1->f0x0_64 = v137;
            v140 = ((char *)((void *)a1)) + 8;
        }
        *(float_u *)v140 = v136;
        if ((void *)&v135->f0xc_64 != a2) {
            v134 = v135;
            v135 = ((struct s_1404a2750_0 *)(((char *)((void *)v135)) + 12));
        } else {
            break;
        }
    }
    return;
}

int32_t sub_14227b0e0(struct s_14227b0e0_0 *a1, struct s_14227b0e0_1 *a2)
{
    uint32_t v1, v6;
    uint64_t v2;
    uint8_t v3;
    struct s_14227b0e0_32 *v4;
    void *v5, *v7;
    uint32_t local_2c;

    v1 = (uint32_t)a2->f0x1a_16 & 0x1e0;
    if ((uint16_t)v1 != 160) {
        v2 = v1;
    } else {
        v3 = a2->f0x16_8;
        v4 = (struct s_14227b0e0_32 *)sub_144e4f4e0(v3);
        sub_144e4f4b0(a2->f0x0_32, v3, &local_2c);
        v2 = sub_14503f4a0(v4->f0x8_32, local_2c);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
            v5 = (void *)a1->f0x0_64;
            v6 = atomic_add32((uint64_t)v5, 1);
            v7 = (void *)a1->f0x8_64;
            if (v6 >= *(uint32_u *)(((char *)(v7)) + 4)) {
                v2 = v6;
            } else {
                *(uint32_u *)(((char *)(v7)) + ((uint64_t)v6 << 2) + 8) = a2->f0x0_32;
                v2 = v6;
            }
        }
    }
    return v2;
}

void sub_14227b160(void)
{
    struct s_142596a10_0 *v1;

    sub_1422798e0();
    sub_145b13a00();
    sub_14227b280();
    sub_14227b2a0();
    sub_14227b2c0();
    sub_14227b2e0();
    sub_145ca7c80();
    sub_1422272d0();
    sub_142227f10();
    sub_145b78ce0();
    sub_145b78da0();
    sub_145abec40();
    sub_145b78e60();
    sub_145b78f20();
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14a024230 + 272))(&g_14a024230);
    sub_1459730e0();
    sub_1459889f0();
    sub_145b78fe0();
    sub_145b790a0();
    sub_145b79160();
    sub_145b79220();
    sub_145b792e0();
    sub_145b793a0();
    sub_145b79460();
    sub_145b79520();
    sub_14227b300();
    sub_145b795e0();
    sub_145b796a0();
    sub_145b79760();
    sub_145b79820();
    sub_145b798e0();
    sub_145b799a0();
    sub_145b79a60();
    sub_145b79b20();
    sub_145b79be0();
    sub_145a798a0();
    sub_145ab7a00();
    sub_145ab1490();
    sub_145bcef20();
    sub_143a8dda0();
    sub_145ae8730();
    sub_14258df70();
    v1 = (struct s_142596a10_0 *)sub_144d9eda0();
    sub_142596a10(v1);
    if (*(uint64_u *)&g_147bc5d90 == 0) {
        __trap("bp");
    }
    sub_145ca7f70();
    sub_145ca7d50();
    sub_145ca7d90();
    sub_1458d2b40();
    sub_1444b6980(); return;
}

void sub_14227b280(void)
{
    sub_14227b5a0();
    sub_1419c2430(((struct class_1461ced80 *)(&g_14a92e700))); return;
}

void sub_14227b2a0(void)
{
    sub_14227b500();
    sub_1419c2430(((struct class_1461ced80 *)(&g_14a92e7d0))); return;
}

void sub_14227b2c0(void)
{
    sub_14227b460();
    sub_1419c2430(((struct class_1461ced80 *)(&g_14ab42e88))); return;
}

void sub_14227b2e0(void)
{
    sub_14227b3c0();
    sub_1419c2430(((struct class_1461ced80 *)(&g_14a92e8a0))); return;
}

void sub_14227b300(void)
{
    sub_14227b320();
    sub_1419c2430(((struct class_1461ced80 *)(&g_14aad3da0))); return;
}

void sub_14227b320(void)
{
    uint64_t v1, v4, v5;
    struct s_14227b320_32 *v2;
    uint32_t v3;

    if (*(uint8_t *)&g_14aad3e48 == 0) {
        v1 = *(uint64_u *)&g_14aad3db8;
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = *(uint32_u *)&g_14aad3db0;
        v4 = sub_144fc21d0(((void *)(*(int8_t *)&g_14aad3dc7 > -1 ? (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb) : (uint64_t)&g_14aad3db8)), 0);
        v5 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, (uint32_t)v4, v3);
        sub_145540ef0(((struct class_146628a10 *)(&g_14aad3dd8)), (uint32_t)v5, 8);
        sub_14554f280(((struct s_1417c8b30_0 *)(&g_14aad3e20)), (uint32_t)v5);
        *(uint32_u *)&g_14aad3db0 = v5;
        *(uint8_t *)&g_14aad3e48 = 1;
    }
    return;
}

void sub_14227b3c0(void)
{
    uint64_t v1, v4, v5;
    struct s_14227b3c0_32 *v2;
    uint32_t v3;

    if (*(uint8_t *)&g_14a92e948 == 0) {
        v1 = *(uint64_u *)&g_14a92e8b8;
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = *(uint32_u *)&g_14a92e8b0;
        v4 = sub_144fc21d0(((void *)(*(int8_t *)&g_14a92e8c7 > -1 ? (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb) : (uint64_t)&g_14a92e8b8)), 0);
        v5 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, (uint32_t)v4, v3);
        sub_145540ef0(((struct class_146628a10 *)(&g_14a92e8d8)), (uint32_t)v5, 8);
        sub_14554f280(((struct s_1417c8b30_0 *)(&g_14a92e920)), (uint32_t)v5);
        *(uint32_u *)&g_14a92e8b0 = v5;
        *(uint8_t *)&g_14a92e948 = 1;
    }
    return;
}

void sub_14227b460(void)
{
    uint64_t v1, v4, v5;
    struct s_14227b460_32 *v2;
    uint32_t v3;

    if (*(uint8_t *)&g_14ab42f30 == 0) {
        v1 = *(uint64_u *)&g_14ab42ea0;
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = *(uint32_u *)&g_14ab42e98;
        v4 = sub_144fc21d0(((void *)(*(int8_t *)&g_14ab42eaf > -1 ? (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb) : (uint64_t)&g_14ab42ea0)), 0);
        v5 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, (uint32_t)v4, v3);
        sub_145540ef0(((struct class_146628a10 *)(&g_14ab42ec0)), (uint32_t)v5, 8);
        sub_14554f280(((struct s_1417c8b30_0 *)(&g_14ab42f08)), (uint32_t)v5);
        *(uint32_u *)&g_14ab42e98 = v5;
        *(uint8_t *)&g_14ab42f30 = 1;
    }
    return;
}

void sub_14227b500(void)
{
    uint64_t v1, v4, v5;
    struct s_14227b500_32 *v2;
    uint32_t v3;

    if (*(uint8_t *)&g_14a92e878 == 0) {
        v1 = *(uint64_u *)&g_14a92e7e8;
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = *(uint32_u *)&g_14a92e7e0;
        v4 = sub_144fc21d0(((void *)(*(int8_t *)&g_14a92e7f7 > -1 ? (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb) : (uint64_t)&g_14a92e7e8)), 0);
        v5 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, (uint32_t)v4, v3);
        sub_145540ef0(((struct class_146628a10 *)(&g_14a92e808)), (uint32_t)v5, 8);
        sub_14554f280(((struct s_1417c8b30_0 *)(&g_14a92e850)), (uint32_t)v5);
        *(uint32_u *)&g_14a92e7e0 = v5;
        *(uint8_t *)&g_14a92e878 = 1;
    }
    return;
}

void sub_14227b5a0(void)
{
    uint64_t v1, v4, v5;
    struct s_14227b5a0_32 *v2;
    uint32_t v3;

    if (*(uint8_t *)&g_14a92e7a8 == 0) {
        v1 = *(uint64_u *)&g_14a92e718;
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = *(uint32_u *)&g_14a92e710;
        v4 = sub_144fc21d0(((void *)(*(int8_t *)&g_14a92e727 > -1 ? (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb) : (uint64_t)&g_14a92e718)), 0);
        v5 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, (uint32_t)v4, v3);
        sub_145540ef0(((struct class_146628a10 *)(&g_14a92e738)), (uint32_t)v5, 8);
        sub_14554f280(((struct s_1417c8b30_0 *)(&g_14a92e780)), (uint32_t)v5);
        *(uint32_u *)&g_14a92e710 = v5;
        *(uint8_t *)&g_14a92e7a8 = 1;
    }
    return;
}

void sub_14227b640(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_14227b6a0(((struct s_140107cf0_0 *)(local_a8)));
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_147455eb0;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(((struct s_140107cf0_0 *)(local_a8)), a1, ((void *)("zmt")), ((struct s_140324330_1 *)(local_90)));
    return;
}

void sub_14227b6a0(struct s_14227b6a0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_14684f058;
    return;
}

void sub_14227b6c0(void)
{
    sub_1423d7d90();
    sub_1444b6a20();
    sub_142596530(((struct s_142596530_0 *)(sub_144d9eda0())));
    sub_143a8de80();
    sub_143e45430();
    sub_143e45480();
    sub_144fd22d0(1);
    sub_142595900();
    sub_143e43250(); return;
}

void sub_14227b700(uint32_t a1)
{
    struct s_14227b700_32 *v1;
    struct s_1421b9400_0 *v2;

    if (__builtin_expect(!!(a1 == 8), 0)) {
        sub_14266ae40();
        *(uint8_t *)&g_14aa552d0 = 0;
        sub_142596730(); return;
    }
    if (__builtin_expect(!!(a1 == 4), 0)) {
        sub_142596510();
        v1 = ((struct s_141dac680_32 *)(*(ptr_u *)&g_147f00510));
        if (v1 != NULL) {
            if ((uint8_t)sub_141d4f770(((void *)(v1->f0x2a0_64)), ((struct s_140106fd0_42 *)(v1->f0x2b0_64)), ((void *)(&g_1463011d0))) != 0) {
                if ((uint8_t)((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_141d5ec00(((void *)(&g_1463011d0))) != 0) {
                    ((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_14292e0c0(((void *)(&g_1463011d0))); return;
                }
            }
        }
    } else if (a1 == 1) {
        sub_14375dd70();
        sub_14375ddc0();
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
        if (v2 != NULL) {
            sub_1421b9400(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
        }
        *(uint64_u *)&g_14abbf370 = 0;
    }
    return;
}
