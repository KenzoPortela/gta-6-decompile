#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142300840.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d5b0.h"
#include "americas/src/sub_story/game/scene/scene_1418f8990.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6ade0.h"
#include "americas/src/sub_story/game/text/text_1422ef050.h"
#include "americas/src/sub_story/game/renderer/renderer_1422ef3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1422ef740.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

struct class_1461a91f0 *class_1461a91f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void sub_142300870(uint64_t a1, uint64_t a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    int32_t v4;
    uint8_t local_48[28];

    v1 = a7;
    if ((v1 & 0xfffffffd) == 1) {
        a1 = (uint32_t)a1 + *(uint32_u *)a3;
    }
    v2 = (void *)a6;
    v3 = a5;
    if ((v1 & 0xfffffffe) == 2) {
        a2 = (uint32_t)a2 + *(uint32_u *)a3;
    }
    *(uint64_u *)&local_48[16] = 0;
    *(uint128_t *)local_48 = 0;
    v4 = f32_to_i32_trunc(f32_fma((float)(int32_t)((uint32_t)a2 - (uint32_t)a1), a4, (float)(int32_t)a1));
    ((struct class_146209118 *)((struct class_146209118 *)local_48))->ctor_14((uint64_t)(__noarg));
    *(uint32_u *)&local_48[24] = v4;
    *(ptr_u *)&local_48[16] = (void *)&g_1461af0a8;
    VCALL(v2, 5)(v2, local_48, v3, __noarg, &g_1466253e0);
    *(ptr_u *)local_48 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_48)));
    return;
}

void sub_142300920(uint64_t a1, uint64_t a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;
    uint8_t local_48[28];

    v1 = a7;
    if ((v1 & 0xfffffffd) == 1) {
        a1 = (uint32_t)a1 + *(uint32_u *)a3;
    }
    v2 = (void *)a6;
    v3 = a5;
    if ((v1 & 0xfffffffe) == 2) {
        a2 = (uint32_t)a2 + *(uint32_u *)a3;
    }
    *(uint64_u *)&local_48[16] = 0;
    *(uint128_t *)local_48 = 0;
    v4 = f32_to_i64_trunc(f32_fma((float)(int64_t)(uint64_t)((uint32_t)a2 - (uint32_t)a1), a4, (float)(int64_t)(uint64_t)(uint32_t)a1));
    ((struct class_146209118 *)((struct class_146209118 *)local_48))->ctor_14();
    *(uint32_u *)&local_48[24] = v4;
    *(ptr_u *)&local_48[16] = (void *)&g_1461af0a8;
    VCALL(v2, 5)(v2, local_48, v3, __noarg, &g_1461af050);
    *(ptr_u *)local_48 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_48)));
    return;
}

void sub_1423009e0(double a1, uint128_t a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1;
    double v2, v5;
    void *v3;
    uint64_t v4;
    uint8_t local_48[32];

    v1 = a7;
    if ((v1 & 0xfffffffd) != 1) {
        v2 = a1;
    } else {
        v2 = a1 + *(double_u *)a3;
    }
    v3 = (void *)a6;
    v4 = a5;
    if (__builtin_expect(!!((v1 & 0xfffffffe) == 2), 1)) {
        a2 = insert128(a2, as_u64(as_f64((uint64_t)a2) + *(double_u *)a3), 0, 64);
    }
    *(uint64_u *)&local_48[16] = 0;
    v5 = f64_fma(as_f64((uint64_t)a2) - v2, (double)a4, v2);
    *(uint128_t *)local_48 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)local_48))->ctor_14();
    *(double_u *)&local_48[24] = v5;
    *(ptr_u *)&local_48[16] = (void *)&g_1461af0a8;
    VCALL(v3, 5)(v3, local_48, v4, __noarg, &g_1461b00c0);
    *(ptr_u *)local_48 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_48)));
    return;
}

void sub_142300aa0(void *a1, void *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint128_t v1, v3, v6;
    uint32_t v2;
    void *v4;
    uint64_t v5;
    uint8_t local_58[48];

    v1 = *(uint128_t *)a1;
    v2 = a7;
    if ((v2 & 0xfffffffd) == 1) {
        v1 = v_fadd32x4(v1, *(uint128_u *)a3);
    }
    v3 = *(uint128_t *)a2;
    v4 = (void *)a6;
    v5 = a5;
    if ((v2 & 0xfffffffe) == 2) {
        v3 = v_fadd32x4(v3, *(uint128_u *)a3);
    }
    v6 = (uint128_t)as_u32(a4);
    *(uint64_u *)&local_58[16] = 0;
    *(uint128_t *)local_58 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)local_58))->ctor_14();
    *(uint128_t *)&local_58[32] = v_fmuladd32x4(v_fsub32x4(v3, v1), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v1);
    *(ptr_u *)&local_58[16] = (void *)&g_1461af0a8;
    VCALL(v4, 5)(v4, local_58, v5, __noarg, &g_1461b0120);
    *(ptr_u *)local_58 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_58)));
    return;
}

void sub_142300b60(void *a1, void *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint128_t v1, v3, v6;
    uint32_t v2;
    void *v4;
    uint64_t v5;
    uint8_t local_68[32];

    v1 = *(uint128_t *)a1;
    v2 = a7;
    if ((v2 & 0xfffffffd) == 1) {
        v1 = v_fadd32x4((uint128_t)*(uint64_u *)a3, v1);
    }
    v3 = *(uint128_t *)a2;
    v4 = (void *)a6;
    v5 = a5;
    if ((v2 & 0xfffffffe) == 2) {
        v3 = v_fadd32x4((uint128_t)*(uint64_u *)a3, v3);
    }
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 0;
    ((struct class_146209118 *)((struct class_146209118 *)local_68))->ctor_14();
    v6 = (uint128_t)as_u32(a4);
    *(uint64_u *)&local_68[24] = v_fmuladd32x4(v_fsub32x4(v3, v1), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v1);
    *(ptr_u *)&local_68[16] = (void *)&g_1461af0a8;
    VCALL(v4, 5)(v4, local_68, v5, __noarg, &g_1461b0180);
    *(ptr_u *)local_68 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_68)));
    return;
}

void sub_142300c40(uint32_t a1, struct s_142300c40_1 *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_1422fd830_0 *v1;
    uint32_t v2, v3, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21;
    int32_t v4, v5, v6, v7, v8, v9, v10;
    uint64_t v13, v23;
    void *v22;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[28];

    v1 = ((struct s_141b714b0_0 *)(*(ptr_u *)&g_149e24db8));
    sub_14047e790(v1, &local_7c, a1);
    sub_14047e790(v1, &local_80, a2->f0x18_32);
    v3 = local_80;
    v2 = local_7c;
    v4 = v2 >> 24;
    v5 = (v2 >> 16) & 0xff;
    v6 = v2 & 0xff;
    v7 = (v2 >> 8) & 0xff;
    v8 = f32_to_i32_trunc(f32_fma(a4, (float)(int32_t)((v3 >> 24) - v4), (float)v4));
    v9 = f32_to_i32_trunc(f32_fma(a4, (float)(int32_t)(((v3 >> 16) & 0xff) - v5), (float)v5));
    v10 = f32_to_i32_trunc(f32_fma(a4, (float)(int32_t)(((v3 >> 8) & 0xff) - v7), (float)v7));
    v11 = f32_to_i32_trunc(f32_fma(a4, (float)(int32_t)((v3 & 0xff) - v6), (float)v6)) & 0xff;
    if (a7 != 3) {
        *(uint128_t *)local_78 = 0;
        *(uint64_u *)&local_78[16] = 0;
        v12 = ((uint32_t)(uint8_t)v9 << 16) | (v8 << 24) | (v11 | (uint16_t)(v10 << 8));
        ((struct class_146209118 *)((struct class_146209118 *)local_78))->ctor_14();
        *(uint32_u *)&local_78[24] = v12;
        v13 = (uint64_t)local_78;
    } else {
        sub_14047e790(v1, &local_84, *(uint32_u *)a3);
        *(uint128_t *)local_78 = 0;
        v14 = local_84;
        *(uint64_u *)&local_78[16] = 0;
        v15 = v14 >> 16;
        v16 = v14 >> 8;
        v17 = ((uint32_t)v9 & 0xff) + (v15 & 0xff);
        v18 = (v14 & 0xff) + v11;
        v19 = ((uint32_t)v8 & 0xff) + (v14 >> 24);
        v20 = ((uint32_t)v10 & 0xff) + (v16 & 0xff);
        v21 = ((v19 > 254 ? 255 : v19) << 24) | (((v17 > 254 ? 255 : v17) << 16) | (v18 > 254 ? 255 : v18) | ((v20 > 254 ? 255 : v20) << 8));
        ((struct class_146209118 *)((struct class_146209118 *)local_78))->ctor_14((uint64_t)((uint8_t)v16), (uint64_t)((uint8_t)v15));
        *(uint32_u *)&local_78[24] = v21;
        v13 = (uint64_t)local_78;
    }
    v22 = (void *)a6;
    v23 = a5;
    *(ptr_u *)v13 = (void *)&g_1461af050;
    *(ptr_u *)(v13 + 16) = (void *)&g_1461af0a8;
    VCALL(v22, 5)(v22, v13, v23);
    *(ptr_u *)v13 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(v13)));
    return;
}

void class_1461a91f0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1461a91f0_vtbl *)((void *)&g_1461a91f0));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1); return;
}
