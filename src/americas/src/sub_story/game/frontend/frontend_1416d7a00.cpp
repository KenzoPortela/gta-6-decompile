#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d7a00.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea20.h"
#include "americas/src/sub_story/game/network/network_140283d50.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/script/script_14061ba90.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/frontend/frontend_141336710.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d5c10.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d7e00.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/network/network_14231e930.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/network/network_14511e760.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void sub_1416d7a00(struct s_1416d7a00_0 *a1, uint64_t a2, struct s_1416d7a00_2 *a3)
{
    struct class_14663bde0 *v1;
    struct class_14663f008 *v2, *v3, *v5, *v17;
    void *v4, *v18;
    struct class_14663bde0 *v6;
    uint8_t v7;
    struct s_1416d7a00_32 *v8, *v10;
    uint64_t v9, v11, v12, v13, v14;
    struct s_14231ea30_0 *v15;
    uint32_t v16, v19;
    struct s_1416d7a00_33 *v20;
    float v21, v22, v26, v28;
    uint128_t v23, v24, v25, v29, v30, v32, v33;
    v256_t v27, v31, v34;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];

    if (a1 == NULL) {
        return;
    }
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct class_14663f008 *)v1->vt->vf10__purecall(v1, 80, 0);
    v2->f0x8_32 = 1;
    v2->vt = ((struct class_14663f008_vtbl *)((void *)&g_14663f008));
    *(uint128_u *)&v2->f0x10_64 = 0;
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)v2)) + 32)));
    v2->f0x40_32 = 0xffffffff;
    v2->f0x44_16 = 0;
    v2->f0x46_8 = 0;
    v3 = (struct class_14663f008 *)a3->f0x8_64;
    if (v3 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v3)));
    }
    a3->f0x8_64 = (uint64_t)v2;
    v4 = (void *)v2->f0x10_64;
    if (v4 != NULL) {
        VCALL(v4, 2)(v4);
        v5 = (struct class_14663f008 *)a3->f0x8_64;
    } else {
        v5 = v2;
    }
    v2->f0x10_64 = 0;
    v5->f0x46_8 = 1;
    *(uint64_u *)local_e8 = a2;
    v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v7 = a1->f0x8_8;
    v8 = (struct s_1416d7a00_32 *)v6->vt->vf10__purecall(v6, 56, 0);
    if (v8 != NULL) {
        ((struct class_1466314a8 *)((struct class_1466314a8 *)v8))->ctor_2(v7, a1->f0x18_16, 0, a1->f0x9_8);
    }
    v9 = a3->f0x8_64 + 24;
    v10 = ((struct class_146568df0 *)(*(ptr_u *)v9));
    if (v10 != NULL) {
        sub_14503e5c0(v10);
    }
    *(ptr_u *)v9 = v8;
    if (a1->f0x18_16 != 0) {
        v11 = 8;
        v12 = 0;
        do {
            v13 = a1->f0x10_64 + v11;
            v14 = *(uint64_u *)(*(uint64_u *)(a3->f0x8_64 + 24) + 32) + (v12 << 3);
            *(uint8_t *)v14 = f32_to_i32_trunc(255.0f * *(float_u *)(v13 - 8));
            sub_144ec8b40();
            v15 = (struct s_14231ea30_0 *)sub_14047e780();
            sub_1416d5ff0(v15, local_c8, *(uint32_u *)(v13 - 4), (uint8_t)f32_to_i32_trunc((float)(int32_t)*(int8_t *)v13 * 2.55f));
            v16 = *(uint32_u *)local_c8;
            *(uint32_u *)(v14 + 4) = ((uint32_t)(uint8_t)v16 << 16) | ((v16 & 0xff00ff00) | ((v16 >> 16) & 0xff));
            v12 = v12 + 1;
            v11 = v11 + 12;
        } while (v12 < a1->f0x18_16);
    }
    v17 = (struct class_14663f008 *)a3->f0x8_64;
    v18 = ((char *)((void *)v17)) + 32;
    if (v7 == 0) {
        v19 = 0;
    } else {
        v19 = 0x3d4ccccd;
    }
    v20 = ((struct s_140089a50_32 *)(*(ptr_u *)local_e8));
    *(uint64_u *)v18 = 0x38000000;
    *(uint64_u *)(((char *)(v18)) + 8) = 0x3f00000000000000;
    v17->f0x30_64 = 0x3800000000000000;
    v17->f0x38_32 = 0;
    v17->f0x3c_32 = v19;
    v21 = v20->f0x0_f32;
    v22 = v20->f0x4_f32;
    sub_14538eaf0(((struct s_140185980_3 *)(local_a8)));
    v23 = v20->f0x0_64;
    v24 = (uint128_t)as_u32(f32_fma(0.5f, v21, a1->f0x40_f32));
    v25 = (uint128_t)as_u32(f32_fma(0.5f, v22, a1->f0x44_f32));
    v26 = a1->f0x48_f32 + 90.0f;
    v27 = zext256_128(v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 5, 5), u128(0x3a2000003a200000, 0x3a2000003a200000)));
    *(v256_u *)local_e8 = v_shuffle64x4(v27, v27, 0, 0, 1, 1);
    v28 = as_f32((uint32_t)sub_14061ba90(v26)) * 0.017453292f;
    v29 = cosf(v28);
    v30 = sinf(v28);
    *(uint32_u *)local_c8 = v29;
    *(uint32_u *)&local_c8[4] = (uint32_t)v30 ^ 0x80000000;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint32_u *)&local_c8[16] = v30;
    *(uint32_u *)&local_c8[20] = v29;
    *(uint64_u *)&local_c8[24] = 0;
    sub_14503e1d0(local_a8, ((struct s_140184d90_1 *)(local_c8)));
    v31 = v_fmul32x8(*(v256_u *)local_e8, *(v256_u *)local_a8);
    *(v256_u *)local_e8 = v31;
    *(v256_u *)local_a8 = v31;
    v32 = sub_145389d90(v25);
    v33 = sub_145389d90(v24);
    v34 = *(v256_u *)local_e8;
    *(float_u *)&local_a8[12] = as_f32((uint32_t)v_shuffle32x4(trunc128_256(v34), trunc128_256(v34), 3, 3, 7, 7)) + as_f32((uint32_t)v33);
    *(float_u *)&local_a8[28] = as_f32((uint32_t)v_shuffle32x4(extract128_256(v34, 128), extract128_256(v34, 128), 3, 3, 7, 7)) + as_f32((uint32_t)v32);
    sub_14538eaf0(((struct s_140185980_3 *)(local_c8)));
    sub_140283d50(((struct s_140185980_3 *)(local_c8)), ((struct s_140283d50_1 *)(local_a8)));
    sub_14511e990(((struct s_140185980_3 *)(v18)), ((struct s_14455fc50_35 *)(local_c8)));
    return;
}

struct class_1466314a8 *class_1466314a8::ctor_2(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    this->f0x8_32 = 1;
    this->vt = ((struct class_1466314a8_vtbl *)((void *)&g_1466314a8));
    this->f0x10_32 = a2;
    this->f0x14_32 = a4;
    this->f0x18_32 = v1;
    this->f0x1c_16 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    sub_1416d7e00(this, a3, 0);
    return this;
}
