#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cc2110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/audio/audio_14066e950.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408a9ba0.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/camera/camera_140b2d0d0.h"
#include "americas/src/sub_story/game/audio/audio_141560b50.h"
#include "americas/src/sub_story/game/scene/scene_1418f8420.h"
#include "americas/src/sub_story/game/text/text_142bb5ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_143400120.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/camera/camera_1451d3150.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/task/ai_1452f95c0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/physics/physics_14545b7b0.h"
#include "americas/src/sub_story/game/audio/audio_14545b8a0.h"
#include "americas/src/sub_story/game/peds/peds_145476200.h"

struct class_146721cb0 *class_146721cb0::ctor()
{
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->ctor(4, 0);
    this->vt = ((struct class_146721cb0_vtbl *)((void *)&g_146721cb0));
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0xb0_8 = 0;
    this->vf14();
    return this;
}

uint64_t class_146721cb0::vf14()
{
    this->f0xb1_8 = this->f0xb1_8 & 0xf1;
    this->f0x60_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    return sub_144cc2180(this);
}

uint64_t sub_144cc2180(struct class_146721cb0 *a1)
{
    struct s_144cc2180_39 *v1;
    struct s_144ee2e80_0 *v2;
    void *v3;
    struct s_144cc2180_32 *v4;
    struct s_144cc2180_33 *v5;
    struct s_144cc2180_34 *v6;
    struct s_144cc2180_35 *v7;
    struct s_144cc2180_36 *v8;
    struct s_144cc2180_37 *v9;
    struct s_144cc2180_38 *v10;

    v1 = (struct s_144cc2180_39 *)a1->vt->vf1(a1);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v3 = (void *)a1->f0x18_64;
    v4 = (struct s_144cc2180_32 *)sub_144ee2e80(v2, v3, 0);
    if (v4 != NULL) {
        v4->f0x5c_32 = 0;
        v3 = (void *)a1->f0x18_64;
    }
    v5 = (struct s_144cc2180_33 *)sub_144ee2e80(v2, v3, 4);
    if (v5 != NULL) {
        v5->f0x5c_32 = 0;
        v3 = (void *)a1->f0x18_64;
    }
    v6 = (struct s_144cc2180_34 *)sub_144ee2e80(v2, v3, 1);
    if (v6 != NULL) {
        v6->f0x5c_32 = 0;
        v3 = (void *)a1->f0x18_64;
    }
    v7 = (struct s_144cc2180_35 *)sub_144ee2e80(v2, v3, 5);
    if (v7 != NULL) {
        v7->f0x5c_32 = 0;
        v3 = (void *)a1->f0x18_64;
    }
    v8 = (struct s_144cc2180_36 *)sub_144ee2e80(v2, v3, 2);
    if (v8 != NULL) {
        v8->f0x5c_32 = 0;
        v3 = (void *)a1->f0x18_64;
    }
    v9 = (struct s_144cc2180_37 *)sub_144ee2e80(v2, v3, 6);
    if (v9 != NULL) {
        v9->f0x5c_32 = 0;
        v3 = (void *)a1->f0x18_64;
    }
    v10 = (struct s_144cc2180_38 *)sub_144ee2e80(v2, v3, 3);
    if (v10 != NULL) {
        v10->f0x5c_32 = 0;
        v3 = (void *)a1->f0x18_64;
    }
    v1 = (struct s_144cc2180_39 *)sub_144ee2e80(v2, v3, 7);
    if (v1 != NULL) {
        v1->f0x5c_32 = 0;
    }
    return (uint64_t)v1;
}

struct class_146721cb0 *class_146721cb0::deleting_dtor(uint32_t a2)
{
    struct s_144cc22b0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbd408));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct s_144cc2380_16 *class_146721cb0__vf6(uint64_t a1, struct s_1408a9d80_0 *a2)
{
    struct s_144cc2380_32 *v1;
    struct s_144cc2380_33 *v2;
    struct s_144cc2380_34 *v3;
    struct s_144cc2380_35 *v4;
    struct s_144cc2380_36 *v5;
    struct s_144cc2380_37 *v6;
    struct s_144cc2380_38 *v7;
    struct s_144cc2380_16 *v8;

    sub_1408a9fb0(a2, 8);
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 0, 2,   &v1);
    v1->f0x24_32 = 0x3ec3bb37;
    v1->f0x10_16 = 3;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 1, 2,   &v2);
    v2->f0x24_32 = 0xafce3373;
    v2->f0x10_16 = 3;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 2, 2,   &v3);
    v3->f0x24_32 = 0xa49bbd43;
    v3->f0x10_16 = 3;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 3, 2,   &v4);
    v4->f0x24_32 = 0xb35aba83;
    v4->f0x10_16 = 3;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 4, 0,   &v5);
    v5->f0x1c_32 = 0x3ec3bb37;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 5, 0,   &v6);
    v6->f0x1c_32 = 0xafce3373;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 6, 0,   &v7);
    v7->f0x1c_32 = 0xa49bbd43;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 7, 0,   &v8);
    v8->f0x1c_32 = 0xb35aba83;
    return v8;
}

int32_t class_146721cb0__vf7(uint64_t a1, void *a2)
{
    void *v1, *v3, *v4, *v5, *v6, *v7, *v8, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v22, *v23,
        *v25, *v26, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v36, *v37, *v39, *v40, *v42, *v43;
    uint8_t v2, v9, v13, v16, v19, v24, v27, v35, v38;
    uint64_t v10;
    uint32_t v41;

    v1 = ((char *)(a2)) + 512;
    v2 = *(uint8_t *)v1;
    v3 = ((char *)(a2)) + ((uint64_t)v2 << 3);
    *(uint32_u *)v3 = 0;
    *(uint8_t *)(((char *)(v3)) + 4) = 0;
    v4 = ((char *)(v3)) + 6;
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfc;
    v5 = ((char *)(a2)) + 515;
    *(uint8_t *)(((char *)(v3)) + 5) = *(uint8_t *)v5;
    v6 = ((char *)(a2)) + 513;
    *(uint8_t *)v6 = *(uint8_t *)v6 + 1;
    v7 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 1) << 3);
    *(uint32_u *)v7 = 0;
    *(uint8_t *)(((char *)(v7)) + 4) = 0;
    v8 = ((char *)(v7)) + 6;
    *(uint8_t *)v8 = (*(uint8_t *)v8 & 0xfc) | 2;
    v9 = *(uint8_t *)v5;
    *(uint8_t *)(((char *)(v7)) + 5) = v9;
    v10 = (uint64_t)v2 + 2;
    *(uint8_t *)v5 = v9 + 1;
    v11 = ((char *)(a2)) + ((uint64_t)(uint8_t)v10 << 3);
    *(uint32_u *)v11 = 0x40004;
    *(uint8_t *)(((char *)(v11)) + 4) = 6;
    v12 = ((char *)(v11)) + 6;
    *(uint8_t *)v12 = (*(uint8_t *)v12 & 0xfc) | 2;
    v13 = *(uint8_t *)v5;
    *(uint8_t *)(((char *)(v11)) + 5) = v13;
    *(uint8_t *)v5 = v13 + 1;
    v14 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 3) << 3);
    *(uint32_u *)v14 = 0x10001;
    *(uint8_t *)(((char *)(v14)) + 4) = 0;
    v15 = ((char *)(v14)) + 6;
    *(uint8_t *)v15 = (*(uint8_t *)v15 & 0xfc) | 2;
    v16 = *(uint8_t *)v5;
    *(uint8_t *)(((char *)(v14)) + 5) = v16;
    *(uint8_t *)v5 = v16 + 1;
    v17 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 4) << 3);
    *(uint32_u *)v17 = 0x50005;
    *(uint8_t *)(((char *)(v17)) + 4) = 6;
    v18 = ((char *)(v17)) + 6;
    *(uint8_t *)v18 = (*(uint8_t *)v18 & 0xfc) | 2;
    v19 = *(uint8_t *)v5;
    *(uint8_t *)(((char *)(v17)) + 5) = v19;
    *(uint8_t *)v5 = v19 + 1;
    v20 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 5) << 3);
    *(uint32_u *)v20 = 1;
    *(uint8_t *)(((char *)(v20)) + 4) = 0;
    v21 = ((char *)(v20)) + 6;
    *(uint8_t *)v21 = *(uint8_t *)v21 & 0xfc;
    *(uint8_t *)(((char *)(v20)) + 5) = *(uint8_t *)v5;
    *(uint8_t *)v6 = *(uint8_t *)v6 + 1;
    v22 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + ((v10 & 0xffffffffffffff00) | 6)) << 3);
    *(uint32_u *)v22 = 0x20002;
    *(uint8_t *)(((char *)(v22)) + 4) = 0;
    v23 = ((char *)(v22)) + 6;
    *(uint8_t *)v23 = (*(uint8_t *)v23 & 0xfc) | 2;
    v24 = *(uint8_t *)v5;
    *(uint8_t *)(((char *)(v22)) + 5) = v24;
    *(uint8_t *)v5 = v24 + 1;
    v25 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 7) << 3);
    *(uint32_u *)v25 = 0x60006;
    *(uint8_t *)(((char *)(v25)) + 4) = 6;
    v26 = ((char *)(v25)) + 6;
    *(uint8_t *)v26 = (*(uint8_t *)v26 & 0xfc) | 2;
    v27 = *(uint8_t *)v5;
    *(uint8_t *)(((char *)(v25)) + 5) = v27;
    *(uint8_t *)v5 = v27 + 1;
    v28 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 8) << 3);
    *(uint32_u *)v28 = 0;
    *(uint8_t *)(((char *)(v28)) + 4) = 0;
    v29 = ((char *)(v28)) + 6;
    *(uint8_t *)v29 = (*(uint8_t *)v29 & 0xfc) + 1;
    *(uint8_t *)(((char *)(v28)) + 5) = *(uint8_t *)v5;
    v30 = ((char *)(a2)) + 514;
    *(uint8_t *)v30 = *(uint8_t *)v30 + 1;
    v31 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 9) << 3);
    *(uint32_u *)v31 = 2;
    *(uint8_t *)(((char *)(v31)) + 4) = 0;
    v32 = ((char *)(v31)) + 6;
    *(uint8_t *)v32 = *(uint8_t *)v32 & 0xfc;
    *(uint8_t *)(((char *)(v31)) + 5) = *(uint8_t *)v5;
    *(uint8_t *)v6 = *(uint8_t *)v6 + 1;
    v33 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 10) << 3);
    *(uint32_u *)v33 = 0x30003;
    *(uint8_t *)(((char *)(v33)) + 4) = 0;
    v34 = ((char *)(v33)) + 6;
    *(uint8_t *)v34 = (*(uint8_t *)v34 & 0xfc) | 2;
    v35 = *(uint8_t *)v5;
    *(uint8_t *)(((char *)(v33)) + 5) = v35;
    *(uint8_t *)v5 = v35 + 1;
    v36 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 11) << 3);
    *(uint32_u *)v36 = 0x70007;
    *(uint8_t *)(((char *)(v36)) + 4) = 6;
    v37 = ((char *)(v36)) + 6;
    *(uint8_t *)v37 = (*(uint8_t *)v37 & 0xfc) | 2;
    v38 = *(uint8_t *)v5;
    *(uint8_t *)(((char *)(v36)) + 5) = v38;
    *(uint8_t *)v5 = v38 + 1;
    v39 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 12) << 3);
    *(uint32_u *)v39 = 0;
    *(uint8_t *)(((char *)(v39)) + 4) = 0;
    v40 = ((char *)(v39)) + 6;
    *(uint8_t *)v40 = (*(uint8_t *)v40 & 0xfc) + 1;
    *(uint8_t *)(((char *)(v39)) + 5) = *(uint8_t *)v5;
    *(uint8_t *)v30 = *(uint8_t *)v30 + 1;
    v41 = (uint32_t)v2 + 14;
    v42 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 13) << 3);
    *(uint32_u *)v42 = 0;
    *(uint8_t *)(((char *)(v42)) + 4) = 0;
    v43 = ((char *)(v42)) + 6;
    *(uint8_t *)v43 = (*(uint8_t *)v43 & 0xfc) + 1;
    *(uint8_t *)(((char *)(v42)) + 5) = *(uint8_t *)v5;
    *(uint8_t *)v1 = v41;
    *(uint8_t *)v30 = *(uint8_t *)v30 + 1;
    return v41;
}

uint64_t class_146721cb0::vf8(struct class_146696f80 *a2)
{
    uint64_t v1, v4;
    float v2;
    bool v3;
    struct s_144cc2780_32 *v5;
    struct s_144ee2e80_0 *v6;
    void *v7;
    struct s_144cc2780_33 *v8;
    struct s_144cc2780_34 *v9;
    uint128_t v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35;
    uint32_t v11;
    uint8_t local_f8[64];

    v1 = sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0xb1_8);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = this->f0x78_f32;
    v3 = f32_unordered(v2, 0.0f);
    if (!f32_lessgreater(v2, 0.0f) && !v3) {
        return this->vt->vf14(this, v2);
    }
    v4 = 0;
    do {
        v5 = (struct s_144cc2780_32 *)sub_1453d8fb0(((struct s_14072e590_33 *)(this->f0x8_64)), (uint16_t)v4);
        v6 = (struct s_144ee2e80_0 *)this->f0x10_64;
        v7 = (void *)this->f0x18_64;
        v8 = (struct s_144cc2780_33 *)sub_144ee2e80(v6, v7, (uint16_t)v4);
        v9 = (struct s_144cc2780_34 *)sub_144ee2e80(v6, v7, (uint16_t)(v4 + 4));
        sub_145281cc0(a2, v5->f0x20_32, local_f8);
        v10 = *(uint128_t *)&local_f8[48];
        v8->f0x2c_32 = 1;
        v11 = (uint32_t)v4 + 1;
        *(uint128_t *)(((char *)((void *)v8)) + 48) = v10;
        v8->f0x5c_32 = 0x3f800000;
        v12 = *(uint128_t *)local_f8;
        v13 = *(uint128_t *)&local_f8[16];
        v14 = *(uint128_t *)&local_f8[32];
        v15 = v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
        v16 = v_shuffle32x4(v_shuffle32x4(v13, v14, 4, 5, 2, 3), v12, 2, 0, 5, 4);
        v17 = v_shuffle32x4(v_shuffle32x4(v12, v13, 4, 5, 2, 3), v14, 0, 5, 2, 3);
        v18 = v_fadd32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 6), v_shuffle32x4(v15, v15, 1, 2, 4, 5));
        v19 = v_shuffle32x4(v17, v17, 1, 2, 4, 4);
        v20 = v_fadd32x4(v16, v19);
        v21 = v_fsub32x4(v16, v19);
        v22 = v_fadd32x4(v18, v_shuffle32x4(v15, v15, 0, 1, 6, 4));
        v23 = v_shuffle32x4(v20, v21, 4, 1, 2, 3);
        v24 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v15, v18), v22, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v25 = (uint32_t)v_fcmp_olt32x4(0, v22);
        v26 = rsqrtps(v24);
        v27 = v_shuffle32x4(v20, v21, 0, 5, 2, 3);
        v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v29 = (uint32_t)v28;
        v30 = *(uint32_u *)&local_f8[40];
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = *(uint32_u *)local_f8;
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = *(uint32_u *)&local_f8[20];
        v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        *(uint128_t *)(((char *)((void *)v9)) + 32) = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v_shuffle32x4(v21, v24, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v33, v31) & v_fcmp_olt32x4(v35, v31), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v20, v21, 1, 0, 6, 6), v24, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v33, v35), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v27, v27, 1, 2), v24, 0, 5, 2, 3), v_shuffle32x4(v28, v28, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 5, 4), v24, 4, 1, 2, 3)))));
        *(uint128_t *)(((char *)((void *)v9)) + 48) = v10;
        v9->f0x5c_32 = 0x3f800000;
        v4 = v11;
    } while ((uint16_t)v11 != 4);
    v1 = sub_144cc36c0(this, a2);
    if (this->f0xb0_8 != 255) {
        return sub_144cc3c40(this, a2);
    }
    return v1;
}

int8_t class_146721cb0::vf10(uint64_t a2, uint16_t a3)
{
    if (__builtin_expect(!!(a3 == 2), 1)) {
        return sub_1408726b0(((uint64_t)this & 0xffffffffffffff00) | this->f0xb1_8);
    }
    if (a3 == 1) {
        return sub_1400c3df0(((uint64_t)this & 0xffffffffffffff00) | this->f0xb1_8);
    }
    if (a3 != 0) {
        return 0;
    }
    return this->f0x78_f32 > 0.0f;
}

uint64_t class_146721cb0::vf13(struct class_146699e40 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_1452f95c0(((struct s_1400cb560_0 *)(this->f0x40_64)));
    this->f0x70_64 = (uint64_t)v1;
    v2 = sub_144cc2bd0(this, v1);
    this->f0xb1_8 = (this->f0xb1_8 & 0xfe) | (uint8_t)v2;
    sub_140b21fa0(((struct class_146720e30 *)(this)), a2);
    return ((uint64_t)(sub_144cc3540(this)));
}

int8_t class_146721cb0::vf17()
{
    struct s_144cc2b60_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_19;

    v1 = (struct s_144cc2b60_32 *)this->f0x70_64;
    sub_144f97b70(((void *)(sub_144d9fa40(v1->f0x9c_32))), &local_19);
    this->f0xb0_8 = local_19;
    v2 = sub_1451461e0(v1);
    if ((uint8_t)v2 == 0) {
        if (this->f0xb0_8 == 0) {
            return v2;
        }
        v2 = sub_145146220(((struct s_1400c9040_32 *)(this->f0x70_64)), 0);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return v2;
        }
        v3 = 255;
    } else {
        v3 = 0;
    }
    this->f0xb0_8 = v3;
    return v2;
}

int8_t sub_144cc2bd0(struct class_146721cb0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v17, v18, v20, v23, v24, v25, v26, v31,
        v32;
    int16_t v10, v15, v16, v22, v28, v29, v37;
    uint64_t v14, v19, v27, v30;
    uint8_t v21;
    uint128_t v33, v34, v35, v36, v40;
    v256_t v38, v39;
    uint8_t local_88[72];

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
        v1 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_88)), 0x41e5d6a1);
        if (*(uint8_t *)local_88 == 0) {
            v1 = 0xffffffff;
        } else {
            v1 = *(uint32_u *)&local_88[4];
        }
    }
    a1->f0x7c_16 = v1;
    *(uint32_u *)&local_88[64] = v1;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
        v2 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_88)), 0xe07293b0);
        if (*(uint8_t *)local_88 == 0) {
            v2 = 0xffffffff;
        } else {
            v2 = *(uint32_u *)&local_88[4];
        }
    }
    a1->f0x7e_16 = v2;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
        v3 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_88)), 0xf242374f);
        if (*(uint8_t *)local_88 == 0) {
            v3 = 0xffffffff;
        } else {
            v3 = *(uint32_u *)&local_88[4];
        }
    }
    a1->f0x80_16 = v3;
    *(uint32_u *)&local_88[60] = v3;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
        v4 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_88)), 0x2b3fa955);
        if (*(uint8_t *)local_88 == 0) {
            v4 = 0xffffffff;
        } else {
            v4 = *(uint32_u *)&local_88[4];
        }
    }
    a1->f0x82_16 = v4;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
        v5 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_88)), 0xfa0cc6e4);
        if (*(uint8_t *)local_88 == 0) {
            v5 = 0xffffffff;
        } else {
            v5 = *(uint32_u *)&local_88[4];
        }
    }
    a1->f0x84_16 = v5;
    *(uint32_u *)&local_88[52] = v5;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
        v6 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_88)), 0xa54d1d66);
        if (*(uint8_t *)local_88 == 0) {
            v6 = 0xffffffff;
        } else {
            v6 = *(uint32_u *)&local_88[4];
        }
    }
    a1->f0x86_16 = v6;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
        v7 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_88)), 0xfb61fbb5);
        if (*(uint8_t *)local_88 == 0) {
            v7 = 0xffffffff;
        } else {
            v7 = *(uint32_u *)&local_88[4];
        }
    }
    a1->f0x88_16 = v7;
    *(uint32_u *)&local_88[40] = v7;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
        v8 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_88)), 0x3363e579);
        if (*(uint8_t *)local_88 == 0) {
            v8 = 0xffffffff;
        } else {
            v8 = *(uint32_u *)&local_88[4];
        }
    }
    a1->f0x8a_16 = v8;
    *(uint32_u *)&local_88[68] = v2;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
        v9 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_88)), 0xb14f571a);
        if (*(uint8_t *)local_88 == 0) {
            v9 = 0xffffffff;
        } else {
            v9 = *(uint32_u *)&local_88[4];
        }
    }
    a1->f0x8c_16 = v9;
    *(uint32_u *)&local_88[36] = v9;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
        v10 = 0xffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_88)), 0x682c9b94);
        if (*(uint8_t *)local_88 == 0) {
            v10 = 0xffff;
        } else {
            v10 = *(uint32_u *)&local_88[4];
        }
    }
    a1->f0x8e_16 = v10;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
        v11 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_88)), 0xb13045dc);
        if (*(uint8_t *)local_88 == 0) {
            v11 = 0xffffffff;
        } else {
            v11 = *(uint32_u *)&local_88[4];
        }
    }
    a1->f0x90_16 = v11;
    *(uint32_u *)&local_88[28] = v11;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
        v12 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_88)), 0x295d8f8);
        if (*(uint8_t *)local_88 == 0) {
            v12 = 0xffffffff;
        } else {
            v12 = *(uint32_u *)&local_88[4];
        }
    }
    a1->f0x92_16 = v12;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
        v13 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_88)), 0x4666f78);
        if (*(uint8_t *)local_88 == 0) {
            v13 = 0xffffffff;
        } else {
            v13 = *(uint32_u *)&local_88[4];
        }
    }
    a1->f0x94_16 = v13;
    *(uint32_u *)&local_88[24] = v13;
    v14 = VCALL(a2, 81)(a2);
    v15 = 0xffff;
    if ((uint8_t)v14 == 0) {
        v16 = v15;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_88)), 0x75e50c63);
        if (*(uint8_t *)local_88 == 0) {
            v16 = v15;
        } else {
            v16 = *(uint16_u *)&local_88[4];
        }
    }
    a1->f0x96_16 = v16;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
        v17 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_88)), 0x3314f242);
        if (*(uint8_t *)local_88 == 0) {
            v17 = 0xffffffff;
        } else {
            v17 = *(uint32_u *)&local_88[4];
        }
    }
    a1->f0x98_16 = v17;
    *(uint32_u *)&local_88[20] = v17;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
        v18 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_88)), 0xaf6f89c0);
        if (*(uint8_t *)local_88 == 0) {
            v18 = 0xffffffff;
        } else {
            v18 = *(uint32_u *)&local_88[4];
        }
    }
    a1->f0x9a_16 = v18;
    v19 = VCALL(a2, 81)(a2);
    *(uint32_u *)&local_88[8] = 0xffffffff;
    if (__builtin_expect(!!((uint8_t)v19 == 0), 1)) {
        v20 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_88)), 0x3ec3bb37);
        if (*(uint8_t *)local_88 == 0) {
            v20 = 0xffffffff;
        } else {
            v20 = *(uint32_u *)&local_88[4];
        }
    }
    a1->f0x9c_16 = v20;
    *(uint32_u *)&local_88[12] = v20;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   != 0) {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_88)), 0x7e92b994);
        v21 = *(uint8_t *)local_88;
        *(uint32_u *)&local_88[8] = 0xffffffff;
        if (__builtin_expect(!!(v21 != 0), 0)) {
            *(uint32_u *)&local_88[8] = *(uint32_u *)&local_88[4];
        }
    }
    v22 = *(uint32_u *)&local_88[8];
    *(uint32_u *)&local_88[48] = v6;
    *(uint32_u *)&local_88[56] = v4;
    a1->f0x9e_16 = v22;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
        v23 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_88)), 0x364e7f26);
        if (*(uint8_t *)local_88 == 0) {
            v23 = 0xffffffff;
        } else {
            v23 = *(uint32_u *)&local_88[4];
        }
    }
    a1->f0xa0_16 = v23;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
        v24 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_88)), 0xd1bd2d01);
        if (*(uint8_t *)local_88 == 0) {
            v24 = 0xffffffff;
        } else {
            v24 = *(uint32_u *)&local_88[4];
        }
    }
    a1->f0xa2_16 = v24;
    *(uint32_u *)&local_88[16] = v18;
    *(uint32_u *)&local_88[44] = v8;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
        v25 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_88)), 0xafce3373);
        if (*(uint8_t *)local_88 == 0) {
            v25 = 0xffffffff;
        } else {
            v25 = *(uint32_u *)&local_88[4];
        }
    }
    a1->f0xa4_16 = v25;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
        v26 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_88)), 0xc5ae0503);
        if (*(uint8_t *)local_88 == 0) {
            v26 = 0xffffffff;
        } else {
            v26 = *(uint32_u *)&local_88[4];
        }
    }
    a1->f0xa6_16 = v26;
    *(uint32_u *)&local_88[32] = v12;
    v27 = VCALL(a2, 81)(a2);
    v28 = 0xffff;
    if ((uint8_t)v27 == 0) {
        v29 = v15;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_88)), 0x6686685c);
        if (*(uint8_t *)local_88 == 0) {
            v29 = v15;
        } else {
            v29 = *(uint16_u *)&local_88[4];
        }
    }
    a1->f0xa8_16 = v29;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   != 0) {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_88)), 0x8133de19);
        if (*(uint8_t *)local_88 != 0) {
            v28 = *(uint16_u *)&local_88[4];
        }
    }
    a1->f0xaa_16 = v28;
    v30 = VCALL(a2, 81)(a2);
    v31 = *(uint32_u *)&local_88[68];
    if ((uint8_t)v30 != 0) {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_88)), 0x9e0fb7af);
        if (*(uint8_t *)local_88 != 0) {
            v15 = *(uint16_u *)&local_88[4];
        }
    }
    a1->f0xac_16 = v15;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
        v32 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_88)), 0x216b0232);
        if (*(uint8_t *)local_88 == 0) {
            v32 = 0xffffffff;
        } else {
            v32 = *(uint32_u *)&local_88[4];
        }
    }
    v33 = *(uint32_u *)&local_88[36];
    v34 = *(uint32_u *)&local_88[20];
    v35 = insert128((uint128_t)v23, *(uint32_u *)&local_88[8], 32, 32);
    v36 = *(uint32_u *)&local_88[52];
    v37 = *(uint16_u *)&local_88[64];
    a1->f0xae_16 = v32;
    v38 = concat256_128(v_truncsats32to16x8(v_eq32x8(v_shuffle16x16(concat256_128(insert128(insert128(insert128(v33, *(uint32_u *)&local_88[44], 32, 32), *(uint32_u *)&local_88[40], 64, 32), *(uint32_u *)&local_88[48], 96, 32), insert128(insert128(insert128(v34, *(uint32_u *)&local_88[24], 32, 32), *(uint32_u *)&local_88[32], 64, 32), *(uint32_u *)&local_88[28], 96, 32)), v256(0, 0, 0, 0), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff))), v_truncsats32to16x8(v_eq32x8(v_shuffle16x16(concat256_128(insert128(insert128(v35, *(uint32_u *)&local_88[12], 64, 32), *(uint32_u *)&local_88[16], 96, 32), insert128(insert128(insert128((uint128_t)v32, v26, 32, 32), v25, 64, 32), v24, 96, 32)), v256(0, 0, 0, 0), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff))));
    v39 = v_shuffle64x4(v38, v38, 0, 2, 1, 3);
    v40 = ((uint128_t)v_truncsats16to8x8(extract128_256(v39, 128)) << 64) | v_truncsats16to8x8(trunc128_256(v39));
    return (a1->f0xaa_16 != 0xffff) & (v37 != 0xffff) & (a1->f0xa8_16 != 0xffff) & (a1->f0xac_16 != 0xffff) & ((movemask32x4(v_eq32x4(v_shuffle16x8(insert128(insert128(insert128(v36, *(uint32_u *)&local_88[56], 32, 32), *(uint32_u *)&local_88[60], 64, 32), v31, 96, 32), 0, 0, 9, 2, 11, 4, 13, 6, 15), u128(0xffff0000ffff, 0xffff0000ffff))) | movemask8x16(v_shuffle32x4(v40, v40, 0, 2, 1, 3))) == 0);
}

struct s_144cc3540_16 *sub_144cc3540(struct class_146721cb0 *a1)
{
    void *v1;
    struct s_144ee2e80_0 *v2;
    struct s_144cc3540_32 *v3;
    struct s_144cc3540_33 *v4;
    struct s_144cc3540_34 *v5;
    struct s_144cc3540_35 *v6;
    struct s_144cc3540_36 *v7;
    struct s_144cc3540_37 *v8;
    struct s_144cc3540_38 *v9;
    struct s_144cc3540_16 *v10;

    v1 = (void *)a1->f0x18_64;
    v2 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v3 = (struct s_144cc3540_32 *)sub_144ee2e80(v2, v1, 0);
    if (v3 != NULL) {
        v3->f0x78_32 = 0x3f7fff58;
        v3->f0x58_64 = 0;
        v3->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v4 = (struct s_144cc3540_33 *)sub_144ee2e80(v2, v1, 4);
    if (v4 != NULL) {
        v4->f0x78_8 = 8;
        v4->f0x58_64 = 0;
        v4->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v5 = (struct s_144cc3540_34 *)sub_144ee2e80(v2, v1, 1);
    if (v5 != NULL) {
        v5->f0x78_32 = 0x3f7fff58;
        v5->f0x58_64 = 0;
        v5->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v6 = (struct s_144cc3540_35 *)sub_144ee2e80(v2, v1, 5);
    if (v6 != NULL) {
        v6->f0x78_8 = 8;
        v6->f0x58_64 = 0;
        v6->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v7 = (struct s_144cc3540_36 *)sub_144ee2e80(v2, v1, 2);
    if (v7 != NULL) {
        v7->f0x78_32 = 0x3f7fff58;
        v7->f0x58_64 = 0;
        v7->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v8 = (struct s_144cc3540_37 *)sub_144ee2e80(v2, v1, 6);
    if (v8 != NULL) {
        v8->f0x78_8 = 8;
        v8->f0x58_64 = 0;
        v8->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v9 = (struct s_144cc3540_38 *)sub_144ee2e80(v2, v1, 3);
    if (v9 != NULL) {
        v9->f0x78_32 = 0x3f7fff58;
        v9->f0x58_64 = 0;
        v9->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v10 = (struct s_144cc3540_16 *)sub_144ee2e80(v2, v1, 7);
    if (v10 != NULL) {
        v10->f0x78_8 = 8;
        v10->f0x58_64 = 0;
        v10->f0x68_32 = 0;
    }
    return v10;
}

uint64_t sub_144cc36c0(struct class_146721cb0 *a1, struct s_144f64b10_0 *a2)
{
    struct s_144cc36c0_32 *v1;
    uint64_t v2, v3, v7, v69;
    uint8_t v4, v6;
    struct s_144cc36c0_33 *v5;
    uint16_t v8, v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v66, v68, v70, v71, v72;
    struct s_144cc36c0_34 *v57;
    uint32_t v58, v60, v62, v63;
    struct s_144cc36c0_35 *v59;
    struct s_144cc36c0_36 *v61;
    void *v64, *v67;
    struct s_144cc36c0_37 *v65;
    uint8_t local_d8[64];

    v1 = (struct s_144cc36c0_32 *)a1->f0x40_64;
    v2 = sub_144ee2e60(v1, 4);
    if ((uint8_t)v2 == 0) {
        v3 = v2;
        v4 = 0;
    } else {
        v3 = sub_14529a9c0(v1->f0x5b4_32, 4);
        v4 = v3;
    }
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        if (v4 == 0) {
            return v3;
        }
        return a1->vt->vf14(a1, 4);
    }
    v3 = sub_144f7b6a0();
    if ((uint8_t)v3 != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        if (__builtin_expect(!!(v4 == 0), 0)) {
            return v3;
        }
        return a1->vt->vf14(a1, 4);
    }
    v5 = (struct s_144cc36c0_33 *)a1->f0x70_64;
    v6 = (v5->f0xe8_8 & 1) == 0;
    if (__builtin_expect(!!((~v4 & v6) == 0), 0)) {
        v3 = ((uint64_t)v5 & 0xffffffffffffff00) | v6;
        if (v4 == 0) {
            return v3;
        }
        return a1->vt->vf14(a1, 4);
    }
    v7 = sub_145146ef0(((void *)(v1->f0x8_64)), 0x6a1c40bb, 0, 1);
    v8 = a1->f0x96_16;
    if (v8 != 0xffff) {
        v9 = v8;
    } else {
        v9 = a1->f0x94_16;
    }
    sub_14545b7b0(a2, v9, local_d8);
    v10 = *(uint128_t *)local_d8;
    v11 = *(uint128_t *)&local_d8[16];
    v12 = *(uint128_t *)&local_d8[32];
    v13 = *(uint32_u *)&local_d8[40];
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 6), v_shuffle32x4(v15, v15, 1, 2, 4, 5));
    v17 = v_fadd32x4(v16, v_shuffle32x4(v15, v15, 0, 1, 6, 4));
    v18 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v15, v16), v17, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = rsqrtps(v18);
    v20 = v_shuffle32x4(v_shuffle32x4(v11, v12, 4, 5, 2, 3), v10, 2, 0, 5, 4);
    v21 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v12, 0, 5, 2, 3);
    v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 4);
    v23 = v_fadd32x4(v20, v22);
    v24 = v_fsub32x4(v20, v22);
    v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v26 = v_shuffle32x4(v23, v24, 4, 1, 2, 3);
    v27 = v_shuffle32x4(v23, v24, 0, 5, 2, 3);
    v28 = (uint32_t)v25;
    v29 = *(uint32_u *)local_d8;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = *(uint32_u *)&local_d8[20];
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = (uint32_t)v_fcmp_olt32x4(0, v17);
    v34 = v_select32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v_shuffle32x4(v24, v18, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v32, v14) & v_fcmp_olt32x4(v30, v14), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v23, v24, 1, 0, 6, 6), v18, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v30, v32), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v27, v27, 1, 2), v18, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 2, 5, 4), v18, 4, 1, 2, 3), v_shuffle32x4(v28, v28, 0, 0, 0, 0)))));
    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rsqrtps(v37);
    v39 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v40 = v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v41 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v40);
    v42 = rsqrtps(v41);
    v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41);
    v44 = v_fmul32x4(v39, v39);
    v45 = v_fmuladd32x4(v_fmul32x4(v44, v44), v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v46 = v_select32x4(v39, v_fmuladd32x4(v_fneg32x4(v45), v43, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v45, v43));
    v47 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v37) & v_fmul32x4(v34, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38)), v11 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v49 = v_fmuladd32x4(v_fneg32x4(v46), u128(0x4000000040000000, 0x4000000040000000), u128(0x8000000080000000, 0x8000000080000000));
    } else {
        v49 = v_fadd32x4(v46, v46);
    }
    if ((a1->f0xb1_8 & 2) == 0) {
        v50 = 0;
    } else {
        v51 = *(uint128_t *)&local_d8[48];
        v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = rsqrtps(v54);
        v56 = (uint32_t)v49;
        v50 = v_shuffle32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v_fmul32x4(v55, v55), v54)), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v54), v49, 0, 4, 1, 5), v_shuffle32x4(v56, v56, 0, 0, 0, 0), 0, 4, 1, 5);
    }
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v50 = 0;
    }
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v50 = 0;
    }
    v57 = (struct s_144cc36c0_34 *)sub_1450e1520(*(uint32_u *)(a1->f0x70_64 + 156));
    if (v57 == NULL) {
        v58 = 0;
    } else {
        v59 = (struct s_144cc36c0_35 *)v57->f0x88_64;
        if (v59 == NULL) {
            v58 = 0;
        } else {
            v60 = v59->f0x18_32;
            if (v60 == 0x1ffff) {
                v58 = 0;
            } else {
                v61 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v62 = v60 & 0x1ffff;
                v63 = *(uint32_u *)(v61->f0x28_64 + ((uint64_t)v62 << 2));
                if ((~v63 & v61->f0x30_32) != 0) {
                    v58 = 0;
                } else if ((v63 & 0x7fe0000) != (v60 & 0xfffe0000)) {
                    v58 = 0;
                } else {
                    v64 = (void *)v61->f0x0_64;
                    if (v64 == NULL) {
                        v58 = 0;
                    } else {
                        v65 = (struct s_144cc36c0_37 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v64)) + v62 * v61->f0x8_32 + 156));
                        if (v65 == NULL) {
                            v58 = 0;
                        } else {
                            v58 = (uint8_t)sub_1450e1330(((void *)(v65->f0x28_64)), 1);
                        }
                    }
                }
            }
        }
    }
    v66 = sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    v67 = ((char *)((void *)a1)) + 80;
    v68 = *(uint128_t *)v67;
    v69 = v58 << 6;
    v70 = (uint32_t)v66;
    v71 = v_select32x4(v_fcmp_ole32x4(v68, v50), *(uint128_u *)(g_146721c10 + v69), *(uint128_u *)(g_146721c20 + v69) ^ u128(0x8000000080000000, 0x8000000080000000));
    v72 = v_fmuladd32x4(v71, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v68);
    *(uint128_t *)v67 = v_select32x4((v_fcmp_olt32x4(v72, v50) & v_fcmp_olt32x4(v71, 0)) | v_fcmp_oeq32x4(v71, 0) | (v_fcmp_olt32x4(v50, v72) & v_fcmp_olt32x4(0, v71)), v50, v72);
    a1->f0x60_32 = v49;
    return (uint64_t)g_146721c10;
}

uint64_t sub_144cc3c40(struct class_146721cb0 *a1, struct s_144cc3c40_1 *a2)
{
    void *v1, *v10, *v17;
    uint128_t v2, v3, v4, v5, v23, v26, v27, v28, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v97, v98, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213,
        v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229,
        v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241;
    struct s_144cc3c40_32 *v6;
    uint64_t v7, v19;
    struct s_144cc3c40_34 *v8;
    uint8_t v9;
    uint32_t v11, v13, v15, v16;
    struct s_144cc3c40_35 *v12;
    struct s_144cc3c40_36 *v14;
    struct s_144cc3c40_37 *v18;
    float v20, v21, v22, v24, v25, v29, v30, v78;
    bool v96;
    uint16_t v99;
    uint8_t local_478[16];
    uint128_t local_468;
    uint128_t local_458;
    uint8_t local_448[16];
    uint8_t local_438[64];
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint8_t local_398[48];
    uint8_t local_358[64];
    uint8_t local_318[64];
    uint8_t local_2d8[48];
    uint8_t local_298[48];
    uint8_t local_258[48];
    uint8_t local_208[281];

    v1 = (void *)a2->f0x10_64;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)(((char *)(v1)) + 16);
    v4 = *(uint128_t *)(((char *)(v1)) + 32);
    v5 = *(uint128_t *)(((char *)(v1)) + 48);
    sub_145281cc0(a2, a1->f0x86_16, local_358);
    v6 = (struct s_144cc3c40_32 *)a1->f0x40_64;
    v7 = sub_1451d3150(v6, 6);
    v8 = (struct s_144cc3c40_34 *)sub_1450e1520(*(uint32_u *)(a1->f0x70_64 + 156));
    v9 = 1;
    if (v8 == NULL) {
        v10 = NULL;
        v11 = 0;
    } else {
        v12 = (struct s_144cc3c40_35 *)v8->f0x88_64;
        if (v12 == NULL) {
            v10 = NULL;
            v11 = 0;
        } else {
            v13 = v12->f0x18_32;
            if (v13 == 0x1ffff) {
                v10 = NULL;
                v11 = 0;
            } else {
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v15 = v13 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v14->f0x30_32) != 0) {
                    v10 = NULL;
                    v11 = 0;
                } else if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                    v10 = NULL;
                    v11 = 0;
                } else {
                    v17 = (void *)v14->f0x0_64;
                    if (v17 == NULL) {
                        v10 = NULL;
                        v11 = 0;
                    } else {
                        v10 = ((char *)(v17)) + v15 * v14->f0x8_32;
                        v18 = (struct s_144cc3c40_37 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v10)) + 156));
                        if (v18 == NULL) {
                            v9 = 0;
                            v11 = 0;
                        } else {
                            v11 = (uint8_t)sub_1450e1330(((void *)(v18->f0x28_64)), 1);
                            v9 = 0;
                        }
                    }
                }
            }
        }
    }
    v19 = v11 << 6;
    v20 = a1->f0x78_f32;
    v21 = a1->f0x50_f32;
    v22 = a1->f0x5c_f32;
    v23 = *(uint128_t *)&local_358[48];
    v24 = v20 * *(float_u *)(g_146721c38 + v19);
    v25 = v21 * (v20 * *(float_u *)(g_146721c30 + v19));
    v26 = (uint128_t)as_u32(v20 * *(float_u *)(g_146721c34 + v19));
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = insert128(v27, as_u32(as_f32((uint32_t)v27) * a1->f0x54_f32), 0, 32);
    *(uint128_t *)&local_438[48] = v23;
    *(uint128_t *)local_448 = v28;
    v29 = v20 * *(float_u *)(g_146721c40 + v19);
    *(uint128_t *)local_478 = (uint128_t)as_u32(v20 * *(float_u *)(g_146721c3c + v19));
    v30 = v22 * v29;
    if (v9 == 0) {
        v31 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v32 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v33 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v34 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v35 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v36 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v37 = v_fmuladd32x4(v_fneg32x4(v33), v34, v_fmul32x4(v32, v31));
        v38 = v_fmuladd32x4(v_fneg32x4(v36), v32, v_fmul32x4(v35, v33));
        v39 = v_fmuladd32x4(v_fneg32x4(v31), v35, v_fmul32x4(v36, v34));
        v40 = v_shuffle32x4(v_fmul32x4(v37, v4), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_shuffle32x4(v39, 0, 0, 4, 1, 5);
        v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v44 = rcpps(v43);
        v45 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44);
        v46 = v_fmul32x4(v45, *(uint128_u *)(((char *)(v10)) + 64));
        v47 = v_shuffle32x4(v38, v37, 0, 4, 1, 5);
        v48 = v_shuffle32x4(v47, v42, 0, 4, 1, 5);
        v49 = v_shuffle32x4(v_shuffle32x4(v38, v37, 2, 6, 3, 7), v_shuffle32x4(v39, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v50 = v_shuffle32x4(v47, v42, 2, 6, 3, 7);
        v51 = (uint32_t)v46;
        v52 = v_fmuladd32x4(v49, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v48)));
    } else {
        v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        ((struct s_140a18d00_0 * (*)(FD_ANYARGS))sub_140a18d00)(local_258, 16);
        ((struct s_140a18990_0 * (*)(FD_ANYARGS))sub_140a18990)(local_208, 16);
        *(v256_u *)&local_208[240] = v256(0, 0, 0, 0);
        *(uint8_t *)&local_208[280] = *(uint8_t *)&local_208[280] & 0xfc;
        *(uint64_u *)&local_208[272] = 0;
        v19 = sub_14066e950(((struct class_1464015b0 *)(v6->f0xa8_64)), ((struct s_14066e950_1 *)(local_258)));
        v54 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v55 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v56 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v57 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v58 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v59 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v60 = v_fmuladd32x4(v_fneg32x4(v55), v56, v_fmul32x4(v54, v58));
        v61 = v_fmuladd32x4(v_fneg32x4(v59), v54, v_fmul32x4(v57, v55));
        v62 = v_fmuladd32x4(v_fneg32x4(v58), v57, v_fmul32x4(v59, v56));
        v63 = v_shuffle32x4(v_fmul32x4(v60, v4), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = v_shuffle32x4(v62, 0, 0, 4, 1, 5);
        v66 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v67 = rcpps(v66);
        v45 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v67, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))), v67, v67);
        v68 = v_shuffle32x4(v61, v60, 0, 4, 1, 5);
        v69 = v_fmul32x4(v45, v_fsub32x4(*(uint128_t *)&local_208[240], v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v5)));
        v48 = v_shuffle32x4(v68, v65, 0, 4, 1, 5);
        v49 = v_shuffle32x4(v_shuffle32x4(v61, v60, 2, 6, 3, 7), v_shuffle32x4(v62, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v50 = v_shuffle32x4(v68, v65, 2, 6, 3, 7);
        v70 = (uint32_t)v69;
        v71 = v_fsub32x4(v_fmuladd32x4(v49, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v48))), v23);
        v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = rsqrtps(v74);
        v52 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v71);
    }
    v76 = v_fmul32x4(v45, u128(0x3f800000, 0x0));
    v77 = v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0);
    v78 = v24 * v21;
    v79 = v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0);
    *(uint128_t *)&local_438[16] = v52;
    local_458 = v79;
    v80 = (uint32_t)v76;
    v81 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
    v82 = v_fmuladd32x4(v49, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v48)));
    v83 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
    v84 = v_fmuladd32x4(v_fneg32x4(v81), v_shuffle32x4(v82, v82, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v82, v82, 2, 0, 5, 7), v83));
    v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = rsqrtps(v87);
    v89 = v_fmul32x4(v84, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88));
    *(uint128_t *)local_438 = v89;
    v90 = v_fmuladd32x4(v_fneg32x4(v83), v_shuffle32x4(v89, v89, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v89, v89, 1, 2, 4, 7), v81));
    v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    v94 = rsqrtps(v93);
    v95 = v_fmul32x4(v90, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94));
    *(uint128_t *)&local_438[32] = v95;
    v96 = (uint8_t)v7 == 0;
    if (__builtin_expect(!!(!v96), 1)) {
        v97 = (uint128_t)as_u32(v22 * *(float_u *)local_478);
        v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
        if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v98 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v_fcmp_uge32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v79 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            v99 = a1->f0xaa_16;
            local_468 = v98;
            sub_145281cc0(a2, v99, local_258);
            sub_14545b7b0(a2, a1->f0xaa_16, local_398);
            sub_145281cc0(a2, a1->f0xac_16, local_298);
            sub_14545b7b0(a2, a1->f0xac_16, local_2d8);
            sub_14545b7b0(a2, a1->f0xa8_16, local_318);
            v100 = *(uint128_t *)local_258;
            v101 = *(uint128_t *)&local_258[16];
            v102 = *(uint128_t *)&local_258[32];
            *(uint128_t *)local_478 = v95;
            v103 = v_shuffle32x4(v100, v100, 1, 2, 4, 7);
            v104 = v_shuffle32x4(v101, v101, 2, 0, 5, 7);
            v105 = v_shuffle32x4(v100, v100, 2, 0, 5, 7);
            v106 = v_shuffle32x4(v101, v101, 1, 2, 4, 7);
            v107 = v_shuffle32x4(v102, v102, 2, 0, 5, 7);
            v108 = v_shuffle32x4(v102, v102, 1, 2, 4, 7);
            v109 = v_fmuladd32x4(v_fneg32x4(v106), v105, v_fmul32x4(v103, v104));
            v110 = v_fmuladd32x4(v_fneg32x4(v108), v104, v_fmul32x4(v106, v107));
            v111 = v_fmuladd32x4(v_fneg32x4(v103), v107, v_fmul32x4(v105, v108));
            v112 = v_shuffle32x4(v_fmul32x4(v109, v102), 0, 0, 1, 2, 7);
            v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
            v115 = rcpps(v114);
            v116 = v_shuffle32x4(v111, 0, 0, 4, 1, 5);
            v117 = v_shuffle32x4(v110, v109, 0, 4, 1, 5);
            v118 = v_fmul32x4(v89, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v115, v114, u128(0xbf800000bf800000, 0xbf800000bf800000))), v115, v115));
            v119 = (uint32_t)v118;
            v120 = v_fmul32x4(v79, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v121 = (v120 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v122 = v_ftosi_rtz32x4(v_fadd32x4(v120, v121));
            v123 = v_sitof32x4(v122);
            v124 = v_fmuladd32x4(v123, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v123, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v79, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v125 = v_fmul32x4(v124, v124);
            v126 = v_fmuladd32x4(v_fmul32x4(v125, v124), v_fmuladd32x4(v125, v_fmuladd32x4(v125, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v124);
            v127 = v122 & u128(0x100000001, 0x100000001);
            v128 = v_fmuladd32x4(v125, v_fmuladd32x4(v125, v_fmuladd32x4(v125, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v129 = v_select32x4(v_eq32x4(v127, 0), v126, v128);
            v130 = v_select32x4(v_sub32x4(0, v127), v126, v128);
            v131 = v_select32x4(v_eq32x4(v122 & u128(0x200000002, 0x200000002), 0), v129, v129 ^ u128(0x8000000080000000, 0x8000000080000000));
            v132 = v_select32x4(v_eq32x4(v_sub32x4(v122, v_eq32x4(v121, v121)) & u128(0x200000002, 0x200000002), 0), v130, v130 ^ u128(0x8000000080000000, 0x8000000080000000));
            v133 = v_shuffle32x4(v132, v132, 3, 3, 7, 7);
            v134 = v_shuffle32x4(v_fmul32x4(v131, v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v110, v109, 2, 6, 3, 7), v_shuffle32x4(v111, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v118, v118, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v117, v116, 2, 6, 3, 7), v_shuffle32x4(v118, v118, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_shuffle32x4(v117, v116, 0, 4, 1, 5))))), v132, 0, 1, 2, 7);
            v135 = v_fadd32x4(v134, v134);
            v136 = v_shuffle32x4(v134, v134, 1, 2, 4, 7);
            v137 = v_shuffle32x4(v134, v134, 2, 0, 5, 7);
            v138 = v_shuffle32x4(v135, v135, 1, 2, 4, 7);
            v139 = v_shuffle32x4(v135, v135, 2, 0, 5, 7);
            v140 = v_fmuladd32x4(v137, v135, v_fmul32x4(v133, v138));
            v141 = *(uint128_t *)local_398;
            v142 = v_fneg32x4(v133);
            v143 = v_fmuladd32x4(v142, v139, v_fmul32x4(v136, v135));
            v144 = v_fmuladd32x4(v_fneg32x4(v139), v137, v_fneg32x4(v_fmuladd32x4(v136, v138, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v145 = *(uint128_t *)&local_398[16];
            v146 = (uint32_t)v144;
            v147 = (uint32_t)v143;
            v148 = (uint32_t)v140;
            v149 = *(uint128_t *)&local_398[32];
            *(uint128_t *)local_398 = v_fmuladd32x4(v149, v_shuffle32x4(v143, v143, 2, 2, 6, 6), v_fmuladd32x4(v145, v_shuffle32x4(v140, v140, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v141)));
            *(uint128_t *)&local_398[16] = v_fmuladd32x4(v149, v_shuffle32x4(v140, v140, 2, 2, 6, 6), v_fmuladd32x4(v145, v_shuffle32x4(v144, v144, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v147, v147, 0, 0, 0, 0), v141)));
            *(uint128_t *)&local_398[32] = v_fmuladd32x4(v149, v_shuffle32x4(v144, v144, 2, 2, 6, 6), v_fmuladd32x4(v145, v_shuffle32x4(v143, v143, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v148, v148, 0, 0, 0, 0), v141)));
            sub_14545b8a0(a2, a1->f0xaa_16, ((struct s_140118050_0 *)(local_398)));
            v150 = *(uint128_t *)local_298;
            v151 = *(uint128_t *)&local_298[16];
            v152 = *(uint128_t *)&local_298[32];
            v153 = v_shuffle32x4(v150, v150, 1, 2, 4, 7);
            v154 = v_shuffle32x4(v151, v151, 2, 0, 5, 7);
            v155 = v_shuffle32x4(v150, v150, 2, 0, 5, 7);
            v156 = v_shuffle32x4(v151, v151, 1, 2, 4, 7);
            v157 = v_shuffle32x4(v152, v152, 2, 0, 5, 7);
            v158 = v_shuffle32x4(v152, v152, 1, 2, 4, 7);
            v159 = v_fmuladd32x4(v_fneg32x4(v156), v155, v_fmul32x4(v153, v154));
            v160 = v_fmuladd32x4(v_fneg32x4(v158), v154, v_fmul32x4(v157, v156));
            v161 = v_fmuladd32x4(v_fneg32x4(v153), v157, v_fmul32x4(v158, v155));
            v162 = v_shuffle32x4(v_fmul32x4(v159, v152), 0, 0, 1, 2, 7);
            v163 = v_shuffle32x4(v161, 0, 0, 4, 1, 5);
            v164 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
            v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
            v166 = rcpps(v165);
            v167 = v_shuffle32x4(v160, v159, 0, 4, 1, 5);
            v168 = v_fmul32x4(v89, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v166, v165, u128(0xbf800000bf800000, 0xbf800000bf800000))), v166, v166));
            v169 = (uint32_t)v168;
            v95 = *(uint128_t *)local_478;
            v170 = v_shuffle32x4(v_fmul32x4(v131, v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v160, v159, 2, 6, 3, 7), v_shuffle32x4(v161, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v168, v168, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v167, v163, 2, 6, 3, 7), v_shuffle32x4(v168, v168, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v169, v169, 0, 0, 0, 0), v_shuffle32x4(v167, v163, 0, 4, 1, 5))))), v132, 0, 1, 2, 7);
            v171 = v_fadd32x4(v170, v170);
            v172 = v_shuffle32x4(v170, v170, 1, 2, 4, 7);
            v173 = v_shuffle32x4(v170, v170, 2, 0, 5, 7);
            v174 = v_shuffle32x4(v171, v171, 1, 2, 4, 7);
            v175 = v_shuffle32x4(v171, v171, 2, 0, 5, 7);
            v176 = v_fmuladd32x4(v173, v171, v_fmul32x4(v133, v174));
            v177 = *(uint128_t *)local_2d8;
            v178 = v_fmuladd32x4(v142, v175, v_fmul32x4(v172, v171));
            v179 = v_fmuladd32x4(v_fneg32x4(v175), v173, v_fneg32x4(v_fmuladd32x4(v172, v174, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v180 = *(uint128_t *)&local_2d8[16];
            v181 = *(uint128_t *)&local_2d8[32];
            v182 = (uint32_t)v176;
            v183 = (uint32_t)v179;
            v184 = (uint32_t)v178;
            *(uint128_t *)local_2d8 = v_fmuladd32x4(v181, v_shuffle32x4(v178, v178, 2, 2, 6, 6), v_fmuladd32x4(v180, v_shuffle32x4(v176, v176, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v183, v183, 0, 0, 0, 0), v177)));
            *(uint128_t *)&local_2d8[16] = v_fmuladd32x4(v181, v_shuffle32x4(v176, v176, 2, 2, 6, 6), v_fmuladd32x4(v180, v_shuffle32x4(v179, v179, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v184, v184, 0, 0, 0, 0), v177)));
            *(uint128_t *)&local_2d8[32] = v_fmuladd32x4(v181, v_shuffle32x4(v179, v179, 2, 2, 6, 6), v_fmuladd32x4(v180, v_shuffle32x4(v178, v178, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v182, v182, 0, 0, 0, 0), v177)));
            sub_14545b8a0(a2, a1->f0xac_16, ((struct s_140118050_0 *)(local_2d8)));
            v185 = v_shuffle32x4(v52, 0, 0, 1, 6, 3);
            v186 = v_shuffle32x4(v_fmul32x4(v185, v185), 0, 0, 1, 2, 7);
            v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
            v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
            v189 = rsqrtps(v188);
            *(uint128_t *)&local_318[48] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v189, v189), v188), u128(0x3f0000003f000000, 0x3f0000003f000000))), v189, v_fneg32x4(v189)), v_fmul32x4(v185, local_468), *(uint128_u *)&local_318[48]);
            v19 = sub_14545b8a0(a2, a1->f0xa8_16, ((struct s_140118050_0 *)(local_318)));
        }
    }
    v190 = v_shuffle32x4((uint128_t)as_u32(v78), (uint128_t)as_u32(v78), 0, 0, 0, 0);
    v191 = *(uint32_u *)local_448;
    v192 = v_shuffle32x4(v191, v191, 0, 0, 0, 0);
    if ((v_fcmp_uge32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v77 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v_fcmp_uge32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v192 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v193 = v192 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_3a8 = v_fmul32x4(v192, u128(0x3d430c313d430c31, 0x3d430c313d430c31));
        local_3b8 = v_fmul32x4(v77, u128(0xbd430c31bd430c31, 0xbd430c31bd430c31));
        sub_144cc4c20(a2, a1->f0x7c_16, local_438, &local_3b8, ((uint64_t)(&local_3a8)));
        local_3a8 = v_fmul32x4(v192, u128(0x3dc30c313dc30c31, 0x3dc30c313dc30c31));
        local_3b8 = v_fmul32x4(v77, u128(0xbdc30c31bdc30c31, 0xbdc30c31bdc30c31));
        sub_144cc4c20(a2, a1->f0x7e_16, local_438, &local_3b8, ((uint64_t)(&local_3a8)));
        local_3a8 = v_fmul32x4(v192, u128(0x3e1249253e124925, 0x3e1249253e124925));
        local_3b8 = v_fmul32x4(v77, u128(0xbe124925be124925, 0xbe124925be124925));
        sub_144cc4c20(a2, a1->f0x80_16, local_438, &local_3b8, ((uint64_t)(&local_3a8)));
        local_3a8 = v_fmul32x4(v192, u128(0x3e430c313e430c31, 0x3e430c313e430c31));
        local_3b8 = v_fmul32x4(v77, u128(0xbe430c31be430c31, 0xbe430c31be430c31));
        sub_144cc4c20(a2, a1->f0x82_16, local_438, &local_3b8, ((uint64_t)(&local_3a8)));
        local_3a8 = v_fmul32x4(v192, u128(0x3e73cf3d3e73cf3d, 0x3e73cf3d3e73cf3d));
        local_3b8 = v_fmul32x4(v77, u128(0xbe73cf3dbe73cf3d, 0xbe73cf3dbe73cf3d));
        sub_144cc4c20(a2, a1->f0x84_16, local_438, &local_3b8, ((uint64_t)(&local_3a8)));
        local_3a8 = v_fmul32x4(v192, u128(0x3e9249253e924925, 0x3e9249253e924925));
        local_3b8 = v_fmul32x4(v77, u128(0xbe924925be924925, 0xbe924925be924925));
        sub_144cc4c20(a2, a1->f0x86_16, local_438, &local_3b8, ((uint64_t)(&local_3a8)));
        if (__builtin_expect(!!(!v96), 0)) {
            v193 = v_fsub32x4(v193, local_458);
        }
        local_3c8 = v193;
        local_3d8 = v77;
        sub_144cc4c20(a2, a1->f0x8a_16, local_438, &local_3d8, ((uint64_t)(&local_3c8)));
        local_3c8 = v193;
        local_3d8 = v77;
        sub_144cc4c20(a2, a1->f0x92_16, local_438, &local_3d8, ((uint64_t)(&local_3c8)));
        local_3e8 = v193;
        local_3f8 = v77;
        v19 = sub_144cc4c20(a2, a1->f0xae_16, local_438, &local_3f8, ((uint64_t)(&local_3e8)));
    }
    if ((v_fcmp_uge32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v190 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        sub_145281cc0(a2, a1->f0x90_16, local_258);
        sub_14545b7b0(a2, a1->f0x90_16, local_398);
        v194 = *(uint128_t *)local_258;
        v195 = *(uint128_t *)&local_258[16];
        v196 = *(uint128_t *)&local_258[32];
        v197 = v_shuffle32x4(v194, v194, 1, 2, 4, 7);
        v198 = v_shuffle32x4(v195, v195, 2, 0, 5, 7);
        v199 = v_shuffle32x4(v194, v194, 2, 0, 5, 7);
        v200 = v_shuffle32x4(v195, v195, 1, 2, 4, 7);
        v201 = v_shuffle32x4(v196, v196, 2, 0, 5, 7);
        v202 = v_fmuladd32x4(v_fneg32x4(v200), v199, v_fmul32x4(v197, v198));
        v203 = v_shuffle32x4(v196, v196, 1, 2, 4, 7);
        v204 = v_fmuladd32x4(v_fneg32x4(v203), v198, v_fmul32x4(v200, v201));
        v205 = v_fmuladd32x4(v_fneg32x4(v197), v201, v_fmul32x4(v199, v203));
        v206 = v_shuffle32x4(v_fmul32x4(v202, v196), 0, 0, 1, 2, 7);
        v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
        v208 = v_shuffle32x4(v205, 0, 0, 4, 1, 5);
        v209 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
        v210 = rcpps(v209);
        v211 = v_shuffle32x4(v204, v202, 0, 4, 1, 5);
        v212 = v_fmul32x4(v95, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v210, v209, u128(0xbf800000bf800000, 0xbf800000bf800000))), v210, v210));
        v213 = (uint32_t)v212;
        v214 = v_fmul32x4(v190, u128(0xbea2f983bea2f983, 0xbea2f983bea2f983));
        v215 = (v214 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v216 = v_ftosi_rtz32x4(v_fadd32x4(v214, v215));
        v217 = v_sitof32x4(v216);
        v218 = v_fmuladd32x4(v217, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v217, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v190, u128(0xbf000000bf000000, 0xbf000000bf000000))));
        v219 = v_fmul32x4(v218, v218);
        v220 = v_fmuladd32x4(v_fmul32x4(v219, v218), v_fmuladd32x4(v219, v_fmuladd32x4(v219, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v218);
        v221 = v216 & u128(0x100000001, 0x100000001);
        v222 = v_fmuladd32x4(v219, v_fmuladd32x4(v219, v_fmuladd32x4(v219, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v223 = v_select32x4(v_eq32x4(v221, 0), v220, v222);
        v224 = v_select32x4(v_sub32x4(0, v221), v220, v222);
        v225 = v_select32x4(v_eq32x4(v_sub32x4(v216, v_eq32x4(v215, v215)) & u128(0x200000002, 0x200000002), 0), v224, v224 ^ u128(0x8000000080000000, 0x8000000080000000));
        v226 = v_shuffle32x4(v225, v225, 3, 3, 7, 7);
        v227 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v216 & u128(0x200000002, 0x200000002), 0), v223, v223 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v204, v202, 2, 6, 3, 7), v_shuffle32x4(v205, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v212, v212, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v211, v208, 2, 6, 3, 7), v_shuffle32x4(v212, v212, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v213, v213, 0, 0, 0, 0), v_shuffle32x4(v211, v208, 0, 4, 1, 5))))), v225, 0, 1, 2, 7);
        v228 = v_fadd32x4(v227, v227);
        v229 = v_shuffle32x4(v227, v227, 1, 2, 4, 7);
        v230 = v_shuffle32x4(v227, v227, 2, 0, 5, 7);
        v231 = v_shuffle32x4(v228, v228, 1, 2, 4, 7);
        v232 = v_shuffle32x4(v228, v228, 2, 0, 5, 7);
        v233 = v_fmuladd32x4(v230, v228, v_fmul32x4(v231, v226));
        v234 = *(uint128_t *)&local_398[16];
        v235 = v_fmuladd32x4(v_fneg32x4(v226), v232, v_fmul32x4(v229, v228));
        v236 = *(uint128_t *)&local_398[32];
        v237 = v_fmuladd32x4(v_fneg32x4(v232), v230, v_fneg32x4(v_fmuladd32x4(v229, v231, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v238 = *(uint128_t *)local_398;
        v239 = (uint32_t)v233;
        v240 = (uint32_t)v237;
        v241 = (uint32_t)v235;
        *(uint128_t *)local_398 = v_fmuladd32x4(v236, v_shuffle32x4(v235, v235, 2, 2, 6, 6), v_fmuladd32x4(v234, v_shuffle32x4(v233, v233, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v240, v240, 0, 0, 0, 0), v238)));
        *(uint128_t *)&local_398[16] = v_fmuladd32x4(v236, v_shuffle32x4(v233, v233, 2, 2, 6, 6), v_fmuladd32x4(v234, v_shuffle32x4(v237, v237, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v241, v241, 0, 0, 0, 0), v238)));
        *(uint128_t *)&local_398[32] = v_fmuladd32x4(v236, v_shuffle32x4(v237, v237, 2, 2, 6, 6), v_fmuladd32x4(v234, v_shuffle32x4(v235, v235, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v239, v239, 0, 0, 0, 0), v238)));
        v19 = sub_14545b8a0(a2, a1->f0x90_16, ((struct s_140118050_0 *)(local_398)));
    }
    return v19;
}

uint64_t sub_144cc4c20(struct s_144f64640_0 *a1, uint16_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[48];
    uint8_t local_118[48];

    v1 = (void *)a5;
    sub_145281cc0(a1, a2, local_118);
    sub_14545b7b0(a1, a2, local_158);
    v2 = *(uint128_t *)local_118;
    v3 = *(uint128_t *)&local_118[16];
    v5 = *(uint128_t *)a4;
    v4 = *(uint128_t *)&local_118[32];
    v6 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v11 = v_fmuladd32x4(v_fneg32x4(v8), v10, v_fmul32x4(v6, v7));
    v12 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v13 = v_fmuladd32x4(v_fneg32x4(v12), v7, v_fmul32x4(v9, v8));
    v14 = v_fmuladd32x4(v_fneg32x4(v6), v9, v_fmul32x4(v10, v12));
    v15 = v_fmul32x4(v5, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    local_168 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v16 = v_ftosi_rtz32x4(v_fadd32x4(v15, (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v17 = v_sitof32x4(v16);
    v18 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v17, v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v5, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
    v21 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v16 & u128(0x100000001, 0x100000001);
    v23 = v_select32x4(v_eq32x4(v22, 0), v20, v21);
    v24 = v_select32x4(v_sub32x4(0, v22), v20, v21);
    v25 = v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
    local_178 = v25;
    v26 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
    v27 = v_shuffle32x4(v_fmul32x4(v11, v4), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rcpps(v29);
    v31 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30);
    v32 = v_fmul32x4(v31, *(uint128_u *)(((char *)(a3)) + 32));
    v33 = v_shuffle32x4(v13, v11, 0, 4, 1, 5);
    v34 = v_shuffle32x4(v33, v26, 0, 4, 1, 5);
    v35 = v_shuffle32x4(v33, v26, 2, 6, 3, 7);
    v36 = (uint32_t)v32;
    v37 = v_fmul32x4(v31, *(uint128_u *)a3);
    v38 = (uint32_t)v37;
    v39 = v_shuffle32x4(v_shuffle32x4(v13, v11, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v40 = *(uint128_t *)v1;
    v41 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v39, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v34))), local_178), v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v25, v25)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v42 = v_fmul32x4(v40, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v43 = v_ftosi_rtz32x4(v_fadd32x4(v42, (v42 & u128(0x8000000080000000, 0x8000000080000000)) | local_168));
    v44 = v_sitof32x4(v43);
    v45 = v_fmuladd32x4(v44, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v44, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v40, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v46 = v_fmul32x4(v45, v45);
    v47 = v_fmuladd32x4(v_fmul32x4(v46, v45), v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v45);
    v48 = v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v49 = v43 & u128(0x100000001, 0x100000001);
    v50 = v_select32x4(v_eq32x4(v49, 0), v47, v48);
    v51 = v_select32x4(v_sub32x4(0, v49), v47, v48);
    v52 = v_fmul32x4(v_select32x4(v_eq32x4(v43 & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v39, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v34))));
    v53 = v_select32x4(v_eq32x4(v_sub32x4(v43, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
    v54 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
    v55 = (uint32_t)v52;
    v56 = v_shuffle32x4(v54, v41, 0, 5, 2, 7);
    v57 = v_shuffle32x4(v54, v41, 4, 1, 2, 7);
    v58 = v_fmuladd32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_shuffle32x4(v57, v57, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_shuffle64x2(v41, v54, 1, 2), v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v56, v56, 3, 2, 5, 4), v_fmul32x4(v41, v_shuffle32x4(v53, v53, 3, 3, 7, 7)))));
    v59 = v_fadd32x4(v58, v58);
    v60 = v_shuffle32x4(v58, v58, 3, 3, 7, 7);
    v61 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
    v62 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
    v63 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
    v64 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
    v65 = v_fmuladd32x4(v_fneg32x4(v60), v64, v_fmul32x4(v61, v59));
    v66 = *(uint128_t *)&local_158[16];
    v67 = v_fmuladd32x4(v62, v59, v_fmul32x4(v63, v60));
    v68 = *(uint128_t *)local_158;
    v69 = v_fmuladd32x4(v_fneg32x4(v64), v62, v_fneg32x4(v_fmuladd32x4(v61, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v70 = (uint32_t)v69;
    v71 = (uint32_t)v65;
    v72 = (uint32_t)v67;
    v73 = *(uint128_t *)&local_158[32];
    *(uint128_t *)local_158 = v_fmuladd32x4(v73, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v68)));
    *(uint128_t *)&local_158[16] = v_fmuladd32x4(v73, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v68)));
    *(uint128_t *)&local_158[32] = v_fmuladd32x4(v73, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v68)));
    return sub_14545b8a0(a1, a2, ((struct s_140118050_0 *)(local_158)));
}

void class_146721cb0::dtor()
{
    this->vt = ((struct class_146721cb0_vtbl *)((void *)&g_146721cb0));
    this->vf14();
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->dtor(); return;
}

uint64_t sub_144cc5170(struct s_140b21df0_0 *a1, struct s_144cc5170_1 *a2, uint64_t a3, uint64_t a4)
{
    struct class_14639cab0 *v1;
    uint64_t v2;
    uint64_t local_30;

    local_30 = a3;
    if ((uint8_t)sub_140b21e50(4, ((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 1776) + 464) + 8)))) == 0) {
        sub_140b21df0(a1, 0, 3, 0);
        v1 = NULL;
    } else {
        v1 = (struct class_14639cab0 *)sub_144cc5240(a2);
        sub_140b21df0(a1, v1, 3, 0);
        if (v1 != NULL) {
            sub_145476200(&g_14abbd410, a1, a2, &local_30, a4, 0);
            v2 = ((uint64_t)(sub_144e29fc0(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 152) + 128))))));
            v1->vt->vf13__purecall(v1, v2);
        }
    }
    return (uint64_t)v1;
}

void *sub_144cc5240(struct s_144cc5240_0 *a1)
{
    void *v1, *v5, *v13, *v23, *v24;
    uint64_t v2, v4, v14, v16, v17, v18, v19, v22;
    bool v3, v20, v25;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_144cc5240_35 *v15;
    uint32_t v21;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 1776) + 464) + 8);
    v2 = sub_142bb5ca0(v1);
    v3 = v2 != a1->f0x0_64;
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbf378 << 1) * 3;
    v5 = ((char *)(v1)) + v4;
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return NULL;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v7 << 3) + 160);
    if (v13 == NULL) {
        return NULL;
    }
    v14 = (uint64_t)v3 * 3;
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbd408));
    v16 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) {
            return NULL;
        }
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
        v20 = v16 == v19;
        if (v16 != v19) {
            v16 = v20 ? v16 : v19;
        } else {
            break;
        }
    }
    v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
    v22 = v15->f0x28_64 + v17;
    *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
    v23 = (void *)v15->f0x0_64;
    v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
    v25 = v23 == NULL;
    if (v25 || v15->f0x18_64 == 0) {
        if (v25) {
            return NULL;
        }
    } else {
        sub_14004c030(v15, v24);
    }
    ((struct class_146721cb0 *)((struct class_146721cb0 *)v24))->ctor();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, v24, v14)   == 0) {
        VCALL(v24, 0)(v24, 1);
        return NULL;
    }
    *(uint64_u *)(((char *)(v24)) + 56) = a1->f0x8_64;
    return v24;
}
