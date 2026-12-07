#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ce3650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408a9ba0.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/physics/physics_140b25c10.h"
#include "americas/src/sub_story/game/camera/camera_140b2d0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415225e0.h"
#include "americas/src/sub_story/game/audio/audio_141560b50.h"
#include "americas/src/sub_story/game/renderer/renderer_141603540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e2d0.h"
#include "americas/src/sub_story/game/scene/scene_1418f8420.h"
#include "americas/src/sub_story/game/peds/peds_141a081a0.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/vfx/vfx_141c88120.h"
#include "americas/src/sub_story/game/physics/physics_1420ad100.h"
#include "americas/src/sub_story/game/text/text_142bb5ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_143400120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/task/ai_1452f95c0.h"
#include "americas/src/sub_story/game/task/ai_1453222b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/physics/physics_14545b7b0.h"
#include "americas/src/sub_story/game/peds/peds_145476200.h"
#include "americas/src/sub_story/game/physics/physics_145515110.h"

struct class_1467247e0 *class_1467247e0::ctor()
{
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->ctor(17, 0);
    this->vt = ((struct class_1467247e0_vtbl *)((void *)&g_1467247e0));
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0x4140000000000000;
    this->f0xdc_16 = 6;
    this->f0xde_8 = this->f0xde_8 & 0xfe;
    this->vf14();
    return this;
}

uint64_t class_1467247e0::vf14()
{
    struct s_144ce36b0_43 *v1;
    struct s_144ee2e80_0 *v2;
    void *v3;
    struct s_144ce36b0_32 *v4;
    struct s_144ce36b0_33 *v5;
    struct s_144ce36b0_34 *v6;
    struct s_144ce36b0_35 *v7;
    struct s_144ce36b0_36 *v8;
    struct s_144ce36b0_37 *v9;
    struct s_144ce36b0_38 *v10;
    struct s_144ce36b0_39 *v11;
    struct s_144ce36b0_40 *v12;
    struct s_144ce36b0_41 *v13;
    struct s_144ce36b0_42 *v14;

    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0xc2480000c2480000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0xc2480000c2480000;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x4248000042480000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x4248000042480000;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0x4140000000000000;
    this->f0xd8_32 = 0x3dcccccd;
    this->f0xde_8 = this->f0xde_8 & 0xfe;
    this->f0xc0_64 = 0;
    v1 = (struct s_144ce36b0_43 *)this->vt->vf1(this, 0.0);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144ee2e80_0 *)this->f0x10_64;
    v3 = (void *)this->f0x18_64;
    v4 = (struct s_144ce36b0_32 *)sub_144ee2e80(v2, v3, 4);
    if (v4 != NULL) {
        v4->f0x58_64 = 0;
        v4->f0x68_32 = 0;
        v3 = (void *)this->f0x18_64;
    }
    v5 = (struct s_144ce36b0_33 *)sub_144ee2e80(v2, v3, 6);
    if (v5 != NULL) {
        v5->f0x58_64 = 0;
        v5->f0x68_32 = 0;
        v3 = (void *)this->f0x18_64;
    }
    v6 = (struct s_144ce36b0_34 *)sub_144ee2e80(v2, v3, 5);
    if (v6 != NULL) {
        v6->f0x58_64 = 0;
        v6->f0x68_32 = 0;
        v3 = (void *)this->f0x18_64;
    }
    v7 = (struct s_144ce36b0_35 *)sub_144ee2e80(v2, v3, 7);
    if (v7 != NULL) {
        v7->f0x58_64 = 0;
        v7->f0x68_32 = 0;
        v3 = (void *)this->f0x18_64;
    }
    v8 = (struct s_144ce36b0_36 *)sub_144ee2e80(v2, v3, 8);
    if (v8 != NULL) {
        v8->f0x58_64 = 0;
        v8->f0x68_32 = 0;
        v3 = (void *)this->f0x18_64;
    }
    v9 = (struct s_144ce36b0_37 *)sub_144ee2e80(v2, v3, 10);
    if (v9 != NULL) {
        v9->f0x58_64 = 0;
        v9->f0x68_32 = 0;
        v3 = (void *)this->f0x18_64;
    }
    v10 = (struct s_144ce36b0_38 *)sub_144ee2e80(v2, v3, 9);
    if (v10 != NULL) {
        v10->f0x58_64 = 0;
        v10->f0x68_32 = 0;
        v3 = (void *)this->f0x18_64;
    }
    v11 = (struct s_144ce36b0_39 *)sub_144ee2e80(v2, v3, 11);
    if (v11 != NULL) {
        v11->f0x58_64 = 0;
        v11->f0x68_32 = 0;
        v3 = (void *)this->f0x18_64;
    }
    v12 = (struct s_144ce36b0_40 *)sub_144ee2e80(v2, v3, 0);
    if (v12 != NULL) {
        v12->f0x58_64 = 0;
        v12->f0x68_32 = 0;
        v3 = (void *)this->f0x18_64;
    }
    v13 = (struct s_144ce36b0_41 *)sub_144ee2e80(v2, v3, 1);
    if (v13 != NULL) {
        v13->f0x58_64 = 0;
        v13->f0x68_32 = 0;
        v3 = (void *)this->f0x18_64;
    }
    v14 = (struct s_144ce36b0_42 *)sub_144ee2e80(v2, v3, 3);
    if (v14 != NULL) {
        v14->f0x58_64 = 0;
        v14->f0x68_32 = 0;
        v3 = (void *)this->f0x18_64;
    }
    v1 = (struct s_144ce36b0_43 *)sub_144ee2e80(v2, v3, 2);
    if (v1 != NULL) {
        v1->f0x58_64 = 0;
        v1->f0x68_32 = 0;
    }
    return (uint64_t)v1;
}

struct class_1467247e0 *class_1467247e0::deleting_dtor(uint32_t a2)
{
    struct s_144ce3920_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe9b8));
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

struct s_140057c80_38 *class_1467247e0::vf6(struct s_140003fc0_0 *a2)
{
    struct s_144ce39f0_32 *v1;
    struct s_144ce39f0_33 *v2;
    struct s_144ce39f0_34 *v3;
    struct s_144ce39f0_35 *v4;
    uint8_t v5;
    struct s_144ce39f0_36 *v6;
    struct s_144ce39f0_37 *v7;
    struct s_144ce39f0_38 *v8;
    struct s_144ce39f0_39 *v9;
    struct s_144ce39f0_40 *v10;
    struct s_144ce39f0_41 *v11;
    struct s_144ce39f0_42 *v12;
    struct s_144ce39f0_43 *v13;
    struct s_144ce39f0_44 *v14;
    struct s_144ce39f0_16 *v15;

    sub_1408a9fb0(a2, 14);
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 0, 0,   &v1);
    v1->f0x1c_32 = 0x6686685c;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 1, 0,   &v2);
    v2->f0x1c_32 = 0x2546b0e4;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 2, 0,   &v3);
    v3->f0x1c_32 = 0x8133de19;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 3, 0,   &v4);
    v4->f0x1c_32 = 0x9e0fb7af;
    v5 = this->f0xdc_8;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 4, 3,   &v6);
    v6->f0x38_32 = 0xa54d1d66;
    v6->f0x10_16 = v5;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 5, 0,   &v7);
    v7->f0x1c_32 = 0xa78f21ea;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 6, 2,   &v8);
    v8->f0x24_32 = 0x3ec3bb37;
    v8->f0x10_16 = 3;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 7, 2,   &v9);
    v9->f0x24_32 = 0xafce3373;
    v9->f0x10_16 = 3;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 8, 0,   &v10);
    v10->f0x1c_32 = 0x3ec3bb37;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 9, 0,   &v11);
    v11->f0x1c_32 = 0xafce3373;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 10, 2,   &v12);
    v12->f0x24_32 = 0xa49bbd43;
    v12->f0x10_16 = 3;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 11, 2,   &v13);
    v13->f0x24_32 = 0xb35aba83;
    v13->f0x10_16 = 3;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 12, 0,   &v14);
    v14->f0x1c_32 = 0xa49bbd43;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 13, 0,   &v15);
    v15->f0x1c_32 = 0xb35aba83;
    return v15;
}

uint64_t class_1467247e0::vf7(void *a2)
{
    struct s_1453d8fb0_0 *v1;
    struct s_144ce3b60_32 *v2;
    struct s_144ce3b60_33 *v3;
    struct s_144ce3b60_34 *v4;
    void *v5, *v7, *v8, *v9, *v10, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v28, *v29, *v31, *v32, *v34, *v35, *v37, *v38, *v40, *v41, *v42, *v43, *v44, *v45, *v47,
        *v48, *v50, *v51, *v53, *v54, *v56, *v57, *v59, *v60, *v62, *v63;
    uint8_t v6, v16, v19, v27, v30, v33, v36, v39, v46, v49, v52, v55, v58;
    uint64_t v13;
    uint32_t v61;

    v1 = (struct s_1453d8fb0_0 *)this->f0x8_64;
    v2 = (struct s_144ce3b60_32 *)sub_1453d8fb0(v1, 1);
    v3 = (struct s_144ce3b60_33 *)sub_1453d8fb0(v1, 5);
    if ((v2->f0x12_8 & 0x20) != 0) {
        v4 = (struct s_144ce3b60_34 *)sub_1453d8fb0(v1, 4);
        if ((v4->f0x12_8 & 0x20) == 0 || (v3->f0x12_8 & 0x20) == 0) {
            v3 = (struct s_144ce3b60_33 *)v4;
        } else {
            v5 = ((char *)(a2)) + 512;
            v6 = *(uint8_t *)v5;
            v7 = ((char *)(a2)) + ((uint64_t)v6 << 3);
            *(uint32_u *)v7 = 0;
            *(uint8_t *)(((char *)(v7)) + 4) = 0;
            v8 = ((char *)(v7)) + 6;
            *(uint8_t *)v8 = *(uint8_t *)v8 & 0xfc;
            v9 = ((char *)(a2)) + 515;
            *(uint8_t *)(((char *)(v7)) + 5) = *(uint8_t *)v9;
            v10 = ((char *)(a2)) + 513;
            *(uint8_t *)v10 = *(uint8_t *)v10 + 1;
            v11 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v6 + 1) << 3);
            *(uint32_u *)v11 = 1;
            *(uint8_t *)(((char *)(v11)) + 4) = 0;
            v12 = ((char *)(v11)) + 6;
            *(uint8_t *)v12 = *(uint8_t *)v12 & 0xfc;
            *(uint8_t *)(((char *)(v11)) + 5) = *(uint8_t *)v9;
            v13 = (uint64_t)v6 + 2;
            *(uint8_t *)v10 = *(uint8_t *)v10 + 1;
            v14 = ((char *)(a2)) + ((uint64_t)(uint8_t)v13 << 3);
            *(uint32_u *)v14 = 0x20000;
            *(uint8_t *)(((char *)(v14)) + 4) = 6;
            v15 = ((char *)(v14)) + 6;
            *(uint8_t *)v15 = (*(uint8_t *)v15 & 0xfc) | 2;
            v16 = *(uint8_t *)v9;
            *(uint8_t *)(((char *)(v14)) + 5) = v16;
            *(uint8_t *)v9 = v16 + 1;
            v17 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v6 + 3) << 3);
            *(uint32_u *)v17 = 0x30001;
            *(uint8_t *)(((char *)(v17)) + 4) = 6;
            v18 = ((char *)(v17)) + 6;
            *(uint8_t *)v18 = (*(uint8_t *)v18 & 0xfc) | 2;
            v19 = *(uint8_t *)v9;
            *(uint8_t *)(((char *)(v17)) + 5) = v19;
            *(uint8_t *)v9 = v19 + 1;
            v20 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v6 + 4) << 3);
            *(uint32_u *)v20 = 0;
            *(uint8_t *)(((char *)(v20)) + 4) = 0;
            v21 = ((char *)(v20)) + 6;
            *(uint8_t *)v21 = (*(uint8_t *)v21 & 0xfc) + 1;
            *(uint8_t *)(((char *)(v20)) + 5) = *(uint8_t *)v9;
            v22 = ((char *)(a2)) + 514;
            *(uint8_t *)v22 = *(uint8_t *)v22 + 1;
            v23 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v6 + 5) << 3);
            *(uint32_u *)v23 = 2;
            *(uint8_t *)(((char *)(v23)) + 4) = 0;
            v24 = ((char *)(v23)) + 6;
            *(uint8_t *)v24 = *(uint8_t *)v24 & 0xfc;
            *(uint8_t *)(((char *)(v23)) + 5) = *(uint8_t *)v9;
            *(uint8_t *)v10 = *(uint8_t *)v10 + 1;
            v25 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v6 + ((v13 & 0xffffffffffffff00) | 6)) << 3);
            *(uint32_u *)v25 = 0x40002;
            *(uint8_t *)(((char *)(v25)) + 4) = 3;
            v26 = ((char *)(v25)) + 6;
            *(uint8_t *)v26 = (*(uint8_t *)v26 & 0xfc) | 2;
            v27 = *(uint8_t *)v9;
            *(uint8_t *)(((char *)(v25)) + 5) = v27;
            *(uint8_t *)v9 = v27 + 1;
            v28 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v6 + 7) << 3);
            *(uint32_u *)v28 = 0xa0008;
            *(uint8_t *)(((char *)(v28)) + 4) = 0;
            v29 = ((char *)(v28)) + 6;
            *(uint8_t *)v29 = (*(uint8_t *)v29 & 0xfc) | 2;
            v30 = *(uint8_t *)v9;
            *(uint8_t *)(((char *)(v28)) + 5) = v30;
            *(uint8_t *)v9 = v30 + 1;
            v31 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v6 + 8) << 3);
            *(uint32_u *)v31 = 0xc000a;
            *(uint8_t *)(((char *)(v31)) + 4) = 6;
            v32 = ((char *)(v31)) + 6;
            *(uint8_t *)v32 = (*(uint8_t *)v32 & 0xfc) | 2;
            v33 = *(uint8_t *)v9;
            *(uint8_t *)(((char *)(v31)) + 5) = v33;
            *(uint8_t *)v9 = v33 + 1;
            v34 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v6 + 9) << 3);
            *(uint32_u *)v34 = 0xb0009;
            *(uint8_t *)(((char *)(v34)) + 4) = 0;
            v35 = ((char *)(v34)) + 6;
            *(uint8_t *)v35 = (*(uint8_t *)v35 & 0xfc) | 2;
            v36 = *(uint8_t *)v9;
            *(uint8_t *)(((char *)(v34)) + 5) = v36;
            *(uint8_t *)v9 = v36 + 1;
            v37 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v6 + 10) << 3);
            *(uint32_u *)v37 = 0xd000b;
            *(uint8_t *)(((char *)(v37)) + 4) = 6;
            v38 = ((char *)(v37)) + 6;
            *(uint8_t *)v38 = (*(uint8_t *)v38 & 0xfc) | 2;
            v39 = *(uint8_t *)v9;
            *(uint8_t *)(((char *)(v37)) + 5) = v39;
            *(uint8_t *)v9 = v39 + 1;
            v40 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v6 + 11) << 3);
            *(uint32_u *)v40 = 0;
            *(uint8_t *)(((char *)(v40)) + 4) = 0;
            v41 = ((char *)(v40)) + 6;
            *(uint8_t *)v41 = (*(uint8_t *)v41 & 0xfc) + 1;
            *(uint8_t *)(((char *)(v40)) + 5) = *(uint8_t *)v9;
            *(uint8_t *)v22 = *(uint8_t *)v22 + 1;
            v42 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v6 + 12) << 3);
            *(uint32_u *)v42 = 1;
            *(uint8_t *)(((char *)(v42)) + 4) = 0;
            v43 = ((char *)(v42)) + 6;
            *(uint8_t *)v43 = *(uint8_t *)v43 & 0xfc;
            *(uint8_t *)(((char *)(v42)) + 5) = *(uint8_t *)v9;
            *(uint8_t *)v10 = *(uint8_t *)v10 + 1;
            v44 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v6 + 13) << 3);
            *(uint32_u *)v44 = 3;
            *(uint8_t *)(((char *)(v44)) + 4) = 6;
            v45 = ((char *)(v44)) + 6;
            *(uint8_t *)v45 = (*(uint8_t *)v45 & 0xfc) | 2;
            v46 = *(uint8_t *)v9;
            *(uint8_t *)(((char *)(v44)) + 5) = v46;
            *(uint8_t *)v9 = v46 + 1;
            v47 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v6 + 14) << 3);
            *(uint32_u *)v47 = 0x60004;
            *(uint8_t *)(((char *)(v47)) + 4) = 0;
            v48 = ((char *)(v47)) + 6;
            *(uint8_t *)v48 = (*(uint8_t *)v48 & 0xfc) | 2;
            v49 = *(uint8_t *)v9;
            *(uint8_t *)(((char *)(v47)) + 5) = v49;
            *(uint8_t *)v9 = v49 + 1;
            v50 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v6 + 15) << 3);
            *(uint32_u *)v50 = 0x80006;
            *(uint8_t *)(((char *)(v50)) + 4) = 6;
            v51 = ((char *)(v50)) + 6;
            *(uint8_t *)v51 = (*(uint8_t *)v51 & 0xfc) | 2;
            v52 = *(uint8_t *)v9;
            *(uint8_t *)(((char *)(v50)) + 5) = v52;
            *(uint8_t *)v9 = v52 + 1;
            v53 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v6 + 16) << 3);
            *(uint32_u *)v53 = 0x70005;
            *(uint8_t *)(((char *)(v53)) + 4) = 0;
            v54 = ((char *)(v53)) + 6;
            *(uint8_t *)v54 = (*(uint8_t *)v54 & 0xfc) | 2;
            v55 = *(uint8_t *)v9;
            *(uint8_t *)(((char *)(v53)) + 5) = v55;
            *(uint8_t *)v9 = v55 + 1;
            v56 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v6 + 17) << 3);
            *(uint32_u *)v56 = 0x90007;
            *(uint8_t *)(((char *)(v56)) + 4) = 6;
            v57 = ((char *)(v56)) + 6;
            *(uint8_t *)v57 = (*(uint8_t *)v57 & 0xfc) | 2;
            v58 = *(uint8_t *)v9;
            *(uint8_t *)(((char *)(v56)) + 5) = v58;
            *(uint8_t *)v9 = v58 + 1;
            v59 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v6 + 18) << 3);
            *(uint32_u *)v59 = 0;
            *(uint8_t *)(((char *)(v59)) + 4) = 0;
            v60 = ((char *)(v59)) + 6;
            *(uint8_t *)v60 = (*(uint8_t *)v60 & 0xfc) + 1;
            *(uint8_t *)(((char *)(v59)) + 5) = *(uint8_t *)v9;
            *(uint8_t *)v22 = *(uint8_t *)v22 + 1;
            v61 = (uint32_t)v6 + 20;
            v62 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v6 + 19) << 3);
            *(uint32_u *)v62 = 0;
            *(uint8_t *)(((char *)(v62)) + 4) = 0;
            v63 = ((char *)(v62)) + 6;
            *(uint8_t *)v63 = (*(uint8_t *)v63 & 0xfc) + 1;
            *(uint8_t *)(((char *)(v62)) + 5) = *(uint8_t *)v9;
            *(uint8_t *)v5 = v61;
            *(uint8_t *)v22 = *(uint8_t *)v22 + 1;
            v3 = (struct s_144ce3b60_33 *)(uint64_t)v61;
        }
    }
    return (uint64_t)v3;
}

uint64_t class_1467247e0::vf8(uint64_t a2)
{
    struct s_144ce4010_32 *v1;

    v1 = (struct s_144ce4010_32 *)this->f0x40_64;
    if ((uint8_t)sub_144ee2e60(v1, 17) != 0) {
        if ((uint8_t)sub_14529a9c0(v1->f0x5b4_32, 17) != 0) {
            return this->vt->vf14(this, 17);
        }
    }
    this->f0xde_8 = this->f0xde_8 | 1;
    return sub_144ce4ee0(this, a2);
}

int8_t class_1467247e0::vf10(uint64_t a2, uint16_t a3)
{
    struct s_144ce4070_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_144ce4070_32 *)this->f0x40_64;
    if ((uint8_t)sub_144ee2e60(v1, 17) != 0) {
        if ((uint8_t)sub_14529a9c0(v1->f0x5b4_32, 17) != 0) {
            return 0;
        }
    }
    if (a3 == 2) {
        v2 = 1;
    } else {
        if (a3 == 1) {
            v2 = 0;
            return sub_144ce4e70(this, v2);
        }
        if (a3 != 0) {
            return 0;
        }
        if (this->f0xdd_8 == 255) {
            return 0;
        }
        v3 = sub_144ce4e70(this, 0);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
        v2 = 1;
    }
    return sub_144ce4e70(this, v2);
}

int32_t class_1467247e0::vf11(struct class_146696f80 *a2, uint16_t a3, struct s_14179e370_1 *a4)
{
    float v1;
    uint128_t v2;

    if (__builtin_expect(!!(a3 < 2), 0)) {
        return sub_144ce4770(this, a2, a4, (uint16_t)(3 - (uint32_t)(a3 == 0)));
    }
    if (__builtin_expect(!!(a3 == 2), 0)) {
        a4->f0x58_32 = 0;
        v1 = this->f0xc4_f32;
        a4->f0x5c_32 = (uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1));
        a4->f0x68_32 = 1;
        v2 = *(uint128_t *)(((char *)((void *)this)) + 144);
        a4->f0x2c_32 = 1;
        *(uint128_t *)(((char *)((void *)a4)) + 48) = v2;
        return 1;
    }
    if (a3 != 3) {
        return a3;
    }
    return sub_144ce4c70(this, a2, a4);
}

void class_1467247e0::vf12(uint64_t a2, uint16_t a3, struct s_140032130_34 *a4)
{
    uint8_t v1;

    if (a3 == 2) {
        v1 = this->f0xde_8;
        this->f0xde_8 = (v1 & 0xfe) | (uint8_t)(a4->f0x8_16 == 1 ? 0 : (uint32_t)(v1 & 1));
    }
    return;
}

uint64_t class_1467247e0::vf13(struct class_146699e40 *a2)
{
    this->f0xb0_64 = ((uint64_t)(sub_1452f95c0(((struct s_1400cb560_0 *)(this->f0x40_64)))));
    sub_140b21fa0(((struct class_146720e30 *)(this)), a2);
    return sub_144ce4220(this);
}

int8_t class_1467247e0::vf17()
{
    struct s_144ce41b0_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_19;

    v1 = (struct s_144ce41b0_32 *)this->f0xb0_64;
    sub_144f97b70(((void *)(sub_144d9fa40(v1->f0x9c_32))), &local_19);
    this->f0xdd_8 = local_19;
    v2 = sub_1451461e0(v1);
    if ((uint8_t)v2 == 0) {
        if (this->f0xdd_8 == 0) {
            return v2;
        }
        v2 = sub_145146220(((struct s_1400c9040_32 *)(this->f0xb0_64)), 0);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return v2;
        }
        v3 = 255;
    } else {
        v3 = 0;
    }
    this->f0xdd_8 = v3;
    return v2;
}

uint64_t sub_144ce4220(struct class_1467247e0 *a1)
{
    void *v1, *v18;
    struct s_144ee2e80_0 *v2;
    struct s_144ce4220_32 *v3;
    struct s_144ce4220_33 *v4;
    struct s_144ce4220_34 *v5;
    struct s_144ce4220_35 *v6;
    struct s_144ce4220_36 *v7;
    struct s_144ce4220_37 *v8;
    struct s_144ce4220_38 *v9;
    struct s_144ce4220_39 *v10;
    struct s_144ce4220_40 *v11;
    struct s_144ce4220_41 *v12;
    struct s_144ce4220_42 *v13;
    struct s_144ce4220_43 *v14;
    struct class_1465a20c0 *v15;
    uint64_t v16, v22, v23;
    uint8_t v17;
    v256_t v19, v20, v21, v24, v25, v26, v28;
    uint128_t v27, v29, v30;

    v1 = (void *)a1->f0x18_64;
    v2 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v3 = (struct s_144ce4220_32 *)sub_144ee2e80(v2, v1, 4);
    if (v3 != NULL) {
        v3->f0x78_32 = 0x3f7fff58;
        v3->f0x58_64 = 0;
        v3->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v4 = (struct s_144ce4220_33 *)sub_144ee2e80(v2, v1, 6);
    if (v4 != NULL) {
        v4->f0x78_8 = 8;
        v4->f0x58_64 = 0;
        v4->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v5 = (struct s_144ce4220_34 *)sub_144ee2e80(v2, v1, 5);
    if (v5 != NULL) {
        v5->f0x78_32 = 0x3f7fff58;
        v5->f0x58_64 = 0;
        v5->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v6 = (struct s_144ce4220_35 *)sub_144ee2e80(v2, v1, 7);
    if (v6 != NULL) {
        v6->f0x78_8 = 8;
        v6->f0x58_64 = 0;
        v6->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v7 = (struct s_144ce4220_36 *)sub_144ee2e80(v2, v1, 8);
    if (v7 != NULL) {
        v7->f0x78_32 = 0x3f75c28f;
        v7->f0x58_64 = 0;
        v7->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v8 = (struct s_144ce4220_37 *)sub_144ee2e80(v2, v1, 10);
    if (v8 != NULL) {
        v8->f0x78_8 = 8;
        v8->f0x58_64 = 0;
        v8->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v9 = (struct s_144ce4220_38 *)sub_144ee2e80(v2, v1, 9);
    if (v9 != NULL) {
        v9->f0x78_32 = 0x3f75c28f;
        v9->f0x58_64 = 0;
        v9->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v10 = (struct s_144ce4220_39 *)sub_144ee2e80(v2, v1, 11);
    if (v10 != NULL) {
        v10->f0x78_8 = 8;
        v10->f0x58_64 = 0;
        v10->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v11 = (struct s_144ce4220_40 *)sub_144ee2e80(v2, v1, 0);
    if (v11 != NULL) {
        v11->f0x78_8 = 6;
        v11->f0x58_64 = 0;
        v11->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v12 = (struct s_144ce4220_41 *)sub_144ee2e80(v2, v1, 1);
    if (v12 != NULL) {
        v12->f0x78_8 = 6;
        v12->f0x58_64 = 0;
        v12->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v13 = (struct s_144ce4220_42 *)sub_144ee2e80(v2, v1, 3);
    if (v13 != NULL) {
        v13->f0x78_8 = 2;
        v13->f0x58_64 = 0;
        v13->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v14 = (struct s_144ce4220_43 *)sub_144ee2e80(v2, v1, 2);
    if (v14 != NULL) {
        v15 = (struct class_1465a20c0 *)sub_144ce4530(a1->f0xdc_8);
        a1->f0xb8_64 = (uint64_t)v15;
        v16 = sub_140a62c10(((struct class_1466754f0 *)(v14)), v15);
        v14->f0x58_64 = 0;
        v14->f0x68_32 = 0;
        v17 = a1->f0xdc_8;
        if (v17 == 0) {
            v14 = (struct s_144ce4220_43 *)v16;
        } else {
            v18 = ((char *)((void *)v14)) + 128;
            v19 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v14 = (struct s_144ce4220_43 *)(uint64_t)((uint32_t)((uint64_t)v17 + 7) & 0xfffffff8);
            v20 = zext256_64((uint64_t)v17 - 1);
            v21 = xor256(v_shuffle64x4(v20, v20, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v22 = 0;
            v23 = (uint64_t)&g_1467247c0;
            do {
                v24 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
                v25 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)));
                v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v_eq32x8(v19, v19));
                v27 = ((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26));
                v28 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v27, v27, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v23,   trunc128_256(v28),   extract128_256(v28, 128),   &v29,   &v30);
                v23 = v23 + 32;
                __unknown("unlifted vmaskmovps mem=rw",   v22,   v18,   trunc128_256(v28),   v30,   extract128_256(v28, 128),   v29);
                v22 = v22 + 8;
            } while ((uint64_t)v14 != v22);
        }
    }
    return (uint64_t)v14;
}

struct class_1465a20c0 *sub_144ce4530(uint8_t a1)
{
    struct class_1465a20c0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint64_t v16, v17;
    struct s_1420ad100_0 *v18;
    struct s_14536c310_0 *v19;
    uint32_t v20;
    uint128_t local_68;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbe9d8)));
    v1 = ((struct class_1465a20c0 *)(*(ptr_u *)&g_14abbe9d0));
    if (((a1 > 6) | (v1 != NULL)) == 0) {
        v1 = (struct class_1465a20c0 *)sub_144f97130(112);
        if (v1 != NULL) {
            ((struct class_1465a20c0 *)(v1))->ctor_3(a1);
        }
        *(ptr_u *)&g_14abbe9d0 = v1;
        v2 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v2, v2), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v2, v2), u128(0x3f800000, 0x0));
        v4 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v5 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v4, v4), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v4, v4), 0x3f80000000000000);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v3), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v8, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v9 = u128(0x3f80000000000000, 0x0);
        } else {
            v10 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v8, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), 0x3f80000000000000, v5);
            v11 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_shuffle32x4(v3, v3, 1, 2, 4, 7))), v_fadd32x4(v8, 0x3f800000), 0, 1, 2, 4);
            v12 = v_fmul32x4(v11, v11);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
        }
        if (a1 != 0) {
            v16 = (uint32_t)a1 << 2;
            v17 = 0;
            do {
                v18 = ((struct class_1465a20c0 *)(*(ptr_u *)&g_14abbe9d0));
                v19 = (struct s_14536c310_0 *)sub_141a08800(v18, *(uint32_u *)(g_1467248c0 + v17), ((struct s_141a08800_2 *)(((char *)((void *)v18)) + 24)));
                local_68 = v9;
                sub_140b25c10(v19, 2, -0.27925268f, 0.27925268f, 0x3f32b8c2, 0x3f32b8c2, ((uint64_t)(&local_68)));
                v17 = v17 + 4;
            } while (v16 != v17);
            v1 = ((struct class_1465a20c0 *)(*(ptr_u *)&g_14abbe9d0));
        }
    }
    if (v1 != NULL) {
        v20 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbe9d8)));
    return v1;
}

int32_t sub_144ce4770(struct class_1467247e0 *a1, struct s_144f64640_0 *a2, struct s_144ce4770_2 *a3, uint16_t a4)
{
    struct s_144ce4770_32 *v1;
    float v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63;
    uint64_t v5;
    uint8_t local_d8[48];

    v1 = (struct s_144ce4770_32 *)sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), a4);
    a3->f0x58_32 = 0;
    v2 = a1->f0xc0_f32;
    a3->f0x5c_32 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2));
    a3->f0x68_32 = 1;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 160);
    v4 = a1->f0xac_32;
    v5 = sub_145281cc0(a2, v1->f0x18_32, local_d8);
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v3);
    v11 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v13 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12);
    v14 = rsqrtps(v13);
    v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
    v16 = v_fmul32x4(v11, v11);
    v17 = v_fmuladd32x4(v_fmul32x4(v16, v16), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v18 = v_select32x4(v11, v_fmuladd32x4(v_fneg32x4(v17), v15, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v17, v15));
    v19 = *(uint128_t *)&local_d8[16];
    v20 = *(uint128_t *)local_d8;
    v21 = *(uint128_t *)&local_d8[32];
    v22 = v_shuffle32x4(v20, v21, 0, 4, 1, 5);
    v23 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
    v24 = (uint32_t)v10;
    v25 = v_fmul32x4(v18, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v26 = (v25 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v27 = v_ftosi_rtz32x4(v_fadd32x4(v25, v26));
    v28 = v_sitof32x4(v27);
    v29 = v_fmuladd32x4(v28, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v28, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v18));
    v30 = v_fmul32x4(v29, v29);
    v31 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v32 = v27 & u128(0x100000001, 0x100000001);
    v33 = v_fmuladd32x4(v_fmul32x4(v29, v30), v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v29);
    v34 = v_select32x4(v_eq32x4(v32, 0), v33, v31);
    v35 = v_select32x4(v_sub32x4(0, v32), v33, v31);
    v36 = v_select32x4(v_eq32x4(v_sub32x4(v27, v_eq32x4(v26, v26)) & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
    v37 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v27 & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v20, v21, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v22, v23, 2, 6, 3, 7), v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v22, v23, 0, 4, 1, 5))))), v36, 0, 1, 2, 7);
    v38 = v_shuffle32x4(v36, v36, 3, 3, 7, 7);
    v39 = v_fadd32x4(v37, v37);
    v40 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
    v41 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
    v42 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
    v43 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
    v44 = v_fmuladd32x4(v_fneg32x4(v38), v43, v_fmul32x4(v40, v39));
    v45 = v_fmuladd32x4(v41, v39, v_fmul32x4(v42, v38));
    v46 = v_fmuladd32x4(v_fneg32x4(v43), v41, v_fneg32x4(v_fmuladd32x4(v40, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v47 = v_shuffle32x4(v44, v44, 1, 2, 4, 4);
    v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 6), v_shuffle32x4(v46, v46, 1, 2, 4, 5));
    v49 = v_shuffle32x4(v45, v_shuffle32x4(v46, v45, 0, 5, 2, 3), 2, 0, 5, 4);
    v50 = v_fadd32x4(v48, v_shuffle32x4(v46, v46, 0, 1, 6, 4));
    v51 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v46, v48), v50, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v52 = rsqrtps(v51);
    v53 = v_fadd32x4(v49, v47);
    v54 = v_fsub32x4(v49, v47);
    v55 = v_shuffle32x4(v53, v54, 4, 1, 2, 3);
    v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v57 = v_shuffle32x4(v53, v54, 0, 5, 2, 3);
    v58 = (uint32_t)v56;
    v59 = (uint32_t)v46;
    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
    v61 = v_shuffle32x4(v46, v46, 1, 1, 5, 5);
    v62 = v_shuffle32x4(v46, v46, 2, 2, 6, 6);
    v63 = (uint32_t)v_fcmp_olt32x4(0, v50);
    *(uint128_t *)(((char *)((void *)a3)) + 32) = v_select32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v56, v56, 3, 3, 7, 7), v_shuffle32x4(v54, v51, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v60, v62) & v_fcmp_olt32x4(v61, v62), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v53, v54, 1, 0, 6, 6), v51, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v60, v61), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v57, v57, 1, 2), v51, 0, 5, 2, 3), v_shuffle32x4(v56, v56, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v55, v55, 0, 2, 5, 4), v51, 4, 1, 2, 3)))));
    *(uint128_t *)(((char *)((void *)a3)) + 48) = 0;
    return v5;
}

int32_t sub_144ce4c70(struct class_1467247e0 *a1, struct s_144f64b10_0 *a2, struct s_144ce4c70_2 *a3)
{
    struct s_144ce4c70_32 *v1;
    float v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28;
    uint8_t local_a8[64];

    v1 = (struct s_144ce4c70_32 *)sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 0);
    a3->f0x58_32 = 0;
    v2 = a1->f0xc8_f32;
    a3->f0x5c_32 = ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    a3->f0x68_32 = 1;
    v3 = sub_14545b7b0(a2, v1->f0x18_32, local_a8);
    v4 = *(uint128_t *)local_a8;
    v5 = *(uint128_t *)&local_a8[16];
    v6 = *(uint128_t *)&local_a8[32];
    v7 = v_fadd32x4(*(uint128_t *)&local_a8[48], *(uint128_u *)(((char *)((void *)a1)) + 128));
    v8 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
    v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
    v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
    v14 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
    v16 = v_fadd32x4(v13, v15);
    v17 = v_fsub32x4(v13, v15);
    v18 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12));
    v19 = *(uint32_u *)&local_a8[40];
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
    v22 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
    v23 = (uint32_t)v18;
    v24 = *(uint32_u *)local_a8;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = *(uint32_u *)&local_a8[20];
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = (uint32_t)v_fcmp_olt32x4(0, v10);
    *(uint128_t *)(((char *)((void *)a3)) + 32) = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v11, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v20) & v_fcmp_olt32x4(v27, v20), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v27), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v11, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v11, 4, 1, 2, 3)))));
    *(uint128_t *)(((char *)((void *)a3)) + 48) = v7;
    return v3;
}

int8_t sub_144ce4e70(struct class_1467247e0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_144ce4e70_32 *v2;
    float v3;
    bool v4;
    uint8_t v5;

    v1 = a2;
    v2 = (struct s_144ce4e70_32 *)sub_144ce4ec0(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), a2);
    v3 = v2->f0x1c_f32;
    v4 = f32_unordered(v3, 0.0f);
    if (f32_lessgreater(v3, 0.0f) || v4) {
        v5 = 1;
    } else {
        v5 = *(float_u *)(((char *)((void *)a1)) + (v1 << 2) + 192) > 0.0f;
    }
    return v5;
}

void *sub_144ce4ec0(struct s_1453222b0_0 *a1, void *a2, uint32_t a3)
{
    return (void *)(((char *)(sub_1453222b0(a1, a2, (uint16_t)((uint32_t)(a3 != 0) << 1)))) + 64);
}

uint64_t sub_144ce4ee0(struct class_1467247e0 *a1, uint64_t a2)
{
    struct s_145027180_0 *v1;
    uint128_t v2, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185,
        v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201,
        v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v216, v217, v218,
        v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234,
        v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250,
        v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266,
        v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v284,
        v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300,
        v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316,
        v317, v318, v319, v320, v321, v322, v323, v325, v326, v333, v335, v336, v337, v338, v339, v340,
        v341, v342, v343, v344, v345, v346, v347, v348, v349, v350, v351, v352, v353, v354, v355, v356,
        v357, v358, v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v369, v370, v371, v372,
        v373, v374, v375, v376, v377, v378, v379, v380, v381, v382, v383, v391, v392, v393, v394, v395,
        v396, v397, v398, v399, v400, v401, v402, v403, v404, v405, v406, v407, v408, v409, v410, v411,
        v412, v413, v414, v415, v416, v417, v418, v419, v420, v421, v422, v423, v424, v425, v426, v427,
        v428, v429, v430, v431, v432, v433, v434, v435, v436, v437, v438, v439, v440;
    struct s_1453d8fb0_0 *v3;
    struct s_144ce4ee0_32 *v4;
    struct s_144ce4ee0_33 *v5;
    struct s_144ce4ee0_34 *v6;
    struct s_144ce4ee0_35 *v7;
    uint64_t v8, v283;
    uint32_t v9, v12, v384, v442;
    struct s_144ce4ee0_36 *v10;
    struct s_144ce4ee0_37 *v23;
    void *v27, *v215, *v324, *v328, *v386;
    struct s_144f64640_0 *v282;
    struct s_144ee2e80_0 *v327, *v385;
    struct s_144ce4ee0_40 *v329;
    struct s_144ce4ee0_41 *v330;
    struct s_144ce4ee0_42 *v331;
    struct s_144f64640_0 *v332;
    struct s_144ce4ee0_43 *v334;
    struct s_144ce4ee0_44 *v387;
    struct s_144ce4ee0_45 *v388;
    struct s_144ce4ee0_46 *v389;
    struct s_144ce4ee0_47 *v390;
    float v441;
    uint32_t local_414;
    uint64_t local_410;
    uint8_t local_408[16];
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint64_t local_3a8;
    uint64_t local_3a0;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint8_t local_328[64];
    uint8_t local_2e8[48];
    uint8_t local_2a8[64];
    uint8_t local_268[64];
    uint8_t local_228[64];
    uint8_t local_1e8[64];
    uint8_t local_1a8[60];
    uint8_t local_168[60];
    uint8_t local_128[60];

    v1 = (struct s_145027180_0 *)a1->f0x40_64;
    local_410 = a2;
    v2 = sub_145027180(v1);
    v3 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v4 = (struct s_144ce4ee0_32 *)sub_1453d8fb0(v3, 1);
    v5 = (struct s_144ce4ee0_33 *)sub_1453d8fb0(v3, 0);
    v6 = (struct s_144ce4ee0_34 *)sub_1453d8fb0(v3, 6);
    v7 = (struct s_144ce4ee0_35 *)sub_1453d8fb0(v3, 7);
    local_3a0 = ((uint64_t)(sub_1453d8fb0(v3, 10)));
    local_3a8 = ((uint64_t)(sub_1453d8fb0(v3, 11)));
    *(v256_u *)local_328 = v256(0, 0, 0, 0);
    *(v256_u *)&local_328[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_328 = 0x3f800000;
    *(uint32_u *)&local_328[20] = 0x3f800000;
    *(uint32_u *)&local_328[40] = 0x3f800000;
    v8 = ((uint64_t)(sub_144ce6b40(*(uint32_u *)(a1->f0xb0_64 + 156), ((struct s_140066da0_32 *)(local_328)))));
    if (v8 == 0) {
        return a1->vt->vf14(a1);
    }
    if ((uint8_t)sub_144ce4e70(a1, 0) != 0) {
        v9 = 0x3f800000;
    } else {
        v9 = 0;
    }
    local_414 = v9;
    v10 = (struct s_144ce4ee0_36 *)a1->f0xb0_64;
    v11 = *(uint128_t *)(v8 + 80);
    v12 = v4->f0x18_32;
    v13 = *(uint128_t *)(((char *)((void *)v10)) + 64);
    v14 = *(uint128_t *)(((char *)((void *)v10)) + 80);
    v15 = *(uint128_t *)(((char *)((void *)v10)) + 96);
    *(uint128_t *)local_408 = insert128(v2, as_u32(as_f32((uint32_t)v2) * a1->f0xd4_f32), 0, 32);
    v16 = a1->f0xd0_32;
    local_348 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v17 = a1->f0xd8_32;
    local_338 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v18 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(((char *)((void *)a1)) + 96));
    local_3c8 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(((char *)((void *)a1)) + 80));
    v19 = *(uint128_t *)(v8 + 96);
    local_3d8 = v18;
    local_3f8 = v19;
    sub_141605110(((struct class_146696f80 *)(local_410)), v12, local_2e8);
    v20 = *(uint128_t *)local_2e8;
    local_398 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    local_3b8 = v11;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v21 = *(uint128_t *)&local_2e8[16];
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v22 = *(uint128_t *)&local_2e8[32];
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v13 = v20;
                v14 = v21;
                v15 = v22;
            }
        }
    }
    v23 = (struct s_144ce4ee0_37 *)local_410;
    local_3e8 = v13;
    v24 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v25 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v26 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    local_378 = v15;
    v27 = (void *)v23->f0x10_64;
    v28 = *(uint128_t *)(((char *)(v27)) + 16);
    v29 = *(uint128_t *)(((char *)(v27)) + 32);
    v30 = v_fadd32x4(v_shuffle32x4(v28, v_shuffle32x4(v29, v28, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v31 = (uint32_t)v30;
    v32 = v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)v27);
    v33 = v_fmul32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), v29);
    v34 = v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v28);
    v35 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v36 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v37 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v38 = v_fmuladd32x4(v_fneg32x4(v24), v37, v_fmul32x4(v36, v35));
    v39 = v_fmuladd32x4(v_fneg32x4(v26), v36, v_fmul32x4(v25, v24));
    v40 = v_fmuladd32x4(v_fneg32x4(v35), v25, v_fmul32x4(v26, v37));
    v41 = v_shuffle32x4(v_fmul32x4(v15, v38), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rcpps(v43);
    v45 = v_shuffle32x4(v40, 0, 0, 4, 1, 5);
    v46 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44) & v_fcmp_une32x4(v43 ^ u128(0x8000000080000000, 0x8000000080000000), v43);
    v47 = v_shuffle32x4(v39, v38, 0, 4, 1, 5);
    v48 = v_fmul32x4(v_shuffle32x4(v47, v45, 0, 4, 1, 5), v46);
    v49 = v_fmul32x4(v46, v_shuffle32x4(v47, v45, 2, 6, 3, 7));
    v50 = (uint32_t)v32;
    v51 = (uint32_t)v34;
    v52 = (uint32_t)v33;
    v53 = local_3b8;
    v54 = v_fmul32x4(v46, v_shuffle32x4(v_shuffle32x4(v39, v38, 2, 6, 3, 7), v_shuffle32x4(v40, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v55 = v_shuffle32x4(v_fmul32x4(v14, v53), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v53 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v57 = v_shuffle32x4(v53, 0x358637bd, 0, 1, 4, 3);
    local_3b8 = v_fmuladd32x4(v54, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v48, v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
    local_358 = v_fmuladd32x4(v54, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v48, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
    local_368 = v_fmuladd32x4(v54, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v48, v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
    v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = rsqrtps(v60);
    v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v57);
    v63 = v_shuffle32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), local_3f8, 0, 1, 6, 7);
    v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = rsqrtps(v66);
    v68 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
    v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v63);
    v70 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
    v71 = v_fmuladd32x4(v_fneg32x4(v68), v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7), v70));
    v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = rsqrtps(v74);
    v76 = v_fmul32x4(v71, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75));
    v77 = v_fmuladd32x4(v_fneg32x4(v70), v_shuffle32x4(v76, v76, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v76, v76, 1, 2, 4, 7), v68));
    v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = rsqrtps(v80);
    local_3f8 = v_fmul32x4(v77, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81));
    v82 = local_378;
    v83 = v_shuffle32x4(v_fmul32x4(v82, v14), 0, 0, 1, 2, 7);
    v84 = v_shuffle32x4(v_fmul32x4(v53, v82), 0, 0, 1, 2, 7);
    v85 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v86 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v87 = v_fneg32x4(v82);
    v88 = v_fmuladd32x4(v87, v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)), v14);
    v89 = v_fmuladd32x4(v87, v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)), v53);
    v90 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = rsqrtps(v92);
    v94 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v88);
    v95 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
    v98 = rsqrtps(v97);
    v99 = local_398;
    v100 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v89);
    v101 = *(uint32_u *)local_408;
    v102 = v_shuffle32x4(v_fmul32x4(v100, v94), 0, 0, 1, 2, 7);
    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
    *(uint128_t *)local_408 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
    local_388 = u128(0x8000000080000000, 0x8000000080000000);
    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v104) & v99, u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v105 = u128(0x3f80000000000000, 0x0);
    } else {
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v104) & v99, u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v106 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
            v107 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
            v108 = v82;
        } else {
            v109 = v_shuffle32x4(v_fmul32x4(v82, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v94, v94, 2, 0, 5, 7)), v_shuffle32x4(v100, v100, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 7), v_shuffle32x4(v94, v94, 1, 2, 4, 7)))), 0, 0, 1, 2, 7);
            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
            v111 = v_fmin_x86_32x4(v_fmax_x86_32x4(v104, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v112 = v111 & v99;
            v113 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v112);
            v114 = rsqrtps(v113);
            v115 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v113) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114), v113);
            v116 = v_fmul32x4(v111, v111);
            v117 = v_fmuladd32x4(v_fmul32x4(v116, v116), v_fmuladd32x4(v112, v_fmuladd32x4(v112, v_fmuladd32x4(v112, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v112, v_fmuladd32x4(v112, v_fmuladd32x4(v112, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v118 = v_select32x4(v111, v_fmuladd32x4(v_fneg32x4(v117), v115, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v117, v115));
            v119 = v_fmul32x4(v118, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v100 = (v119 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v106 = v_fadd32x4(v119, v100);
            v107 = v_fmul32x4(v118, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v108 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7))), v82, v82 ^ u128(0x8000000080000000, 0x8000000080000000));
        }
        v120 = v_ftosi_rtz32x4(v106);
        v121 = v_sitof32x4(v120);
        v122 = v_fmuladd32x4(v121, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v121, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v107));
        v123 = v_fmul32x4(v122, v122);
        v124 = v_fmuladd32x4(v123, v_fmuladd32x4(v123, v_fmuladd32x4(v123, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v125 = v_fmuladd32x4(v_fmul32x4(v123, v122), v_fmuladd32x4(v123, v_fmuladd32x4(v123, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v122);
        v126 = v120 & u128(0x100000001, 0x100000001);
        v127 = v_select32x4(v_eq32x4(v126, 0), v125, v124);
        v128 = v_select32x4(v_sub32x4(0, v126), v125, v124);
        v105 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v120 & u128(0x200000002, 0x200000002), 0), v127, v127 ^ u128(0x8000000080000000, 0x8000000080000000)), v108), v_select32x4(v_eq32x4(v_sub32x4(v120, v_eq32x4(v100, v100)) & u128(0x200000002, 0x200000002), 0), v128, v128 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    }
    v129 = v_fadd32x4(v105, v105);
    v130 = v_shuffle32x4(v105, v105, 1, 2, 4, 7);
    v131 = v_shuffle32x4(v105, v105, 3, 3, 7, 7);
    v132 = v_shuffle32x4(v105, v105, 2, 0, 5, 7);
    v133 = local_3e8;
    v134 = local_3f8;
    v135 = v_shuffle32x4(v129, v129, 1, 2, 4, 7);
    v136 = v_fmuladd32x4(v132, v129, v_fmul32x4(v135, v131));
    v137 = v_shuffle32x4(v129, v129, 2, 0, 5, 7);
    v138 = v_fmuladd32x4(v_fneg32x4(v131), v137, v_fmul32x4(v130, v129));
    v139 = v_fmuladd32x4(v_fneg32x4(v137), v132, v_fneg32x4(v_fmuladd32x4(v130, v135, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v140 = v_shuffle32x4(v136, v_shuffle32x4(v138, v139, 0, 5, 2, 3), 4, 5, 2, 3);
    v141 = v_shuffle32x4(v138, v_shuffle32x4(v139, v136, 0, 5, 2, 3), 4, 5, 2, 3);
    v142 = (uint32_t)v133;
    v143 = (uint32_t)v14;
    v144 = (uint32_t)v82;
    v145 = v_shuffle32x4(v139, v_shuffle32x4(v136, v138, 0, 5, 2, 3), 4, 5, 2, 3);
    v146 = v_fmuladd32x4(v145, v_shuffle32x4(v133, v133, 2, 2, 6, 6), v_fmuladd32x4(v140, v_shuffle32x4(v133, v133, 1, 1, 5, 5), v_fmul32x4(v141, v_shuffle32x4(v142, v142, 0, 0, 0, 0))));
    v147 = v_fmuladd32x4(v145, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v140, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v141, v_shuffle32x4(v143, v143, 0, 0, 0, 0))));
    v148 = v_fmuladd32x4(v145, v_shuffle32x4(v82, v82, 2, 2, 6, 6), v_fmuladd32x4(v140, v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_fmul32x4(v141, v_shuffle32x4(v144, v144, 0, 0, 0, 0))));
    v149 = v_shuffle32x4(v134, v_shuffle32x4(v76, v62, 0, 5, 2, 3), 4, 5, 2, 3);
    v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 2, 0, 5, 6), v_shuffle32x4(v149, v149, 1, 2, 4, 5));
    v151 = v_fadd32x4(v150, v_shuffle32x4(v149, v149, 0, 1, 6, 4));
    v152 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v149, v150), v151, 0, 1, 2, 7));
    v153 = rsqrtps(v152);
    v154 = v_shuffle32x4(v_shuffle32x4(v76, v62, 4, 5, 2, 3), v134, 0, 5, 2, 3);
    v155 = v_shuffle32x4(v154, v154, 1, 2, 4, 4);
    v156 = v_shuffle32x4(v62, v62, 1, 1, 5, 5);
    v157 = v_shuffle32x4(v_shuffle32x4(v62, v134, 4, 5, 2, 3), v76, 2, 0, 5, 4);
    v158 = (uint32_t)v76;
    v159 = v_shuffle32x4(v158, v158, 0, 0, 0, 0);
    v160 = v_fadd32x4(v157, v155);
    v161 = v_fsub32x4(v157, v155);
    v162 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v153, v153), v152), u128(0x3f0000003f000000, 0x3f0000003f000000)), v153, v153), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v163 = v_shuffle32x4(v160, v161, 4, 1, 2, 3);
    v164 = (uint32_t)v162;
    v165 = v_shuffle32x4(v160, v161, 0, 5, 2, 3);
    v166 = v_shuffle32x4(v134, v134, 2, 2, 6, 6);
    v167 = local_388;
    v168 = local_398;
    v169 = v_shuffle32x4(v_shuffle32x4(v146, v147, 4, 5, 2, 3), v148, 0, 5, 2, 3);
    v170 = v_shuffle32x4(v169, v169, 1, 2, 4, 4);
    v171 = (uint32_t)v_fcmp_olt32x4(0, v151);
    v172 = v_select32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v162, v162, 3, 3, 7, 7), v_shuffle32x4(v161, v152, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v159, v166) & v_fcmp_olt32x4(v156, v166), v_fmul32x4(v_shuffle32x4(v162, v162, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v160, v161, 1, 0, 6, 6), v152, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v159, v156), v_fmul32x4(v_shuffle32x4(v162, v162, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v165, v165, 1, 2), v152, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v163, v163, 0, 2, 5, 4), v152, 4, 1, 2, 3)))));
    v173 = v_shuffle32x4(v148, v_shuffle32x4(v146, v147, 0, 5, 2, 3), 4, 5, 2, 3);
    v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 2, 0, 5, 6), v_shuffle32x4(v173, v173, 1, 2, 4, 5));
    v175 = v_fadd32x4(v174, v_shuffle32x4(v173, v173, 0, 1, 6, 4));
    v176 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v173, v174), v175, 0, 1, 2, 7));
    v177 = rsqrtps(v176);
    v178 = v_shuffle32x4(v147, v147, 1, 1, 5, 5);
    v179 = v_shuffle32x4(v148, v148, 2, 2, 6, 6);
    v180 = v_shuffle32x4(v_shuffle32x4(v147, v148, 4, 5, 2, 3), v146, 2, 0, 5, 4);
    v181 = (uint32_t)v146;
    v182 = v_shuffle32x4(v181, v181, 0, 0, 0, 0);
    v183 = v_fadd32x4(v170, v180);
    v184 = v_fsub32x4(v180, v170);
    v185 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v177, v177), v176), u128(0x3f0000003f000000, 0x3f0000003f000000)), v177, v177));
    v186 = v_shuffle32x4(v183, v184, 4, 1, 2, 3);
    v187 = (uint32_t)v185;
    v188 = v_shuffle32x4(v183, v184, 0, 5, 2, 3);
    v189 = (uint32_t)v_fcmp_olt32x4(0, v175);
    v190 = v_select32x4(v_shuffle32x4(v189, v189, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v185, v185, 3, 3, 7, 7), v_shuffle32x4(v184, v176, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v182, v179) & v_fcmp_olt32x4(v178, v179), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v183, v184, 1, 0, 6, 6), v176, 0, 1, 6, 3), v_shuffle32x4(v185, v185, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v182, v178), v_fmul32x4(v_shuffle32x4(v185, v185, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v188, v188, 1, 2), v176, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v187, v187, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v186, v186, 0, 2, 5, 4), v176, 4, 1, 2, 3)))));
    v191 = v167 ^ v172;
    v192 = v_shuffle32x4(v191, v172, 0, 5, 2, 7);
    v193 = (uint32_t)v190;
    v194 = v_shuffle32x4(v191, v172, 4, 1, 2, 7);
    v195 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v190, v190, 2, 2, 6, 6), v_shuffle32x4(v194, v194, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v190, v190, 1, 1, 5, 5), v_shuffle64x2(v172, v191, 1, 2), v_fmuladd32x4(v_shuffle32x4(v193, v193, 0, 0, 0, 0), v_shuffle32x4(v192, v192, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v190, v190, 3, 3, 7, 7), v172))))), u128(0xbfb504f3bfb504f3, 0xbfb504f3bfb504f3));
    v196 = v_fmul32x4(v195, v195);
    v197 = v_shuffle32x4(v195, v195, 3, 3, 7, 7);
    v198 = v_fmuladd32x4(v195, v197, v_fmul32x4(v_shuffle32x4(v195, v195, 1, 0, 4, 4), v_shuffle32x4(v195, v195, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v199 = (uint32_t)v195;
    v200 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v198, v198)));
    v201 = rsqrtps(v200);
    v202 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v168 & v_shuffle32x4(v198, v198, 1, 1, 5, 5));
    v203 = v_shuffle32x4(0, v202, 4, 1, 2, 3);
    v204 = v_select32x4(v203, v197, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v196, v_shuffle32x4(v196, v196, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v200) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v201, v201), v200), u128(0x3f0000003f000000, 0x3f0000003f000000)), v201, v201), v200), 0, 5, 2, 3));
    v205 = v_select32x4(v203, v_shuffle32x4(v199, v199, 0, 0, 0, 0), v198);
    v206 = rcpps(v204);
    v207 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v204, v206, u128(0xbf800000bf800000, 0xbf800000bf800000))), v206, v206), v205);
    v208 = rcpps(v207);
    v209 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v168 & v207);
    v210 = v_select32x4(v209, v_fmuladd32x4(v_fmuladd32x4(v207, v208, u128(0xbf800000bf800000, 0xbf800000bf800000)), v208, v_fneg32x4(v208)), v207);
    v211 = v_fmul32x4(v210, v210);
    v212 = v_fmul32x4(v211, v211);
    v213 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v212, v212), v210), v_fmuladd32x4(v211, v_fmuladd32x4(v211, v_fmuladd32x4(v211, v_fmuladd32x4(v211, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v211, v210), v_fmuladd32x4(v211, v_fmuladd32x4(v211, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v209 & ((v167 & v207) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v210)));
    v214 = v167 ^ v204;
    v215 = ((char *)((void *)a1)) + 112;
    v216 = *(uint128_t *)v215;
    v217 = v_fmuladd32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_select32x4(v202, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v204, v214), v_select32x4(v_fcmp_olt32x4(0, v205), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v204, v214), v_fadd32x4(v213, v_select32x4(v_fcmp_olt32x4(v205, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v213))), local_3c8), local_3d8), v216), *(uint128_u *)local_408, v216);
    local_3c8 = v217;
    v218 = v_fmul32x4(v217, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    local_3d8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v219 = v_ftosi_rtz32x4(v_fadd32x4(v218, (v167 & v218) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v220 = v_sitof32x4(v219);
    v221 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v220, v_fmuladd32x4(v220, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v217)));
    v222 = v_fmul32x4(v221, v221);
    v223 = v_fmuladd32x4(v_fmul32x4(v222, v221), v_fmuladd32x4(v222, v_fmuladd32x4(v222, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v221);
    v224 = v_fmuladd32x4(v222, v_fmuladd32x4(v222, v_fmuladd32x4(v222, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    local_3e8 = u128(0x100000001, 0x100000001);
    v225 = v219 & u128(0x100000001, 0x100000001);
    v226 = v_select32x4(v_eq32x4(v225, 0), v223, v224);
    v227 = v_select32x4(v_sub32x4(0, v225), v223, v224);
    v228 = v_eq32x4(v219 & u128(0x200000002, 0x200000002), 0);
    v229 = v_select32x4(v228, v226, v226 ^ v167);
    v230 = v_select32x4(v_eq32x4(v_sub32x4(v219, v_eq32x4(v228, v228)) & u128(0x200000002, 0x200000002), 0), v227, v227 ^ v167);
    v231 = (uint32_t)v230;
    v232 = (uint32_t)v229;
    v233 = v_shuffle32x4(v229, v230, 2, 2, 6, 6);
    v234 = v_shuffle32x4(v230, v229, 2, 2, 6, 6);
    v235 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v233, v233, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v229, v230, 1, 1, 5, 5), v_shuffle32x4(v231, v231, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v232, v232, 0, 0, 0, 0), v_shuffle32x4(v230, v229, 1, 1, 5, 5)), v_shuffle32x4(v234, v234, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v236 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v235, v235, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v237 = v168 & v236;
    v238 = v_fmul32x4(v236, v236);
    v239 = v_fmuladd32x4(v_fmul32x4(v238, v238), v_fmuladd32x4(v237, v_fmuladd32x4(v237, v_fmuladd32x4(v237, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v237, v_fmuladd32x4(v237, v_fmuladd32x4(v237, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v240 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v237);
    v241 = rsqrtps(v240);
    v242 = local_3b8;
    v243 = local_368;
    v244 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v241, v241), v240), u128(0x3f0000003f000000, 0x3f0000003f000000)), v241, v241), v240) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v240);
    v245 = v_select32x4(v236, v_fmuladd32x4(v_fneg32x4(v239), v244, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v239, v244));
    v246 = local_358;
    v247 = v_fadd32x4(v245, v245);
    v248 = v_shuffle32x4(v_fmul32x4(v235, v235), 0, 0, 1, 2, 7);
    v249 = v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7));
    v250 = v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7));
    v251 = rsqrtps(v250);
    v252 = v_shuffle32x4(v246, 0, 0, 4, 1, 5);
    v253 = v_fmul32x4(v235, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v251, v251), v250), u128(0x3f0000003f000000, 0x3f0000003f000000)), v251, v251)) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v250);
    v254 = v_shuffle32x4(v242, v243, 0, 4, 1, 5);
    v255 = (uint32_t)v253;
    v256 = local_348;
    v257 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v242, v243, 2, 6, 3, 7), v_shuffle32x4(v246, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v253, v253, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v254, v252, 2, 6, 3, 7), v_shuffle32x4(v253, v253, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v255, v255, 0, 0, 0, 0), v_shuffle32x4(v254, v252, 0, 4, 1, 5))));
    v258 = v_fmul32x4(v247, v256);
    v259 = v_fmul32x4(v258, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v260 = local_3e8;
    v261 = local_3d8;
    v262 = v_ftosi_rtz32x4(v_fadd32x4(v259, (v259 & v167) | v261));
    v263 = v_sitof32x4(v262);
    v264 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v263, v_fmuladd32x4(v263, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v258, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v265 = v_fmul32x4(v264, v264);
    v266 = v_fmuladd32x4(v_fmul32x4(v265, v264), v_fmuladd32x4(v265, v_fmuladd32x4(v265, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v264);
    v267 = v_fmuladd32x4(v265, v_fmuladd32x4(v265, v_fmuladd32x4(v265, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v268 = v262 & v260;
    v269 = v_select32x4(v_eq32x4(v268, 0), v266, v267);
    v270 = v_select32x4(v_sub32x4(0, v268), v266, v267);
    v271 = v_fmul32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v256), v247);
    v272 = v_fmul32x4(v271, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v273 = v_ftosi_rtz32x4(v_fadd32x4(v272, (v272 & v167) | v261));
    v274 = v_sitof32x4(v273);
    v275 = v_fmuladd32x4(v274, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v274, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v271)));
    v276 = v_fmul32x4(v275, v275);
    v277 = v_fmuladd32x4(v_fmul32x4(v275, v276), v_fmuladd32x4(v276, v_fmuladd32x4(v276, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v275);
    v278 = v_fmuladd32x4(v276, v_fmuladd32x4(v276, v_fmuladd32x4(v276, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v279 = v273 & v260;
    v280 = v_select32x4(v_eq32x4(v279, 0), v277, v278);
    v281 = v_select32x4(v_sub32x4(0, v279), v277, v278);
    v282 = (struct s_144f64640_0 *)local_410;
    *(uint128_t *)v215 = local_3c8;
    *(uint128_t *)(((char *)((void *)a1)) + 160) = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v262 & u128(0x200000002, 0x200000002), 0), v269, v269 ^ v167), v257), v_select32x4(v_eq32x4(v_sub32x4(v262, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v270, v270 ^ v167), 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 144) = v_shuffle32x4(v_fmul32x4(v257, v_select32x4(v_eq32x4(v273 & u128(0x200000002, 0x200000002), 0), v280, v280 ^ v167)), v_select32x4(v_eq32x4(v_sub32x4(v273, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v281, v281 ^ v167), 0, 1, 2, 7);
    sub_145281cc0(v282, v5->f0x18_32, local_128);
    sub_145281cc0(v282, *(uint32_u *)(v6->f0x8_64 + 8), local_168);
    v283 = sub_145281cc0(v282, *(uint32_u *)(v7->f0x8_64 + 8), local_1a8);
    v284 = *(uint128_t *)local_328;
    v285 = *(uint32_u *)local_128;
    v286 = *(uint128_t *)&local_328[16];
    v287 = *(uint32_u *)&local_128[4];
    v288 = *(uint32_u *)&local_128[20];
    v289 = *(uint128_t *)&local_328[48];
    v290 = *(uint32_u *)&local_168[48];
    v291 = *(uint32_u *)&local_1a8[48];
    v292 = *(uint32_u *)&local_128[16];
    v293 = *(uint32_u *)&local_128[48];
    v294 = *(uint32_u *)&local_128[32];
    v295 = *(uint32_u *)&local_128[36];
    v296 = *(uint32_u *)&local_128[52];
    v297 = *(uint32_u *)&local_168[52];
    v298 = *(uint32_u *)&local_1a8[52];
    v299 = *(uint128_t *)&local_328[32];
    v300 = *(uint32_u *)&local_128[8];
    v301 = v_fmuladd32x4(v299, v_shuffle32x4(v300, v300, 0, 0, 0, 0), v_fmuladd32x4(v286, v_shuffle32x4(v287, v287, 0, 0, 0, 0), v_fmul32x4(v284, v_shuffle32x4(v285, v285, 0, 0, 0, 0))));
    v302 = *(uint32_u *)&local_128[24];
    v303 = v_fmuladd32x4(v299, v_shuffle32x4(v302, v302, 0, 0, 0, 0), v_fmuladd32x4(v286, v_shuffle32x4(v288, v288, 0, 0, 0, 0), v_fmul32x4(v284, v_shuffle32x4(v292, v292, 0, 0, 0, 0))));
    v304 = *(uint32_u *)&local_128[40];
    v305 = v_fmuladd32x4(v299, v_shuffle32x4(v304, v304, 0, 0, 0, 0), v_fmuladd32x4(v286, v_shuffle32x4(v295, v295, 0, 0, 0, 0), v_fmul32x4(v284, v_shuffle32x4(v294, v294, 0, 0, 0, 0))));
    v306 = *(uint32_u *)&local_128[56];
    v307 = *(uint32_u *)&local_168[56];
    v308 = *(uint32_u *)&local_1a8[56];
    v309 = v_fmuladd32x4(v299, v_shuffle32x4(v308, v308, 0, 0, 0, 0), v_fmuladd32x4(v286, v_shuffle32x4(v298, v298, 0, 0, 0, 0), v_fmuladd32x4(v284, v_shuffle32x4(v291, v291, 0, 0, 0, 0), v289)));
    v310 = v_fsub32x4(v_fmuladd32x4(v299, v_shuffle32x4(v307, v307, 0, 0, 0, 0), v_fmuladd32x4(v286, v_shuffle32x4(v297, v297, 0, 0, 0, 0), v_fmuladd32x4(v284, v_shuffle32x4(v290, v290, 0, 0, 0, 0), v289))), v309);
    v311 = v_fmul32x4(v310, v310);
    v312 = (uint32_t)v_fadd32x4(v_shuffle32x4(v311, v311, 0, 2, 4, 6), v_shuffle32x4(v311, v311, 1, 3, 5, 7));
    v313 = v_shuffle32x4(v312, v312, 0, 0, 0, 0);
    v314 = rsqrtps(v313);
    v315 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v313) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v314, v314), v313), u128(0x3f0000003f000000, 0x3f0000003f000000)), v314, v314), v313);
    v316 = rcpps(v315);
    v317 = v_fcmp_une32x4(v315, v167 ^ v315) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v315, v316, u128(0xbf800000bf800000, 0xbf800000bf800000))), v316, v316), v310);
    v318 = local_338;
    v319 = v_fmul32x4(v317, v_fsub32x4(v_fmuladd32x4(v299, v_shuffle32x4(v306, v306, 0, 0, 0, 0), v_fmuladd32x4(v286, v_shuffle32x4(v296, v296, 0, 0, 0, 0), v_fmuladd32x4(v284, v_shuffle32x4(v293, v293, 0, 0, 0, 0), v289))), v309));
    v320 = (uint32_t)v_fadd32x4(v_shuffle32x4(v319, v319, 0, 2, 4, 6), v_shuffle32x4(v319, v319, 1, 3, 5, 7));
    v321 = v_shuffle32x4(v303, 0, 0, 4, 1, 5);
    v322 = v_fmul32x4((uint128_t)(uint64_t)v317, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v315, v_fneg32x4(v_shuffle32x4(v320, v320, 0, 0, 0, 0))), v167 ^ v318), v318));
    v323 = v_shuffle32x4(v301, v305, 0, 4, 1, 5);
    v324 = ((char *)((void *)a1)) + 128;
    v325 = *(uint128_t *)v324;
    v326 = (uint32_t)v322;
    *(uint128_t *)v324 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v301, v305, 2, 6, 3, 7), v_shuffle32x4(v303, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v322, v322, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v323, v321, 2, 6, 3, 7), v_shuffle32x4(v322, v322, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v326, v326, 0, 0, 0, 0), v_shuffle32x4(v323, v321, 0, 4, 1, 5)))), v325), *(uint128_u *)local_408, v325);
    if (a1->f0xdd_8 != 255) {
        v327 = (struct s_144ee2e80_0 *)a1->f0x10_64;
        v328 = (void *)a1->f0x18_64;
        v329 = (struct s_144ce4ee0_40 *)sub_144ee2e80(v327, v328, 4);
        v330 = (struct s_144ce4ee0_41 *)sub_144ee2e80(v327, v328, 5);
        *(uint64_u *)local_408 = ((uint64_u)(sub_144ee2e80(v327, v328, 6)));
        v331 = (struct s_144ce4ee0_42 *)sub_144ee2e80(v327, v328, 7);
        v332 = (struct s_144f64640_0 *)local_410;
        sub_145281cc0(v332, v6->f0x20_32, local_1e8);
        sub_145281cc0(v332, v7->f0x20_32, local_228);
        v333 = *(uint128_t *)&local_1e8[48];
        v334 = ((struct s_140004850_16 *)(*(ptr_u *)local_408));
        v329->f0x2c_32 = 1;
        *(uint128_t *)(((char *)((void *)v329)) + 48) = v333;
        v330->f0x2c_32 = 1;
        v335 = *(uint128_t *)&local_228[48];
        *(uint128_t *)(((char *)((void *)v330)) + 48) = v335;
        v336 = *(uint128_t *)local_1e8;
        v337 = *(uint128_t *)&local_1e8[16];
        v338 = *(uint128_t *)&local_1e8[32];
        v339 = *(uint32_u *)&local_1e8[40];
        v340 = v_shuffle32x4(v339, v339, 0, 0, 0, 0);
        v341 = v_shuffle32x4(v338, v_shuffle32x4(v336, v337, 0, 5, 2, 3), 4, 5, 2, 3);
        v342 = v_fadd32x4(v_shuffle32x4(v341, v341, 2, 0, 5, 6), v_shuffle32x4(v341, v341, 1, 2, 4, 5));
        v343 = v_fadd32x4(v342, v_shuffle32x4(v341, v341, 0, 1, 6, 4));
        v344 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v341, v342), v343, 0, 1, 2, 7));
        v345 = (uint32_t)v_fcmp_olt32x4(0, v343);
        v346 = rsqrtps(v344);
        v347 = v_shuffle32x4(v_shuffle32x4(v337, v338, 4, 5, 2, 3), v336, 2, 0, 5, 4);
        v348 = v_shuffle32x4(v_shuffle32x4(v336, v337, 4, 5, 2, 3), v338, 0, 5, 2, 3);
        v349 = v_shuffle32x4(v348, v348, 1, 2, 4, 4);
        v350 = v_fadd32x4(v347, v349);
        v351 = v_fsub32x4(v347, v349);
        v352 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v346, v346), v344), u128(0x3f0000003f000000, 0x3f0000003f000000)), v346, v346), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v353 = v_shuffle32x4(v350, v351, 4, 1, 2, 3);
        v354 = v_shuffle32x4(v350, v351, 0, 5, 2, 3);
        v355 = (uint32_t)v352;
        v356 = *(uint32_u *)local_1e8;
        v357 = v_shuffle32x4(v356, v356, 0, 0, 0, 0);
        v358 = *(uint32_u *)&local_1e8[20];
        v359 = v_shuffle32x4(v358, v358, 0, 0, 0, 0);
        *(uint128_t *)(((char *)((void *)v334)) + 32) = v_select32x4(v_shuffle32x4(v345, v345, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v352, v352, 3, 3, 7, 7), v_shuffle32x4(v351, v344, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v357, v340) & v_fcmp_olt32x4(v359, v340), v_fmul32x4(v_shuffle32x4(v352, v352, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v350, v351, 1, 0, 6, 6), v344, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v357, v359), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v354, v354, 1, 2), v344, 0, 5, 2, 3), v_shuffle32x4(v352, v352, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v355, v355, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v353, v353, 0, 2, 5, 4), v344, 4, 1, 2, 3)))));
        *(uint128_t *)(((char *)((void *)v334)) + 48) = v333;
        v360 = *(uint128_t *)local_228;
        v361 = *(uint128_t *)&local_228[16];
        v362 = *(uint128_t *)&local_228[32];
        v363 = *(uint32_u *)&local_228[40];
        v364 = v_shuffle32x4(v363, v363, 0, 0, 0, 0);
        v365 = v_shuffle32x4(v362, v_shuffle32x4(v360, v361, 0, 5, 2, 3), 4, 5, 2, 3);
        v366 = v_fadd32x4(v_shuffle32x4(v365, v365, 2, 0, 5, 6), v_shuffle32x4(v365, v365, 1, 2, 4, 5));
        v367 = v_fadd32x4(v366, v_shuffle32x4(v365, v365, 0, 1, 6, 4));
        v368 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v365, v366), v367, 0, 1, 2, 7));
        v369 = (uint32_t)v_fcmp_olt32x4(0, v367);
        v370 = rsqrtps(v368);
        v371 = v_shuffle32x4(v_shuffle32x4(v361, v362, 4, 5, 2, 3), v360, 2, 0, 5, 4);
        v372 = v_shuffle32x4(v_shuffle32x4(v360, v361, 4, 5, 2, 3), v362, 0, 5, 2, 3);
        v373 = v_shuffle32x4(v372, v372, 1, 2, 4, 4);
        v374 = v_fadd32x4(v371, v373);
        v375 = v_fsub32x4(v371, v373);
        v376 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v370, v370), v368), u128(0x3f0000003f000000, 0x3f0000003f000000)), v370, v370));
        v377 = v_shuffle32x4(v374, v375, 4, 1, 2, 3);
        v378 = v_shuffle32x4(v374, v375, 0, 5, 2, 3);
        v379 = (uint32_t)v376;
        v380 = *(uint32_u *)local_228;
        v381 = v_shuffle32x4(v380, v380, 0, 0, 0, 0);
        v382 = *(uint32_u *)&local_228[20];
        v383 = v_shuffle32x4(v382, v382, 0, 0, 0, 0);
        *(uint128_t *)(((char *)((void *)v331)) + 32) = v_select32x4(v_shuffle32x4(v369, v369, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v376, v376, 3, 3, 7, 7), v_shuffle32x4(v375, v368, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v381, v364) & v_fcmp_olt32x4(v383, v364), v_fmul32x4(v_shuffle32x4(v376, v376, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v374, v375, 1, 0, 6, 6), v368, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v381, v383), v_fmul32x4(v_shuffle32x4(v376, v376, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v378, v378, 1, 2), v368, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v379, v379, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v377, v377, 0, 2, 5, 4), v368, 4, 1, 2, 3)))));
        v384 = local_414;
        *(uint128_t *)(((char *)((void *)v331)) + 48) = v335;
        v329->f0x5c_32 = v384;
        v330->f0x5c_32 = v384;
        v334->f0x5c_32 = v384;
        v331->f0x5c_32 = v384;
        v385 = (struct s_144ee2e80_0 *)a1->f0x10_64;
        v386 = (void *)a1->f0x18_64;
        v387 = (struct s_144ce4ee0_44 *)sub_144ee2e80(v385, v386, 8);
        v388 = (struct s_144ce4ee0_45 *)sub_144ee2e80(v385, v386, 9);
        v389 = (struct s_144ce4ee0_46 *)sub_144ee2e80(v385, v386, 10);
        v390 = (struct s_144ce4ee0_47 *)sub_144ee2e80(v385, v386, 11);
        sub_145281cc0(v332, *(uint32_u *)(local_3a0 + 32), local_268);
        sub_145281cc0(v332, *(uint32_u *)(local_3a8 + 32), local_2a8);
        v391 = *(uint128_t *)&local_268[48];
        v387->f0x2c_32 = 1;
        *(uint128_t *)(((char *)((void *)v387)) + 48) = v391;
        v388->f0x2c_32 = 1;
        v392 = *(uint128_t *)&local_2a8[48];
        *(uint128_t *)(((char *)((void *)v388)) + 48) = v392;
        v393 = *(uint128_t *)local_268;
        v394 = *(uint128_t *)&local_268[16];
        v395 = *(uint128_t *)&local_268[32];
        v396 = *(uint32_u *)&local_268[40];
        v397 = v_shuffle32x4(v396, v396, 0, 0, 0, 0);
        v398 = v_shuffle32x4(v395, v_shuffle32x4(v393, v394, 0, 5, 2, 3), 4, 5, 2, 3);
        v399 = v_fadd32x4(v_shuffle32x4(v398, v398, 2, 0, 5, 6), v_shuffle32x4(v398, v398, 1, 2, 4, 5));
        v400 = v_fadd32x4(v399, v_shuffle32x4(v398, v398, 0, 1, 6, 4));
        v401 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v398, v399), v400, 0, 1, 2, 7));
        v402 = (uint32_t)v_fcmp_olt32x4(0, v400);
        v403 = rsqrtps(v401);
        v404 = v_shuffle32x4(v_shuffle32x4(v394, v395, 4, 5, 2, 3), v393, 2, 0, 5, 4);
        v405 = v_shuffle32x4(v_shuffle32x4(v393, v394, 4, 5, 2, 3), v395, 0, 5, 2, 3);
        v406 = v_shuffle32x4(v405, v405, 1, 2, 4, 4);
        v407 = v_fadd32x4(v404, v406);
        v408 = v_fsub32x4(v404, v406);
        v409 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v403, v403), v401), u128(0x3f0000003f000000, 0x3f0000003f000000)), v403, v403), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v410 = v_shuffle32x4(v407, v408, 4, 1, 2, 3);
        v411 = v_shuffle32x4(v407, v408, 0, 5, 2, 3);
        v412 = (uint32_t)v409;
        v413 = *(uint32_u *)local_268;
        v414 = v_shuffle32x4(v413, v413, 0, 0, 0, 0);
        v415 = *(uint32_u *)&local_268[20];
        v416 = v_shuffle32x4(v415, v415, 0, 0, 0, 0);
        *(uint128_t *)(((char *)((void *)v389)) + 32) = v_select32x4(v_shuffle32x4(v402, v402, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v409, v409, 3, 3, 7, 7), v_shuffle32x4(v408, v401, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v414, v397) & v_fcmp_olt32x4(v416, v397), v_fmul32x4(v_shuffle32x4(v409, v409, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v407, v408, 1, 0, 6, 6), v401, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v414, v416), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v411, v411, 1, 2), v401, 0, 5, 2, 3), v_shuffle32x4(v409, v409, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v412, v412, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v410, v410, 0, 2, 5, 4), v401, 4, 1, 2, 3)))));
        *(uint128_t *)(((char *)((void *)v389)) + 48) = v391;
        v417 = *(uint128_t *)local_2a8;
        v418 = *(uint128_t *)&local_2a8[16];
        v419 = *(uint128_t *)&local_2a8[32];
        v420 = *(uint32_u *)&local_2a8[40];
        v421 = v_shuffle32x4(v420, v420, 0, 0, 0, 0);
        v422 = v_shuffle32x4(v419, v_shuffle32x4(v417, v418, 0, 5, 2, 3), 4, 5, 2, 3);
        v423 = v_fadd32x4(v_shuffle32x4(v422, v422, 2, 0, 5, 6), v_shuffle32x4(v422, v422, 1, 2, 4, 5));
        v424 = v_fadd32x4(v423, v_shuffle32x4(v422, v422, 0, 1, 6, 4));
        v425 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v422, v423), v424, 0, 1, 2, 7));
        v426 = (uint32_t)v_fcmp_olt32x4(0, v424);
        v427 = rsqrtps(v425);
        v428 = v_shuffle32x4(v_shuffle32x4(v418, v419, 4, 5, 2, 3), v417, 2, 0, 5, 4);
        v429 = v_shuffle32x4(v_shuffle32x4(v417, v418, 4, 5, 2, 3), v419, 0, 5, 2, 3);
        v430 = v_shuffle32x4(v429, v429, 1, 2, 4, 4);
        v431 = v_fadd32x4(v428, v430);
        v432 = v_fsub32x4(v428, v430);
        v433 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v427, v427), v425), u128(0x3f0000003f000000, 0x3f0000003f000000)), v427, v427));
        v434 = v_shuffle32x4(v431, v432, 4, 1, 2, 3);
        v435 = v_shuffle32x4(v431, v432, 0, 5, 2, 3);
        v436 = (uint32_t)v433;
        v437 = *(uint32_u *)local_2a8;
        v438 = v_shuffle32x4(v437, v437, 0, 0, 0, 0);
        v439 = *(uint32_u *)&local_2a8[20];
        v440 = v_shuffle32x4(v439, v439, 0, 0, 0, 0);
        *(uint128_t *)(((char *)((void *)v390)) + 32) = v_select32x4(v_shuffle32x4(v426, v426, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v433, v433, 3, 3, 7, 7), v_shuffle32x4(v432, v425, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v438, v421) & v_fcmp_olt32x4(v440, v421), v_fmul32x4(v_shuffle32x4(v433, v433, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v431, v432, 1, 0, 6, 6), v425, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v438, v440), v_fmul32x4(v_shuffle32x4(v433, v433, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v435, v435, 1, 2), v425, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v436, v436, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v434, v434, 0, 2, 5, 4), v425, 4, 1, 2, 3)))));
        *(uint128_t *)(((char *)((void *)v390)) + 48) = v392;
        v441 = a1->f0xcc_f32;
        v442 = ~(uint128_t)(uint32_t)-(int32_t)(v441 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v441)), 0, 32);
        v387->f0x5c_32 = v442;
        v388->f0x5c_32 = v442;
        v389->f0x5c_32 = v442;
        v390->f0x5c_32 = v442;
        v283 = 1;
    }
    return v283;
}

void *sub_144ce6b40(uint32_t a1, struct s_144ce6b40_1 *a2)
{
    struct s_144ce6b40_32 *v1;
    struct s_144ce6b40_33 *v2;
    struct s_145026220_0 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v21, v23, v24, v25,
        v26, v27, v28;
    int16_t v16;
    v256_t v20;
    void *v22;

    v1 = (struct s_144ce6b40_32 *)sub_1450ed6c0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_144ce6b40_33 *)v1->f0x10_64;
    if (v2 == NULL || v1->f0x14c_8 == 0) {
        return NULL;
    }
    v3 = (struct s_145026220_0 *)VCALL(v2, 21)(v2);
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 96);
    v5 = v1->f0x6c_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v8 = v_fadd32x4(v4, v4);
    v9 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v13 = v_fmuladd32x4(v_fneg32x4(v6), v12, v_fmul32x4(v9, v8));
    v14 = v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v6));
    v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    if (v3 != NULL) {
        v16 = v1->f0x148_16;
        if (v16 >= 0) {
            sub_145026220(v3, (uint32_t)v16, a2);
            v17 = *(uint128_t *)(((char *)((void *)a2)) + 48);
            goto L_b8;
        }
    }
    v18 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v20 = *(v256_u *)(((char *)((void *)v2)) + 64);
    a2->f0x20_64 = v2->f0x60_64;
    *(v256_u *)a2 = v20;
    a2->f0x28_64 = v2->f0x68_64;
    v17 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
L_b8:
    v21 = *(uint128_t *)a2;
    v22 = ((char *)((void *)a2)) + 16;
    v23 = *(uint128_t *)v22;
    v24 = (uint32_t)v15;
    v25 = *(uint128_t *)&a2->f0x20_64;
    v26 = (uint32_t)v14;
    v27 = (uint32_t)v13;
    v28 = (uint32_t)v7;
    *(uint128_t *)a2 = v_fmuladd32x4(v25, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v21, v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
    *(uint128_t *)v22 = v_fmuladd32x4(v25, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v21, v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
    *(uint128_t *)&a2->f0x20_64 = v_fmuladd32x4(v25, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v21)));
    *(uint128_t *)(((char *)((void *)a2)) + 48) = v_fmuladd32x4(v25, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v21, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v17)));
    return (void *)v2;
}

void class_1467247e0::dtor()
{
    this->vt = ((struct class_1467247e0_vtbl *)((void *)&g_1467247e0));
    if (this->f0xb8_64 != 0) {
        sub_144ce6d70();
        this->f0xb8_64 = 0;
    }
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->dtor(); return;
}

void sub_144ce6d70(void)
{
    struct class_1465a20c0 *v1;
    uint32_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbe9d8)));
    v1 = ((struct class_1465a20c0 *)(*(ptr_u *)&g_14abbe9d0));
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            v1->vt->vf0_deleting_dtor(v1, 1);
            *(uint64_u *)&g_14abbe9d0 = 0;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbe9d8))); return;
}

void sub_144ce6dc0(void)
{
    sub_144ce6d70(); return;
}

int8_t sub_144ce6dd0(struct s_1451d2260_0 *a1, uint64_t a2, void *a3)
{
    uint64_t local_8;

    local_8 = a2;
    return sub_1415225e0(&g_14abbe9c0, a1, &local_8, a3, 0);
}

int32_t sub_144ce6e00(uint64_t a1, void *a2)
{
    uint64_t local_8;

    local_8 = a1;
    return sub_145515110(&g_14abbe9c0, &local_8, a2, 0);
}

uint64_t sub_144ce6e30(struct s_140b21df0_0 *a1, struct s_144ce6e30_1 *a2, uint64_t a3, uint64_t a4)
{
    struct class_14639cab0 *v1;
    uint64_t v2;
    uint64_t local_30;

    local_30 = a3;
    if ((uint8_t)sub_140b21e50(17, ((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 1776) + 464) + 8)))) == 0) {
        sub_140b21df0(a1, 0, 15, 0);
        v1 = NULL;
    } else {
        v1 = (struct class_14639cab0 *)sub_144ce6f00(a2);
        sub_140b21df0(a1, v1, 15, 0);
        if (v1 != NULL) {
            sub_145476200(&g_14abbe9c0, a1, a2, &local_30, a4, 0);
            v2 = ((uint64_t)(sub_144e29fc0(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 152) + 128))))));
            v1->vt->vf13__purecall(v1, v2);
        }
    }
    return (uint64_t)v1;
}

void *sub_144ce6f00(struct s_144ce6f00_0 *a1)
{
    void *v1, *v5, *v13, *v23, *v24;
    uint64_t v2, v4, v14, v16, v17, v18, v19, v22;
    bool v3, v20, v25;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_144ce6f00_35 *v15;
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
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe9b8));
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
    ((struct class_1467247e0 *)((struct class_1467247e0 *)v24))->ctor();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, v24, v14)   == 0) {
        VCALL(v24, 0)(v24, 1);
        return NULL;
    }
    *(uint64_u *)(((char *)(v24)) + 56) = a1->f0x8_64;
    return v24;
}
