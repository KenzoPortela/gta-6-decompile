#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/network/network_141a4c6c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2730.h"

void sub_145bb2250(struct s_145bb2250_0 *a1, struct s_144ef3fe0_0 *a2, struct s_145bb2250_2 *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    struct s_145bb2250_33 *v2;
    uint64_t v9, v10, v11, v14, v28;
    void *v12, *v13, *v26;
    struct s_145bb2250_35 *v27;
    struct class_1462b03e0 *v29;
    struct class_1462b0640 *v30;
    uint8_t local_1b9;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint64_t local_160;
    uint8_t local_110[200];

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL || a3 == NULL), 0)) {
        return;
    }
    v1 = *(uint128_t *)a4;
    v2 = (struct s_145bb2250_33 *)sub_144eda820(a1->f0x9c_32);
    if (v2 != NULL && (v2->f0x3b1_8 & 2) != 0) {
        return;
    }
    local_1a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_1a8, &local_178);
    v3 = v_fsub32x4(v1, local_178);
    local_1b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_1b8, &local_188);
    v4 = v_fsub32x4(v1, local_188);
    v5 = v_fmul32x4(v4, v3);
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) >= 0.0f), 0)) {
        v6 = (uint64_t)v4;
    } else {
        v7 = (uint32_t)v3;
        v6 = v_shuffle32x4(v_shuffle32x4(v4, v3, 5, -1, -1, -1), v_shuffle32x4(v7, v7, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
        v8 = v_fmul32x4(v6, v4);
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
            v6 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    v9 = *(uint64_u *)&g_146df5b88;
    v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    *(uint64_u *)&g_146df5b88 = v10;
    v11 = ((uint64_t)(sub_1451cada0(a1->f0x9c_32)));
    if (v11 == 0) {
        return;
    }
    v12 = (void *)(v11 + 5136);
    v13 = (void *)sub_1401ec990(a3);
    v14 = sub_140535600(((struct s_1400b2bd0_32 *)(v12)), v13, 0);
    if (v14 == 0) {
        return;
    }
    v15 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v17), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v6), 0x3f800000);
    v20 = v_shuffle64x2(v19, v19, 1, 2);
    v21 = v_shuffle32x4(v19, insert128(v20, as_u32(f32_fma((float)(int32_t)((uint32_t)v10 & 0x7fff), 9.155553e-6f, as_f32((uint32_t)v20))), 0, 32), 0, 1, 4, 3);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fcmp_olt32x4(0, v24) & v_fmul32x4(v21, rsqrtps(v24));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v26 = (void *)(v14 + 8);
    local_1b9 = 24;
    local_198 = v25;
    if (sub_145bb2730(((struct s_140407090_0 *)(v12)), ((struct s_1401eb240_34 *)(v26)), &local_1b9, &local_198, 0, 1, 0) == 0) {
        return;
    }
    v27 = (struct s_145bb2250_35 *)sub_14504fd40(a2);
    if (__builtin_expect(!!(v27 == NULL), 0)) {
        v28 = 0;
    } else {
        v28 = sub_144e737c0(((struct s_14004a9e0_33 *)(v27->f0x70_64)), ((struct s_14004a9e0_33 *)(v27->f0x78_64)), 5);
    }
    ((struct class_146228e00 *)((struct class_146228e00 *)local_110))->ctor(a1, a2, a3->f0x10_32, (uint8_t)v28);
    v29 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v29->vt->vf1(v29, local_110, 0);
    ((struct class_14620e050 *)((struct class_14620e050 *)&local_160))->ctor(a1, a2, a3->f0x10_32);
    v30 = ((struct class_1462b0640 *)(*(ptr_u *)&g_149df7870));
    v30->vt->vf1(v30, &local_160, 0);
    local_160 = (uint64_t)&g_146622e80;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)&local_160))->dtor();
    ((struct class_146209880 *)((struct class_146209880 *)local_110))->dtor();
    return;
}

struct class_14620e050 *class_14620e050::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4)
{
    void *v1;

    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 40;
    this->f0x14_64 = 0xbf80000000000000;
    this->f0x1c_8 = this->f0x1c_8 & 0xe0;
    this->f0x20_8 = this->f0x20_8 & 0xf0;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x10_32 = 0x6ae2133b;
    this->vt = ((struct class_14620e050_vtbl *)((void *)&g_14620e050));
    sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 56)), 2);
    sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(v1)), 2);
    this->f0x48_32 = a4;
    return this;
}

struct class_146228e00 *class_146228e00::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v2 = ((char *)((void *)this)) + 160;
    v3 = ((char *)((void *)this)) + 176;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    this->f0x10_32 = 37;
    this->vt = ((struct class_146228e00_vtbl *)((void *)&g_146228e00));
    sub_145bb26c0(a2, a3);
    sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v3)), 2);
    sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(v2)), 2);
    this->f0xc0_32 = a4;
    this->f0xc4_8 = v1;
    return this;
}

uint64_t sub_145bb26c0(void *a1, void *a2)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf6(v1);
    return VCALL(v2, 23)(v2, a1, a2);
}
