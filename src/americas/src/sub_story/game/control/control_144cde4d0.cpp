#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144cde4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400fac80.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8350.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/scene/scene_14053a420.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408a9ba0.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/camera/camera_140b2d0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6fda0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a0100.h"
#include "americas/src/sub_story/game/network/network_1412c5900.h"
#include "americas/src/sub_story/game/scene/scene_1418f8420.h"
#include "americas/src/sub_story/game/text/text_142bb5ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_143400120.h"
#include "americas/src/sub_story/game/physics/physics_143ba2810.h"
#include "americas/src/sub_story/game/audio/audio_144cb5af0.h"
#include "americas/src/sub_story/game/audio/audio_144cc9e00.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da0e70.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/system/system_144daa490.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/task/ai_144faa1d0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/task/ai_1452f95c0.h"
#include "americas/src/sub_story/game/scene/scene_145305f90.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/physics/physics_14545b7b0.h"
#include "americas/src/sub_story/game/peds/peds_145476200.h"

struct class_146724550 *class_146724550::ctor()
{
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->ctor(1, 0);
    this->vt = ((struct class_146724550_vtbl *)((void *)&g_146724550));
    ((struct class_14667a930 *)((struct class_14667a930 *)((uint64_t)this + 80)))->ctor_2();
    this->f0x88_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 272) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 280) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 296) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)this)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 337) = v256(0, 0, 0, 0);
    this->f0x171_8 = 1;
    this->f0x172_8 = this->f0x172_8 & 0xf0;
    this->f0x174_32 = 0;
    return this;
}

struct class_146724550 *class_146724550::deleting_dtor(uint32_t a2)
{
    struct s_144cde590_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe978));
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

uint64_t class_146724550::vf6(struct s_140003fc0_0 *a2)
{
    bool v1;
    uint32_t v2, v3, v4, v5, v8;
    struct s_144cde660_32 *v6;
    struct s_144cde660_33 *v7;
    struct s_144cde660_34 *v9;
    struct s_144cde660_35 *v10;
    struct s_144cde660_36 *v11;
    struct s_144cde660_37 *v12;
    struct s_144cde660_38 *v13;
    struct s_144cde660_40 *v14;
    struct s_144cde660_39 *v15;

    v1 = (this->f0x171_8 & 1) != 0;
    v2 = v1 ? (uint32_t)0x81d2d8be : 0x3331f5d7;
    v3 = v1 ? (uint32_t)0xb35aba83 : 0xa49bbd43;
    v4 = v1 ? (uint32_t)0x75e50c63 : 0x682c9b94;
    v5 = v1 ? (uint32_t)0xdf5e0e8b : 0x90ed0cab;
    sub_1408a9fb0(a2, 9);
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 1, 0,   &v6);
    v6->f0x1c_32 = v3;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 0, 2,   &v7);
    v7->f0x24_32 = v3;
    v7->f0x10_16 = 3;
    v8 = this->f0x16c_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 2, 0,   &v9);
    v9->f0x1c_32 = v8;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 5, 0,   &v10);
    v10->f0x1c_32 = v4;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 3, 0,   &v11);
    v11->f0x1c_32 = v2;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 4, 0,   &v12);
    v12->f0x1c_32 = 0x4666f78;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 6, 0,   &v13);
    v13->f0x1c_32 = v5;
    v14 = (struct s_144cde660_40 *)sub_1408726b0((__clobbered_rcx & 0xffffffffffffff00) | this->f0x172_8);
    if ((uint8_t)(uint64_t)v14 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 7, 3,   &v15);
        v15->f0x38_32 = 0xa54d1d66;
        v15->f0x10_16 = 6;
        ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 8, 0,   &v14);
        v14->f0x1c_32 = 0xa78f21ea;
    }
    return (uint64_t)v14;
}

int8_t class_146724550::vf7(void *a2)
{
    void *v1, *v3, *v4, *v6, *v7, *v8, *v9, *v11, *v12, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v22,
        *v23, *v24, *v25, *v27, *v28, *v29, *v31, *v32, *v33, *v34, *v35, *v36, *v38, *v39, *v40, *v41,
        *v43, *v44, *v45, *v46, *v47, *v48;
    uint8_t v2, v10, v13, v21, v26, v37, v42, v49;
    uint64_t v5, v30;

    v1 = ((char *)(a2)) + 512;
    v2 = *(uint8_t *)v1;
    v3 = ((char *)(a2)) + ((uint64_t)v2 << 3);
    *(uint32_u *)v3 = 0;
    *(uint8_t *)(((char *)(v3)) + 4) = 0;
    v4 = ((char *)(v3)) + 6;
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfc;
    v5 = (uint64_t)v2 + 1;
    v6 = ((char *)(a2)) + 515;
    *(uint8_t *)(((char *)(v3)) + 5) = *(uint8_t *)v6;
    *(uint8_t *)v1 = v5;
    v7 = ((char *)(a2)) + 513;
    *(uint8_t *)v7 = *(uint8_t *)v7 + 1;
    if ((uint8_t)sub_1408726b0(((uint64_t)this & 0xffffffffffffff00) | this->f0x172_8) != 0) {
        v8 = ((char *)(a2)) + ((uint64_t)(uint8_t)v5 << 3);
        *(uint32_u *)v8 = 3;
        *(uint8_t *)(((char *)(v8)) + 4) = 0;
        v9 = ((char *)(v8)) + 6;
        *(uint8_t *)v9 = *(uint8_t *)v9 & 0xfc;
        *(uint8_t *)(((char *)(v8)) + 5) = *(uint8_t *)v6;
        v10 = v2 + 2;
        *(uint8_t *)v1 = v10;
        *(uint8_t *)v7 = *(uint8_t *)v7 + 1;
        v11 = ((char *)(a2)) + ((uint64_t)v10 << 3);
        *(uint32_u *)v11 = 0x70002;
        *(uint8_t *)(((char *)(v11)) + 4) = 3;
        v12 = ((char *)(v11)) + 6;
        *(uint8_t *)v12 = (*(uint8_t *)v12 & 0xfc) | 2;
        v13 = *(uint8_t *)v6;
        *(uint8_t *)(((char *)(v11)) + 5) = v13;
        *(uint8_t *)v6 = v13 + 1;
        v14 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 3) << 3);
        *(uint32_u *)v14 = 0;
        *(uint8_t *)(((char *)(v14)) + 4) = 0;
        v15 = ((char *)(v14)) + 6;
        *(uint8_t *)v15 = (*(uint8_t *)v15 & 0xfc) + 1;
        *(uint8_t *)(((char *)(v14)) + 5) = *(uint8_t *)v6;
        v16 = ((char *)(a2)) + 514;
        *(uint8_t *)v16 = *(uint8_t *)v16 + 1;
        v5 = (uint64_t)v2 + 4;
    }
    v17 = ((char *)(a2)) + ((uint64_t)(uint8_t)v5 << 3);
    *(uint32_u *)v17 = 1;
    *(uint8_t *)(((char *)(v17)) + 4) = 0;
    v18 = ((char *)(v17)) + 6;
    *(uint8_t *)v18 = *(uint8_t *)v18 & 0xfc;
    *(uint8_t *)(((char *)(v17)) + 5) = *(uint8_t *)v6;
    *(uint8_t *)v7 = *(uint8_t *)v7 + 1;
    v19 = ((char *)(a2)) + ((uint64_t)(uint8_t)((uint8_t)v5 + 1) << 3);
    *(uint32_u *)v19 = 0;
    *(uint8_t *)(((char *)(v19)) + 4) = 0;
    v20 = ((char *)(v19)) + 6;
    *(uint8_t *)v20 = (*(uint8_t *)v20 & 0xfc) | 2;
    v21 = *(uint8_t *)v6;
    *(uint8_t *)(((char *)(v19)) + 5) = v21;
    *(uint8_t *)v6 = v21 + 1;
    v22 = ((char *)(a2)) + ((uint64_t)(uint8_t)((uint8_t)v5 + 2) << 3);
    *(uint32_u *)v22 = 2;
    *(uint8_t *)(((char *)(v22)) + 4) = 0;
    v23 = ((char *)(v22)) + 6;
    *(uint8_t *)v23 = *(uint8_t *)v23 & 0xfc;
    *(uint8_t *)(((char *)(v22)) + 5) = *(uint8_t *)v6;
    *(uint8_t *)v7 = *(uint8_t *)v7 + 1;
    v24 = ((char *)(a2)) + ((uint64_t)(uint8_t)((uint8_t)v5 + 3) << 3);
    *(uint32_u *)v24 = 0x10001;
    *(uint8_t *)(((char *)(v24)) + 4) = 6;
    v25 = ((char *)(v24)) + 6;
    *(uint8_t *)v25 = (*(uint8_t *)v25 & 0xfc) | 2;
    v26 = *(uint8_t *)v6;
    *(uint8_t *)(((char *)(v24)) + 5) = v26;
    *(uint8_t *)v6 = v26 + 1;
    v27 = ((char *)(a2)) + ((uint64_t)(uint8_t)((uint8_t)v5 + 4) << 3);
    *(uint32_u *)v27 = 0;
    *(uint8_t *)(((char *)(v27)) + 4) = 0;
    v28 = ((char *)(v27)) + 6;
    *(uint8_t *)v28 = (*(uint8_t *)v28 & 0xfc) + 1;
    *(uint8_t *)(((char *)(v27)) + 5) = *(uint8_t *)v6;
    v29 = ((char *)(a2)) + 514;
    *(uint8_t *)v29 = *(uint8_t *)v29 + 1;
    v30 = (uint8_t)((uint8_t)v5 + 6);
    v31 = ((char *)(a2)) + ((uint64_t)(uint8_t)((uint8_t)v5 + 5) << 3);
    *(uint32_u *)v31 = 0;
    *(uint8_t *)(((char *)(v31)) + 4) = 0;
    v32 = ((char *)(v31)) + 6;
    *(uint8_t *)v32 = (*(uint8_t *)v32 & 0xfc) + 1;
    *(uint8_t *)(((char *)(v31)) + 5) = *(uint8_t *)v6;
    *(uint8_t *)v29 = *(uint8_t *)v29 + 1;
    if ((uint8_t)sub_1401781c0(this->f0x174_32) != 0) {
        v33 = ((char *)(a2)) + (v30 << 3);
        *(uint32_u *)v33 = 4;
        *(uint8_t *)(((char *)(v33)) + 4) = 0;
        v34 = ((char *)(v33)) + 6;
        *(uint8_t *)v34 = *(uint8_t *)v34 & 0xfc;
        *(uint8_t *)(((char *)(v33)) + 5) = *(uint8_t *)v6;
        *(uint8_t *)v7 = *(uint8_t *)v7 + 1;
        v35 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v5 + 7) << 3);
        *(uint32_u *)v35 = 3;
        *(uint8_t *)(((char *)(v35)) + 4) = 0;
        v36 = ((char *)(v35)) + 6;
        *(uint8_t *)v36 = (*(uint8_t *)v36 & 0xfc) | 2;
        v37 = *(uint8_t *)v6;
        *(uint8_t *)(((char *)(v35)) + 5) = v37;
        *(uint8_t *)v6 = v37 + 1;
        v38 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v5 + 8) << 3);
        *(uint32_u *)v38 = 2;
        *(uint8_t *)(((char *)(v38)) + 4) = 0;
        v39 = ((char *)(v38)) + 6;
        *(uint8_t *)v39 = *(uint8_t *)v39 & 0xfc;
        *(uint8_t *)(((char *)(v38)) + 5) = *(uint8_t *)v6;
        *(uint8_t *)v7 = *(uint8_t *)v7 + 1;
        v40 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v5 + 9) << 3);
        *(uint32_u *)v40 = 0x10004;
        *(uint8_t *)(((char *)(v40)) + 4) = 6;
        v41 = ((char *)(v40)) + 6;
        *(uint8_t *)v41 = (*(uint8_t *)v41 & 0xfc) | 2;
        v42 = *(uint8_t *)v6;
        *(uint8_t *)(((char *)(v40)) + 5) = v42;
        *(uint8_t *)v6 = v42 + 1;
        v43 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v5 + 10) << 3);
        *(uint32_u *)v43 = 0;
        *(uint8_t *)(((char *)(v43)) + 4) = 0;
        v44 = ((char *)(v43)) + 6;
        *(uint8_t *)v44 = (*(uint8_t *)v44 & 0xfc) + 1;
        *(uint8_t *)(((char *)(v43)) + 5) = *(uint8_t *)v6;
        *(uint8_t *)v29 = *(uint8_t *)v29 + 1;
        v45 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v5 + 11) << 3);
        *(uint32_u *)v45 = 0;
        *(uint8_t *)(((char *)(v45)) + 4) = 0;
        v46 = ((char *)(v45)) + 6;
        *(uint8_t *)v46 = (*(uint8_t *)v46 & 0xfc) + 1;
        *(uint8_t *)(((char *)(v45)) + 5) = *(uint8_t *)v6;
        *(uint8_t *)v29 = *(uint8_t *)v29 + 1;
        v30 = (uint32_t)((v5 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v5 + 12));
    }
    v47 = ((char *)(a2)) + ((uint64_t)(uint8_t)v30 << 3);
    *(uint32_u *)v47 = 0;
    *(uint8_t *)(((char *)(v47)) + 4) = 0;
    v48 = ((char *)(v47)) + 6;
    *(uint8_t *)v48 = (*(uint8_t *)v48 & 0xfc) + 1;
    *(uint8_t *)(((char *)(v47)) + 5) = *(uint8_t *)v6;
    v49 = (uint8_t)v30 + 1;
    *(uint8_t *)v1 = v49;
    *(uint8_t *)v29 = *(uint8_t *)v29 + 1;
    return v49;
}

uint128_t class_146724550::vf8(struct class_146696f80 *a2)
{
    float v1, v23, v24, v26, v30, v35, v36;
    struct s_145027180_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v28, v29, v31,
        v32, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v77, v78, v79, v80, v81, v82, v83, v84;
    struct s_144ee2e80_0 *v8;
    void *v9, *v25, *v76;
    uint64_t v10;
    struct s_144cdeb00_32 *v11;
    uint32_t v27;
    bool v33, v34;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = this->f0x150_f32;
    if (__builtin_expect(!!(!(v1 > 0.0f)), 0)) {
        return (uint128_t)as_u32(v1);
    }
    v2 = (struct s_145027180_0 *)this->f0x40_64;
    v3 = sub_145027180(v2);
    if ((uint8_t)sub_1400c3df0(((uint64_t)v2 & 0xffffffffffffff00) | this->f0x172_8) == 0) {
        sub_144ce0d90(this, ((struct s_14029a420_1 *)(local_f8)), a2);
        v4 = *(uint128_t *)&local_f8[48];
        v5 = *(uint128_t *)local_f8;
        v6 = *(uint128_t *)&local_f8[16];
        v7 = *(uint128_t *)&local_f8[32];
    } else {
        v8 = (struct s_144ee2e80_0 *)this->f0x10_64;
        v9 = (void *)this->f0x18_64;
        v10 = ((uint64_t)(sub_144ee2e80(v8, v9, 0)));
        v11 = (struct s_144cdeb00_32 *)sub_144ee2e80(v8, v9, 1);
        v12 = *(uint128_t *)(((char *)((void *)v11)) + 32);
        v13 = v11->f0x2c_32;
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = v_fadd32x4(v12, v12);
        v16 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v17 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
        v18 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
        v19 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
        v20 = v_fmuladd32x4(v17, v15, v_fmul32x4(v18, v14));
        v21 = v_fmuladd32x4(v_fneg32x4(v14), v19, v_fmul32x4(v16, v15));
        v22 = v_fmuladd32x4(v_fneg32x4(v19), v17, v_fneg32x4(v_fmuladd32x4(v16, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        sub_140b70830(((struct s_1408fec60_37 *)(v10 + 32)), local_f8, a2);
        v4 = *(uint128_t *)local_f8;
        v5 = v_shuffle32x4(v21, v_shuffle32x4(v22, v20, 0, 5, 2, 3), 4, 5, 2, 3);
        v6 = v_shuffle32x4(v20, v_shuffle32x4(v21, v22, 0, 5, 2, 3), 4, 5, 2, 3);
        v7 = v_shuffle32x4(v22, v_shuffle32x4(v20, v21, 0, 5, 2, 3), 4, 5, 2, 3);
    }
    v23 = this->f0x15c_f32;
    v24 = this->f0x154_f32;
    v25 = ((char *)((void *)this)) + 80;
    this->f0x70_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v23), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v23, 1000.0f)), 0, 32), 0x447a0000);
    v26 = this->f0x160_f32;
    this->f0x74_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v26), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v26, 1000.0f)), 0, 32), 0x447a0000);
    this->f0x78_32 = 1;
    this->f0x68_32 = v3;
    if (v24 > 0.0f) {
        if (this->f0x158_f32 > 0.0f) {
            v27 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(this->f0x8_64)), 0))) + 24);
            sub_144db6f00(a2, &local_108, v27);
            v28 = v_fsub32x4(v4, local_108);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = this->f0x6c_f32;
            v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = f32_unordered(v30, 0.0f);
            v34 = f32_lessgreater(v30, 0.0f);
            if ((!v34 && !v33 && (v35 = this->f0x154_f32, as_f32((uint32_t)v32) > v35 * v35)) || ((v34 || f32_unordered(v30, 0.0f)) && (v36 = this->f0x158_f32, as_f32((uint32_t)v32) > v36 * v36))) {
                this->f0x78_32 = 0;
            }
        }
    }
    sub_145305f90(((struct s_140b70680_0 *)(v25)));
    v37 = v_shuffle32x4(v5, v7, 0, 4, 1, 5);
    v38 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
    v39 = v_shuffle32x4(v_shuffle32x4(v5, v7, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v40 = v_shuffle32x4(v37, v38, 0, 4, 1, 5);
    v41 = v_shuffle32x4(v37, v38, 2, 6, 3, 7);
    v42 = v_fmuladd32x4(v39, v39, v_fmuladd32x4(v41, v41, v_fmul32x4(v40, v40)));
    v43 = rsqrtps(v42);
    v44 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43);
    v47 = (uint32_t)v46;
    v48 = v_fmul32x4(v6, v_shuffle32x4(v46, v46, 1, 1, 5, 5));
    v49 = v_fmul32x4(v5, v_shuffle32x4(v47, v47, 0, 0, 0, 0));
    v50 = v_fmul32x4(v7, v_shuffle32x4(v46, v46, 2, 2, 6, 6));
    v51 = v_shuffle32x4(v50, v_shuffle32x4(v49, v48, 0, 5, 2, 3), 4, 5, 2, 3);
    v52 = v_shuffle32x4(v_shuffle32x4(v49, v48, 4, 5, 2, 3), v50, 0, 5, 2, 3);
    v53 = v_shuffle32x4(v52, v52, 1, 2, 4, 4);
    v54 = v_fadd32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 6), v_shuffle32x4(v51, v51, 1, 2, 4, 5));
    v55 = v_fadd32x4(v54, v_shuffle32x4(v51, v51, 0, 1, 6, 4));
    v56 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v51, v54), v55, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v57 = rsqrtps(v56);
    v58 = v_shuffle32x4(v48, v48, 1, 1, 5, 5);
    v59 = v_shuffle32x4(v50, v50, 2, 2, 6, 6);
    v60 = v_shuffle32x4(v_shuffle32x4(v48, v50, 4, 5, 2, 3), v49, 2, 0, 5, 4);
    v61 = (uint32_t)v49;
    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
    v63 = v_fadd32x4(v60, v53);
    v64 = v_fsub32x4(v60, v53);
    v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v66 = v_shuffle32x4(v63, v64, 4, 1, 2, 3);
    v67 = v_shuffle32x4(v63, v64, 0, 5, 2, 3);
    v68 = (uint32_t)v65;
    v69 = (uint32_t)v_fcmp_olt32x4(0, v55);
    v70 = v_select32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v65, v65, 3, 3, 7, 7), v_shuffle32x4(v64, v56, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v62, v59) & v_fcmp_olt32x4(v58, v59), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v63, v64, 1, 0, 6, 6), v56, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v62, v58), v_fmul32x4(v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v67, v67, 1, 2), v56, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v66, v66, 0, 2, 5, 4), v56, 4, 1, 2, 3)))));
    v71 = v_fmul32x4(v70, v70);
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = rsqrtps(v73);
    *(uint128_t *)(((char *)((void *)this)) + 144) = v_select32x4(v_fcmp_oeq32x4(0, v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))), u128(0x3f80000000000000, 0x0), v_fmul32x4(v70, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74)));
    *(uint128_t *)(((char *)((void *)this)) + 160) = v4;
    *(uint128_t *)local_f8 = 0;
    sub_144ce24e0(this, local_f8);
    v75 = *(uint128_t *)local_f8;
    v76 = ((char *)((void *)this)) + 224;
    v77 = *(uint128_t *)v76;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v77, v75)) & 7) != 0) {
        v78 = v_fsub32x4(v75, v77);
        v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = rsqrtps(v81);
        v83 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82);
        v84 = (uint128_t)as_u32(as_f32((uint32_t)v3) * *(float_u *)&g_14abbe9a0);
        *(uint128_t *)v76 = v_fmuladd32x4(v_fmin_x86_32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v81) & v_fmul32x4(v83, v81)), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v81) & v_fmul32x4(v83, v78), v77);
    }
    return v77;
}

int32_t class_146724550::vf10(uint64_t a2, uint16_t a3)
{
    uint64_t rbx;
    uint64_t rax;
    uint32_t v1, v6;
    uint64_t v2, v3;
    float v4;
    uint8_t v5;

    if (a3 > 4) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = a3;
        v3 = *(int32_u *)(g_146771acc + (v2 << 2)) + (uint64_t)g_146771acc;
        switch (v2) {
        case 0:
            return (v3 & 0xffffffffffffff00) | (uint8_t)(this->f0x170_8 != 255);
        case 1:
            v4 = this->f0x150_f32;
            return (v3 & 0xffffffffffffff00) | (uint8_t)(v4 > 0.0f);
        case 2:
            v5 = this->f0x171_8;
            v6 = (rbx & 0xffffffffffffff00) | (uint8_t)v5;
            v3 = ((int8_t (*)(FD_ANYARGS))sub_1408726b0)(v6, 204);
            if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
                v4 = this->f0x150_f32;
                return (v3 & 0xffffffffffffff00) | (uint8_t)(v4 > 0.0f);
            }
            v3 = ((int8_t (*)(FD_ANYARGS))sub_1409f2bb0)(v6, 204);
            if (((v5 < 0) | (uint8_t)v3) == 1) {
                v4 = this->f0x150_f32;
                return (v3 & 0xffffffffffffff00) | (uint8_t)(v4 > 0.0f);
            }
            break;
        case 3:
            v3 = ((int8_t (*)(FD_ANYARGS))sub_1408726b0)(((uint64_t)this & 0xffffffffffffff00) | this->f0x172_8, 204);
            if ((uint8_t)v3 != 0) {
                v4 = this->f0x150_f32;
                return (v3 & 0xffffffffffffff00) | (uint8_t)(v4 > 0.0f);
            }
            break;
        case 4:
            if (this->f0x150_f32 > 0.0f) {
                return ((int32_t (*)(FD_ANYARGS))sub_1401781c0)(this->f0x174_32, 204);
            }
            break;
        default:
            __unreachable();
        }
        v1 = 0;
    }
    return v1;
}

uint64_t class_146724550::vf11(struct class_146696f80 *a2, uint16_t a3, struct s_144cdf140_3 *a4)
{
    struct s_144cdf140_41 *v1;
    struct s_144ce0ad0_3 *v2;
    float v3, v4, v8, v11, v28, v29, v30, v31, v33, v47, v51, v175, v181;
    uint64_t v5, v36, v39;
    int32_t v6, v34, v35, v43, v50, v80, v167, v182;
    uint128_t v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v32,
        v49, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v162, v168, v169, v170, v171, v172, v173, v174, v176, v177,
        v178, v179, v180, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195,
        v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211,
        v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227,
        v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243,
        v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259,
        v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275,
        v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288;
    void *v9, *v40, *v41;
    struct s_144cdf140_42 *v12;
    struct s_144cdf140_35 *v37;
    struct s_144cdf140_36 *v38;
    struct s_144ee2e80_0 *v42;
    struct s_144cdf140_37 *v44;
    struct s_144cdf140_38 *v45;
    struct s_144cdf140_39 *v46;
    struct s_144cdf140_40 *v48;
    struct s_1453d8fb0_0 *v163;
    struct s_144cdf140_32 *v164;
    struct s_144cdf140_33 *v165;
    struct s_144cdf140_34 *v166;
    uint8_t local_1a8[16];
    uint64_t local_190;
    uint8_t local_188[16];
    uint128_t local_178;
    uint8_t local_168[32];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (a3 == 0) {
        v1 = (struct s_144cdf140_41 *)sub_144ee2e80(((struct s_14062ec80_32 *)(this->f0x10_64)), ((void *)(this->f0x18_64)), 1);
        v2 = (struct s_144ce0ad0_3 *)sub_1453d8fb0(((struct s_14072e590_33 *)(this->f0x8_64)), 0);
        v3 = this->f0x6c_f32;
        v4 = this->f0x150_f32;
        v5 = (this->f0x171_8 & 0x10) == 0;
        v6 = *(uint32_u *)(g_146185980 + (v5 << 2));
        if (v3 != 1.0f) {
            if (v3 != 0.0f && (this->f0x60_8 != 0 || this->f0x61_8 == 1)) {
                v7 = sub_1400fac80(((char *)((void *)this)) + 80, v3);
                v5 = __clobbered_rcx;
            } else {
                v7 = (uint128_t)as_u32(v3);
            }
        } else {
            v7 = (uint128_t)as_u32(v3);
        }
        a4->f0x78_32 = v6;
        a4->f0x80_8 = a4->f0x80_8 | 8;
        v8 = as_f32((uint32_t)v7) * v4;
        v9 = ((char *)((void *)this)) + 160;
        v10 = *(uint128_t *)v9;
        a4->f0x2c_32 = 1;
        *(uint128_t *)(((char *)((void *)a4)) + 48) = v10;
        if ((uint8_t)sub_140005970((v5 & 0xffffffffffffff00) | this->f0x172_8) == 0 || this->f0x170_8 > 3) {
            v11 = 0.0f;
        } else {
            v12 = (struct s_144cdf140_42 *)sub_1453d8fb0(((struct s_14072e590_33 *)(this->f0x8_64)), 6);
            if ((v12->f0x12_8 & 0x20) == 0) {
                v11 = 0.0f;
            } else {
                sub_144daa460(a2, &local_118, v12->f0x18_32);
                v13 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_118);
                v14 = v_fmul32x4(v13, v13);
                v15 = v_shuffle32x4(v13, v13, 3, 3, 7, 7);
                v16 = v_fmuladd32x4(v13, v15, v_fmul32x4(v_shuffle32x4(v13, v13, 1, 0, 4, 4), v_shuffle32x4(v13, v13, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                v17 = (uint32_t)v13;
                v18 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v16, v16)));
                v19 = rsqrtps(v18);
                v20 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v16, v16, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v21 = v_shuffle32x4(0, v20, 4, 1, 2, 3);
                v22 = v_select32x4(v21, v15, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v14, v_shuffle32x4(v14, v14, 1, 1, 5, 5))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18), 0, 5, 2, 3));
                v23 = v_select32x4(v21, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16);
                v24 = rcpps(v22);
                v25 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24), v23);
                v26 = rcpps(v25);
                v27 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v28 = as_f32((uint32_t)v_select32x4(v27, v_fmuladd32x4(v_fmuladd32x4(v25, v26, u128(0xbf800000bf800000, 0xbf800000bf800000)), v26, v_fneg32x4(v26)), v25));
                v29 = v28 * v28;
                v30 = v29 * v29;
                v31 = f32_fma(v30 * v30 * v28, f32_fma(v29, f32_fma(v29, f32_fma(v29, f32_fma(v29, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v29 * v28, f32_fma(v29, f32_fma(v29, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v27 & (((uint32_t)v25 & 0x80000000) | 0x3fc90fdb)) + v28));
                v32 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v23)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v31 + as_f32((uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v31), 0, 32)));
                if (((uint8_t)v20 & 1) != 0) {
                    v33 = 2.0f;
                } else {
                    v33 = 1.0f;
                }
                v11 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v32) * v33, -1.5707964f), 1.5707964f);
            }
        }
        a4->f0x7c_f32 = v11;
        v34 = ~insert128(v7, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32);
        a4->f0x5c_32 = v34;
        a4->f0x58_32 = 0;
        v35 = ((uint64_t)a4 & 0xffffffffffffff00) | this->f0x171_8;
        if ((uint8_t)sub_1408726b0(v35) == 0) {
            if ((uint8_t)sub_1409f2bb0(v35) == 0) {
                if ((uint8_t)sub_14050f8e0(v35) == 0) goto L_b65;
            }
        }
        v1->f0x78_8 = 8;
        *(v256_u *)(((char *)((void *)v1)) + 32) = *(v256_u *)(((char *)((void *)this)) + 144);
        v1->f0x5c_32 = v34;
        v1->f0x58_32 = 0;
    L_b65:
        v36 = sub_1404e3730(((uint64_t)v35 & 0xffffffffffffff00) | this->f0x172_8);
        if ((uint8_t)v36 != 0) {
            local_128 = *(uint128_t *)v9;
            v36 = sub_144ce0ad0(this, a2, &local_128, v2, v8);
        }
    } else if (a3 == 3) {
        v37 = (struct s_144cdf140_35 *)sub_1453d8fb0(((struct s_14072e590_33 *)(this->f0x8_64)), 0);
        v38 = (struct s_144cdf140_36 *)((uint64_t (*)(FD_ANYARGS))sub_144e15690)(a2->f0x8_64, 0);
        v39 = (int32_t)v37->f0x18_32;
        v40 = (void *)v38->f0x40_64;
        v41 = (void *)this->f0x18_64;
        v42 = (struct s_144ee2e80_0 *)this->f0x10_64;
        local_190 = (uint64_t)v37;
        *(ptr_u *)local_1a8 = this;
        v43 = *(int16_u *)(((char *)(v40)) + (v39 << 1));
        v44 = (struct s_144cdf140_37 *)sub_144ee2e80(v42, v41, 0);
        v45 = (struct s_144cdf140_38 *)sub_144ee2e80(v42, v41, 1);
        v46 = (struct s_144cdf140_39 *)sub_144ee2e80(v42, v41, 4);
        a4->f0x78_32 = v44->f0x78_32;
        a4->f0x80_8 = a4->f0x80_8 | 8;
        sub_140b70830(((struct s_1408fec60_37 *)(((char *)((void *)v44)) + 32)), &local_138, a2);
        a4->f0x2c_32 = 1;
        *(uint128_t *)(((char *)((void *)a4)) + 48) = local_138;
        a4->f0x7c_32 = v44->f0x7c_32;
        v47 = v44->f0x5c_f32;
        if (v47 != 1.0f) {
            if (v47 != 0.0f) {
                v48 = ((struct s_140da58e0_33 *)(*(ptr_u *)local_1a8));
                if (v44->f0x50_8 != 0 || v44->f0x51_8 == 1) {
                    v49 = sub_1400fac80(((char *)((void *)v44)) + 64, v47);
                } else {
                    v49 = (uint128_t)as_u32(v47);
                }
            } else {
                v49 = (uint128_t)as_u32(v47);
                v48 = ((struct s_140da58e0_33 *)(*(ptr_u *)local_1a8));
            }
        } else {
            v49 = (uint128_t)as_u32(v47);
            v48 = ((struct s_140da58e0_33 *)(*(ptr_u *)local_1a8));
        }
        a4->f0x5c_32 = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v49) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v49)));
        a4->f0x58_32 = 0;
        v50 = ((uint64_t)a2 & 0xffffffffffffff00) | v48->f0x171_8;
        if ((uint8_t)sub_1408726b0(v50) == 0) {
            if ((uint8_t)sub_1409f2bb0(v50) == 0) {
                if ((uint8_t)sub_14050f8e0(v50) == 0) goto L_b46;
            }
        }
        v46->f0x78_8 = 8;
        *(v256_u *)(((char *)((void *)v46)) + 32) = *(v256_u *)(((char *)((void *)v45)) + 32);
        v51 = v45->f0x5c_f32;
        if (v51 != 1.0f && v51 != 0.0f && (v45->f0x50_8 != 0 || v45->f0x51_8 == 1)) {
            v51 = as_f32((uint32_t)sub_1400fac80(((char *)((void *)v45)) + 64, v51));
        }
        v46->f0x5c_32 = (uint32_t)~(int32_t)-(int32_t)(v51 < 0.0f) & as_u32(f32_min_x86(1.0f, v51));
        v46->f0x58_32 = 0;
    L_b46:
        sub_144f64580(a2, v43, local_168);
        sub_144db6f00(a2, &local_178, *(uint32_u *)(local_190 + 28));
        v52 = *(uint128_t *)local_168;
        v53 = v_fsub32x4(local_178, *(uint128_u *)&local_168[16]);
        v54 = v_shuffle32x4(v52 ^ u128(0x8000000080000000, 0x8000000080000000), v52, 0, 1, 2, 7);
        v55 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
        v56 = v_fneg32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7));
        v57 = v_fmuladd32x4(v56, v_shuffle32x4(v53, v53, 1, 2, 4, 7), v_fmul32x4(v55, v_shuffle32x4(v53, v53, 2, 0, 5, 7)));
        v58 = v_fadd32x4(v57, v57);
        v59 = *(uint32_u *)&local_168[12];
        v60 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v58, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v53), v_fmuladd32x4(v56, v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v55))), 0, 0, 5, 2, 3);
        v61 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v62 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), 0x3f800000);
        v65 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v66 = rsqrtps(v65);
        v67 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v60);
        v68 = v_shuffle32x4(v_fmul32x4(v67, v64), 0, 0, 1, 2, 7);
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v70, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v71 = u128(0x3f80000000000000, 0x0);
        } else {
            v72 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v70) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), u128(0x3f800000, 0x0), v67);
            v73 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7)), v_shuffle32x4(v72, v72, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 0, 5, 7), v_shuffle32x4(v64, v64, 1, 2, 4, 7))), v_fadd32x4(v70, 0x3f800000), 0, 1, 2, 4);
            v74 = v_fmul32x4(v73, v73);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v77 = rsqrtps(v76);
            v71 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v73);
        }
        v78 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = -((uint32_t)v48->f0x171_8 & 1);
        v81 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v82 = rsqrtps(v81);
        v83 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v71, v71, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v84 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v81) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v71);
        v85 = v83 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v86 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v85);
        v87 = rsqrtps(v86);
        v88 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v86) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v86);
        v89 = v_fmul32x4(v83, v83);
        v90 = v_fmuladd32x4(v_fmul32x4(v89, v89), v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v91 = v_select32x4(v83, v_fmuladd32x4(v_fneg32x4(v90), v88, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v90, v88));
        v92 = v_fadd32x4(v91, v91);
        v93 = *(uint128_u *)&g_14abbe998;
        v94 = v_shuffle32x4(v_fmul32x4(v84, v_select32x4(v_shuffle32x4((uint128_t)v80, (uint128_t)v80, 0, 0, 0, 0), 0x3f80000000000000, u128(0x8000000080000000, 0xbf80000080000000))), 0, 0, 1, 2, 7);
        v95 = (uint128_t)as_u32(as_f32((uint32_t)v93) * 0.017453292f);
        v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
        v97 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            if ((v_fcmp_uge32x4(v92, v96 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return v80;
            }
            v92 = v92 ^ u128(0x8000000080000000, 0x8000000080000000);
            v84 = v84 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v98 = v_fmul32x4(v_shuffle32x4(v93, v93, 1, 1, 5, 5), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        v99 = v_fcmp_olt32x4(v92, 0);
        v100 = v_fsub32x4(v98, v96);
        v101 = rcpps(v100);
        v102 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fcmp_une32x4(v100, v100 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v100, v101, u128(0xbf800000bf800000, 0xbf800000bf800000)), v101, v_fneg32x4(v101)), v_fadd32x4(v96, v_fmuladd32x4(v_fneg32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v92, v_select32x4(v99, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v99, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000))))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fneg32x4(v92)))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v103 = v_fround_rne32x4(v_fmul32x4(v102, u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v104 = v_fmuladd32x4(v103, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(v102, u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)));
        v105 = v_fmul32x4(v104, v104);
        v106 = v_fmuladd32x4(v105, v_fmuladd32x4(v105, v_fmuladd32x4(v105, v_fmuladd32x4(v105, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v107 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v103) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v106, v104), v_fmuladd32x4(v_fneg32x4(v104), v106, u128(0x8000000080000000, 0x8000000080000000))), v98);
        v108 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v107);
        v109 = v_ftosi_rtz32x4(v_fadd32x4(v108, (v108 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v110 = v_sitof32x4(v109);
        v111 = v_fmuladd32x4(v110, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v110, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v107, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v112 = v_fmul32x4(v111, v111);
        v113 = v_fmuladd32x4(v112, v_fmuladd32x4(v112, v_fmuladd32x4(v112, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v114 = v_fmuladd32x4(v_fmul32x4(v112, v111), v_fmuladd32x4(v112, v_fmuladd32x4(v112, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v111);
        v115 = v109 & u128(0x100000001, 0x100000001);
        v116 = v_select32x4(v_eq32x4(v115, 0), v114, v113);
        v117 = v_select32x4(v_sub32x4(0, v115), v114, v113);
        v118 = v_eq32x4(v109 & u128(0x200000002, 0x200000002), 0);
        v119 = v_shuffle32x4(v_fmul32x4(v_select32x4(v118, v116, v116 ^ u128(0x8000000080000000, 0x8000000080000000)), v84), v_select32x4(v_eq32x4(v_sub32x4(v109, v_eq32x4(v118, v118)) & u128(0x200000002, 0x200000002), 0), v117, v117 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        sub_144daa460(a2, local_188, v43);
        v120 = *(uint32_u *)&local_188[12];
        v121 = *(uint32_u *)local_188;
        v122 = v119 ^ u128(0x8000000080000000, 0x8000000080000000);
        v123 = *(uint32_u *)&local_188[4];
        v124 = *(uint32_u *)&local_188[8];
        v125 = v_shuffle32x4(v122, v119, 0, 5, 2, 7);
        v126 = v_shuffle32x4(v122, v119, 4, 1, 2, 7);
        v127 = v_fmuladd32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_shuffle32x4(v126, v126, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_shuffle64x2(v119, v122, 1, 2), v_fmuladd32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_shuffle32x4(v125, v125, 3, 2, 5, 4), v_fmul32x4(v119, v_shuffle32x4(v120, v120, 0, 0, 0, 0)))));
        if (1.0f > as_f32((uint32_t)v49)) {
            v128 = *(uint128_t *)local_188;
            v129 = v_fmul32x4(v127, v128);
            v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
            v131 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7)), 0), v127 ^ u128(0x8000000080000000, 0x8000000080000000), v127);
            v132 = v_fmul32x4(v131, v128);
            *(uint128_t *)local_1a8 = v131;
            v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
            v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
            v135 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v134), v134, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v136 = rsqrtps(v135);
            v137 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v135) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v136, v136), v135), u128(0x3f0000003f000000, 0x3f0000003f000000)), v136, v136), v135);
            v138 = rcpps(v134);
            v139 = v_fmul32x4(v137, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v134, v138, u128(0xbf800000bf800000, 0xbf800000bf800000))), v138, v138));
            v140 = rcpps(v139);
            v141 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v139 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v142 = v_select32x4(v141, v_fmuladd32x4(v_fmuladd32x4(v139, v140, u128(0xbf800000bf800000, 0xbf800000bf800000)), v140, v_fneg32x4(v140)), v139);
            v143 = v_fmul32x4(v142, v142);
            v144 = v_fmul32x4(v143, v143);
            v145 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v144, v144), v142), v_fmuladd32x4(v143, v_fmuladd32x4(v143, v_fmuladd32x4(v143, v_fmuladd32x4(v143, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v143, v142), v_fmuladd32x4(v143, v_fmuladd32x4(v143, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v141 & ((v139 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v142)));
            v146 = v137 ^ u128(0x8000000080000000, 0x8000000080000000);
            v147 = v134 ^ u128(0x8000000080000000, 0x8000000080000000);
            v148 = (uint32_t)v49;
            v149 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v49));
            v150 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v134, v147), v_select32x4(v_fcmp_olt32x4(v146, v137), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v134, v147), v_fadd32x4(v145, v_select32x4(v_fcmp_olt32x4(v137, v146), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v145)), v_shuffle32x4(v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_shuffle32x4(v148, v148, 0, 0, 0, 0), 0, 4, 1, 5));
            v151 = v_fround_rne32x4(v_fmul32x4(v150, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v152 = v_fmuladd32x4(v151, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v150);
            v153 = v_fmul32x4(v152, v152);
            v154 = v_fmuladd32x4(v153, v_fmuladd32x4(v153, v_fmuladd32x4(v153, v_fmuladd32x4(v153, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v155 = rcpps(v137);
            v156 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v137, v155, u128(0xbf800000bf800000, 0xbf800000bf800000))), v155, v155), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v151) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v154, v152), v_fmuladd32x4(v_fneg32x4(v152), v154, u128(0x8000000080000000, 0x8000000080000000))));
            v157 = (uint32_t)v156;
            v158 = v_fmuladd32x4(v_shuffle32x4(v156, v156, 1, 1, 5, 5), *(uint128_u *)local_1a8, v_fmul32x4(v_shuffle32x4(v157, v157, 0, 0, 0, 0), v128));
            v159 = v_fmul32x4(v158, v158);
            v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
            v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
            v162 = rsqrtps(v161);
            v127 = v_select32x4(v_fcmp_oeq32x4(v137, v146), v128, v_fmul32x4(v158, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v162, v162), v161), u128(0x3f0000003f000000, 0x3f0000003f000000)), v162, v162)));
        }
        local_148 = v127;
        v36 = sub_144da0e70(a2, v43, &local_148);
    } else {
        if (a3 != 2) {
            return a3;
        }
        v163 = (struct s_1453d8fb0_0 *)this->f0x8_64;
        v164 = (struct s_144cdf140_32 *)sub_1453d8fb0(v163, 0);
        v165 = (struct s_144cdf140_33 *)sub_1453d8fb0(v163, 7);
        v166 = (struct s_144cdf140_34 *)sub_1453d8fb0(v163, 8);
        v167 = v164->f0x20_32;
        sub_144db6f00(a2, local_168, v164->f0x18_32);
        sub_144db6f00(a2, &local_178, v166->f0x18_32);
        sub_144daa490(a2, &local_f8, v167);
        v168 = local_f8;
        v169 = v_shuffle32x4(v_fmul32x4(v168, v168), 0, 0, 1, 2, 7);
        v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
        v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
        v172 = rsqrtps(v171);
        v173 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v171) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v172, v172), v171), u128(0x3f0000003f000000, 0x3f0000003f000000)), v172, v172), v171);
        sub_144daa490(a2, &local_108, v164->f0x1c_32);
        v174 = local_108;
        v175 = this->f0x150_f32;
        v176 = v_shuffle32x4(v_fmul32x4(v174, v174), 0, 0, 1, 2, 7);
        v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
        v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
        v179 = rsqrtps(v178);
        v180 = v_fadd32x4(v173, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v178) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v179, v179), v178), u128(0x3f0000003f000000, 0x3f0000003f000000)), v179, v179), v178));
        v181 = this->f0x6c_f32;
        if (v181 != 1.0f) {
            if (v181 != 0.0f && (this->f0x60_8 != 0 || this->f0x61_8 == 1)) {
                v181 = as_f32((uint32_t)sub_1400fac80(((char *)((void *)this)) + 80, v181));
            }
        }
        v182 = v165->f0x10_16;
        v183 = (uint128_t)as_u32(*(float_u *)&g_14abbe994 * 0.017453292f);
        *(uint128_t *)local_1a8 = (uint128_t)as_u32(v175 * v181);
        sub_144db6f30(a2, local_188, *(uint32_u *)(((char *)((void *)v165)) + ((uint64_t)(v182 - 2) << 2) + 24));
        v184 = *(uint128_t *)local_188;
        v185 = *(uint32_u *)&local_188[12];
        v186 = v_shuffle32x4(v185, v185, 0, 0, 0, 0);
        v187 = v_shuffle32x4(v184, v184, 1, 2, 4, 7);
        v188 = v_fneg32x4(v_shuffle32x4(v184, v184, 2, 0, 5, 7));
        v189 = v_fmuladd32x4(v188, 0x3f800000, v_fmul32x4(v187, u128(0x3f800000, 0x0)));
        v190 = v_fadd32x4(v189, v189);
        v191 = v_fadd32x4(v_fmuladd32x4(v186, v190, 0x3f80000000000000), v_fmuladd32x4(v188, v_shuffle32x4(v190, v190, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v190, v190, 2, 0, 5, 7), v187)));
        v192 = v_fmuladd32x4(v188, u128(0x3f800000, 0x0), v_fmul32x4(0x3f80000000000000, v187));
        v193 = v_fadd32x4(v192, v192);
        v194 = v_fmuladd32x4(v188, 0x3f80000000000000, v_fmul32x4(v187, 0x3f800000));
        v195 = v_fadd32x4(v194, v194);
        v196 = v_fadd32x4(v_fmuladd32x4(v188, v_shuffle32x4(v193, v193, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v193, v193, 2, 0, 5, 7), v187)), v_fmuladd32x4(v186, v193, 0x3f800000));
        v197 = v_fadd32x4(v_fmuladd32x4(v195, v186, u128(0x3f800000, 0x0)), v_fmuladd32x4(v188, v_shuffle32x4(v195, v195, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v195, v195, 2, 0, 5, 7), v187)));
        if (__builtin_expect(!!((this->f0x171_8 & 1) == 0), 0)) {
            v197 = v197 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v198 = local_178;
        v199 = *(uint128_t *)(((char *)((void *)this)) + 160);
        v200 = v_fsub32x4(v199, v198);
        v201 = *(uint32_u *)&g_14abbe990;
        v202 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
        v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
        v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
        v205 = rsqrtps(v204);
        v206 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v205, v205), v204), u128(0x3f0000003f000000, 0x3f0000003f000000)), v205, v205), v_fmul32x4(v200, v197)), 0, 0, 1, 2, 7);
        v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
        v208 = *(uint128_t *)local_168;
        v209 = v_fmuladd32x4(v191, v_fmul32x4(v_shuffle32x4(v201, v201, 0, 0, 0, 0), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7)), 0)), v208);
        v210 = v_fsub32x4(v209, v199);
        v211 = v_shuffle32x4(v_fmul32x4(v210, v210), 0, 0, 1, 2, 7);
        v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
        v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
        v214 = rsqrtps(v213);
        v215 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v213) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v214, v214), v213), u128(0x3f0000003f000000, 0x3f0000003f000000)), v214, v214), v213);
        v216 = rcpps(v215);
        v217 = *(uint32_u *)local_1a8;
        v218 = v_shuffle32x4(v217, v217, 0, 0, 0, 0);
        v219 = v_fsub32x4(v208, v198);
        v220 = v_fsub32x4(v_shuffle32x4(v_fmuladd32x4(v_select32x4(v_fcmp_oeq32x4(v215 ^ u128(0x8000000080000000, 0x8000000080000000), v215), v191, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v215, v216, u128(0xbf800000bf800000, 0xbf800000bf800000))), v216, v216), v210)), v_fmin_x86_32x4(v_fmul32x4(v180, u128(0x3f6666663f666666, 0x3f6666663f666666)), v215), v199), v209, 0, 1, 6, 3), v198);
        v221 = v_shuffle32x4(v_fmul32x4(v219, v196), 0, 0, 1, 2, 7);
        v222 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
        v223 = v_shuffle32x4(v_fmul32x4(v220, v196), 0, 0, 1, 2, 7);
        v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
        v225 = v_fneg32x4(v196);
        v226 = v_fmuladd32x4(v225, v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7)), v219);
        v227 = v_fmuladd32x4(v225, v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7)), v220);
        v228 = v_shuffle32x4(v_fmul32x4(v226, v226), 0, 0, 1, 2, 7);
        v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
        v230 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
        v231 = rsqrtps(v230);
        v232 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v231, v231), v230), u128(0x3f0000003f000000, 0x3f0000003f000000)), v231, v231), v226);
        v233 = v_shuffle32x4(v_fmul32x4(v227, v227), 0, 0, 1, 2, 7);
        v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
        v235 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
        v236 = rsqrtps(v235);
        v237 = v_shuffle32x4(v183, v183, 0, 0, 0, 0);
        v238 = v_fmul32x4(v227, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v236, v236), v235), u128(0x3f0000003f000000, 0x3f0000003f000000)), v236, v236));
        v239 = v_shuffle32x4(v_fmul32x4(v238, v232), 0, 0, 1, 2, 7);
        v240 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
        v241 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v241, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v242 = u128(0x3f80000000000000, 0x0);
        } else {
            *(uint128_t *)local_1a8 = v218;
            v243 = v_fcmp_uge32x4(v_fadd32x4(v241, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd));
            if ((v243 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v244 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                v245 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
            } else {
                v246 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v232, v232, 2, 0, 5, 7)), v_shuffle32x4(v238, v238, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v238, v238, 2, 0, 5, 7), v_shuffle32x4(v232, v232, 1, 2, 4, 7))), v196), 0, 0, 1, 2, 7);
                v247 = v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7));
                v248 = v_fmin_x86_32x4(v_fmax_x86_32x4(v241, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v249 = v248 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v250 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v249);
                v251 = rsqrtps(v250);
                v252 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v251, v251), v250), u128(0x3f0000003f000000, 0x3f0000003f000000)), v251, v251), v250) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v250);
                v253 = v_fmul32x4(v248, v248);
                v254 = v_fmuladd32x4(v_fmul32x4(v253, v253), v_fmuladd32x4(v249, v_fmuladd32x4(v249, v_fmuladd32x4(v249, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v249, v_fmuladd32x4(v249, v_fmuladd32x4(v249, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v255 = v_select32x4(v248, v_fmuladd32x4(v_fneg32x4(v254), v252, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v252, v254));
                v243 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v255);
                v244 = v_fadd32x4((v243 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v243);
                v245 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v255);
                v196 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7))), v196, v196 ^ u128(0x8000000080000000, 0x8000000080000000));
            }
            v256 = v_ftosi_rtz32x4(v244);
            v257 = v_sitof32x4(v256);
            v258 = v_fmuladd32x4(v257, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v257, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v245));
            v259 = v_fmul32x4(v258, v258);
            v260 = v_fmuladd32x4(v259, v_fmuladd32x4(v259, v_fmuladd32x4(v259, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v261 = v256 & u128(0x100000001, 0x100000001);
            v262 = v_fmuladd32x4(v_fmul32x4(v259, v258), v_fmuladd32x4(v259, v_fmuladd32x4(v259, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v258);
            v263 = v_select32x4(v_eq32x4(v261, 0), v262, v260);
            v264 = v_select32x4(v_sub32x4(0, v261), v262, v260);
            v242 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v256 & u128(0x200000002, 0x200000002), 0), v263, v263 ^ u128(0x8000000080000000, 0x8000000080000000)), v196), v_select32x4(v_eq32x4(v_sub32x4(v256, v_eq32x4(v243, v243)) & u128(0x200000002, 0x200000002), 0), v264, v264 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v218 = *(uint128_t *)local_1a8;
        }
        a4->f0x2c_32 = 1;
        v265 = v_shuffle32x4(v_fmul32x4(v242, v242), 0, 0, 1, 2, 7);
        v266 = v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7));
        v267 = v_fadd32x4(v_shuffle32x4(v266, v266, 0, 2, 4, 6), v_shuffle32x4(v266, v266, 1, 3, 5, 7));
        v268 = rsqrtps(v267);
        v269 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v242, v242, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v270 = v269 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v271 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v270);
        v272 = rsqrtps(v271);
        v273 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v271) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v272, v272), v271), u128(0x3f0000003f000000, 0x3f0000003f000000)), v272, v272), v271);
        v274 = v_fmul32x4(v269, v269);
        v275 = v_fmuladd32x4(v_fmul32x4(v274, v274), v_fmuladd32x4(v270, v_fmuladd32x4(v270, v_fmuladd32x4(v270, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v270, v_fmuladd32x4(v270, v_fmuladd32x4(v270, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v276 = v_select32x4(v269, v_fmuladd32x4(v_fneg32x4(v275), v273, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v275, v273));
        v277 = v_fmul32x4(v218, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v276, v276), v237 ^ u128(0x8000000080000000, 0x8000000080000000)), v237));
        v278 = v_fmul32x4(v277, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v279 = (v278 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v280 = v_ftosi_rtz32x4(v_fadd32x4(v278, v279));
        v281 = v_sitof32x4(v280);
        v282 = v_fmuladd32x4(v281, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v281, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v277)));
        v283 = v_fmul32x4(v282, v282);
        v284 = v_fmuladd32x4(v283, v_fmuladd32x4(v283, v_fmuladd32x4(v283, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v285 = v280 & u128(0x100000001, 0x100000001);
        v286 = v_fmuladd32x4(v_fmul32x4(v282, v283), v_fmuladd32x4(v283, v_fmuladd32x4(v283, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v282);
        v287 = v_select32x4(v_eq32x4(v285, 0), v286, v284);
        v288 = v_select32x4(v_sub32x4(0, v285), v286, v284);
        *(uint128_t *)(((char *)((void *)a4)) + 48) = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v280 & u128(0x200000002, 0x200000002), 0), v287, v287 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v267) & v_fmul32x4(v242, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v268, v268), v267), u128(0x3f0000003f000000, 0x3f0000003f000000)), v268, v268))), v_select32x4(v_eq32x4(v_sub32x4(v280, v_eq32x4(v279, v279)) & u128(0x200000002, 0x200000002), 0), v288, v288 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        a4->f0x58_32 = (uint32_t)sub_145027180(((struct s_1400cb560_0 *)(this->f0x40_64)));
        a4->f0x60_64 = 0x4120000041200000;
        v36 = 0x4120000041200000;
    }
    return v36;
}

struct s_144ce0950_16 *class_146724550::vf13(struct class_146699e40 *a2)
{
    float v1, v2;
    uint32_t v3, v4, v5;
    struct s_144ce0950_16 *v6;

    sub_140b21fa0(((struct class_146720e30 *)(this)), a2);
    this->f0x88_64 = ((uint64_t)(sub_1452f95c0(((struct s_1400cb560_0 *)(this->f0x40_64)))));
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x4100000041000000;
    this->f0x7c_64 = 0;
    this->f0x84_8 = 0;
    v1 = this->f0x15c_f32;
    this->f0x70_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v1, 1000.0f)), 0, 32), 0x447a0000);
    v2 = this->f0x160_f32;
    this->f0x74_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v2, 1000.0f)), 0, 32), 0x447a0000);
    v3 = (uint32_t)v_fcmp_uge32x4(0, (uint128_t)this->f0x154_32) | (uint32_t)v_fcmp_uge32x4(0, (uint128_t)this->f0x158_32);
    v4 = v3 & 1;
    if (((uint8_t)v3 & 1) != 0) {
        v5 = 0x3f800000;
    } else {
        v5 = 0;
    }
    this->f0x78_32 = v4;
    this->f0x6c_32 = v5;
    v6 = (struct s_144ce0950_16 *)sub_144ee2e80(((struct s_14062ec80_32 *)(this->f0x10_64)), ((void *)(this->f0x18_64)), 2);
    if (v6 != NULL) {
        v6->f0x68_32 = 0;
        *(uint64_u *)(((char *)((void *)v6)) + 128) = 0x3dc30c313d430c31;
        *(uint64_u *)(((char *)((void *)v6)) + 136) = 0x3e430c313e124925;
        v6->f0x90_64 = 0x3e9249253e73cf3d;
    }
    return v6;
}

int8_t class_146724550::vf17()
{
    struct s_144ce0a60_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_19;

    v1 = (struct s_144ce0a60_32 *)sub_1452f95c0(((struct s_1400cb560_0 *)(this->f0x40_64)));
    sub_144f97b70(((void *)(sub_144d9fa40(v1->f0x9c_32))), &local_19);
    this->f0x170_8 = local_19;
    v2 = sub_1451461e0(v1);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        if (this->f0x170_8 == 0) {
            return v2;
        }
        v2 = sub_145146220(v1, 0);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
            return v2;
        }
        v3 = 255;
    } else {
        v3 = 0;
    }
    this->f0x170_8 = v3;
    return v2;
}

uint64_t sub_144ce0ad0(struct class_146724550 *a1, struct s_144e1b6c0_0 *a2, void *a3, struct s_144ce0ad0_3 *a4, uint32_t a5)
{
    uint32_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint64_t v17;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a4->f0x20_32;
    v2 = a4->f0x18_32;
    sub_144db6f00(a2, &local_b8, v1);
    sub_144db6f00(a2, &local_f8, v2);
    v3 = local_f8;
    v4 = v_fsub32x4(v3, local_b8);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = a1->f0x164_32;
    v10 = v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7), v_shuffle32x4(v9, v9, 0, 0, 0, 0));
    sub_144daa490(a2, &local_c8, v1);
    v11 = local_c8;
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
    v17 = sub_144daa490(a2, &local_d8, a4->f0x1c_32);
    v18 = local_d8;
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = *(uint128_t *)a3;
    v24 = v_fsub32x4(v3, v23);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27), v_fmin_x86_32x4(v10, v_fmul32x4(v_fadd32x4(v16, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21)), u128(0x3f7333333f733333, 0x3f7333333f733333))));
    v30 = v_fcmp_ole32x4(0, v_fadd32x4(v29, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    if ((~(v_fcmp_ole32x4(v_fadd32x4(v29, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v30) & v_eq32x4(v30, v30)) != 0) {
        v31 = v_fsub32x4(v23, v3);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = a5;
        v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        local_f8 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v31), v_fmul32x4(v29, v_shuffle32x4(v34, v34, 0, 0, 0, 0)), v3);
        local_e8 = local_f8;
        v17 = sub_144e1b6c0(a2, v2, &local_e8);
    }
    return v17;
}

void sub_144ce0d90(struct s_144ce0d90_0 *a1, struct s_144ce0d90_1 *a2, struct s_144ce0d90_2 *a3)
{
    int64_t rbp;
    uint32_t v1, v83, v137, v139, v140, v141, v298;
    void *v2, *v162, *v167, *v168;
    v256_t v3, v24;
    struct s_144ce0d90_33 *v4, *v136;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v138,
        v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158,
        v159, v160, v163, v164, v165, v166, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178,
        v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194,
        v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210,
        v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226,
        v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v243, v244,
        v245, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264,
        v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280,
        v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296,
        v297, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313,
        v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329,
        v330, v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345,
        v346, v347, v348, v349, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361,
        v362, v363, v364, v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377,
        v378, v379;
    uint64_t v21, v23, v25, v242, v246;
    struct s_144ce0d90_34 *v22;
    struct s_144ec0a70_0 *v142;
    struct s_144ce0d90_35 *v161;
    struct s_144ce0d90_36 *v241;
    uint8_t v247;
    struct s_144ce0d90_37 *v248;
    struct s_144ce0d90_38 *v249;
    uint8_t local_228[64];
    uint8_t local_1e8[64];
    uint8_t local_1a8[88];
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[64];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];

    v1 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 1))) + 24);
    sub_145281cc0(a3, v1, local_148);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    *(v256_u *)&a2->f0x20_32 = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    sub_144cb5af0(a1, ((char *)((void *)a2)) + 48);
    v2 = (void *)a3->f0x10_64;
    v3 = *(v256_u *)v2;
    *(v256_u *)&local_1e8[32] = *(v256_u *)(((char *)(v2)) + 32);
    *(v256_u *)local_1e8 = v3;
    v4 = (struct s_144ce0d90_33 *)a1->f0x88_64;
    if ((uint8_t)sub_144dd11b0(v4->f0x9c_32) != 0) {
        sub_144faa1d0(v4, local_1e8, 1);
    }
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 208);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 288);
        if ((v_fcmp_une32x4(v6, u128(0x3f80000000000000, 0x0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v7 = v_fadd32x4(v6, v6);
            v8 = v_shuffle32x4(v6, v6, 3, 3, 7, 7);
            v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
            v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
            v11 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
            v12 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
            v13 = v_fmuladd32x4(v10, v7, v_fmul32x4(v11, v8));
            v14 = v_fmuladd32x4(v_fneg32x4(v8), v12, v_fmul32x4(v9, v7));
            v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)local_1e8 = v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_1e8[16] = v_shuffle32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_1e8[16], 0, 1, 2, 7);
            *(uint128_t *)&local_1e8[32] = v_shuffle32x4(v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_1e8[32], 0, 1, 2, 7);
            v16 = *(uint128_t *)&local_1e8[48];
            v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v19 = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16), 0, 6, -1, -1), v_shuffle32x4(v5, v5, 1, 1, 3, 3), 0, 4, 1, 5);
            v20 = v_fround_rtz32x4(v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18)));
            v21 = v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
            *(uint128_t *)&local_1e8[48] = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), ((uint128_t)v21 << 64) | v21, 0, 1, 2, 4);
        }
    }
    v22 = (struct s_144ce0d90_34 *)sub_144ce2560(a1);
    v23 = sub_1400c3df0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x171_8);
    if (v22 == NULL) {
        if ((uint8_t)v23 == 0) {
            v24 = *(v256_u *)local_148;
            *(v256_u *)&a2->f0x20_32 = *(v256_u *)&local_148[32];
            *(v256_u *)a2 = v24;
            sub_144cb5af0(a1, ((char *)((void *)a2)) + 48);
            v25 = (uint64_t)&a2->f0x30_32;
            v26 = *(uint128_t *)a2;
            v27 = *(uint128_t *)&a2->f0x10_32;
            v28 = *(uint128_t *)&a2->f0x20_32;
        } else {
            sub_144cb5af0(a1, local_f8);
            sub_143ba2810(a1, local_108);
            v29 = *(uint128_t *)local_108;
            v30 = *(uint32_u *)&local_108[12];
            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            v32 = v_fadd32x4(v29, v29);
            v33 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
            v34 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
            v35 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
            v36 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
            v37 = v_fmuladd32x4(v34, v32, v_fmul32x4(v35, v31));
            v38 = v_fmuladd32x4(v_fneg32x4(v31), v36, v_fmul32x4(v33, v32));
            v39 = v_fmuladd32x4(v_fneg32x4(v36), v34, v_fneg32x4(v_fmuladd32x4(v33, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v25 = (uint64_t)local_f8;
            v26 = v_shuffle32x4(v38, v_shuffle32x4(v39, v37, 0, 5, 2, 3), 4, 5, 2, 3);
            v27 = v_shuffle32x4(v37, v_shuffle32x4(v38, v39, 0, 5, 2, 3), 4, 5, 2, 3);
            v28 = v_shuffle32x4(v39, v_shuffle32x4(v37, v38, 0, 5, 2, 3), 4, 5, 2, 3);
        }
        v40 = *(uint128_t *)&local_1e8[48];
        v41 = *(uint128_t *)&local_1e8[16];
        v42 = *(uint128_t *)local_1e8;
        v43 = *(uint128_t *)&local_1e8[32];
        v44 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
        v45 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
        v46 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
        v47 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
        v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v49 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v48, v48, 1, 3)), 0x4200000042000000, v_fneg32x4(v40)), *(uint128_u *)v25);
        v50 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
        v51 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
        v52 = v_fmuladd32x4(v_fneg32x4(v45), v51, v_fmul32x4(v44, v50));
        v53 = v_fmuladd32x4(v_fneg32x4(v47), v44, v_fmul32x4(v46, v45));
        v54 = v_fmuladd32x4(v_fneg32x4(v50), v46, v_fmul32x4(v47, v51));
        v55 = v_shuffle32x4(v_fmul32x4(v52, v43), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = rcpps(v57);
        v59 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
        v60 = v_fadd32x4(v_shuffle32x4(v41, v_shuffle32x4(v43, v41, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v61 = rcpps(v60);
        v62 = v_shuffle32x4(v53, v52, 0, 4, 1, 5);
        v63 = (uint32_t)v26;
        v64 = v_fcmp_une32x4(v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58);
        v65 = v_fmul32x4(v64, v_shuffle32x4(v62, v59, 0, 4, 1, 5));
        v66 = v_fmul32x4(v64, v_shuffle32x4(v62, v59, 2, 6, 3, 7));
        v67 = v_fmul32x4(v64, v_shuffle32x4(v_shuffle32x4(v53, v52, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v68 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v61, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))), v61, v61);
        v69 = (uint32_t)v27;
        v70 = (uint32_t)v28;
        v71 = (uint32_t)v49;
        *(uint128_t *)a2 = v_fmul32x4(v68, v_fmuladd32x4(v67, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v65, v_shuffle32x4(v63, v63, 0, 0, 0, 0)))));
        *(uint128_t *)&a2->f0x10_32 = v_fmul32x4(v_fmuladd32x4(v67, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v65, v_shuffle32x4(v69, v69, 0, 0, 0, 0)))), v68);
        *(uint128_t *)&a2->f0x20_32 = v_fmul32x4(v68, v_fmuladd32x4(v67, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v65, v_shuffle32x4(v70, v70, 0, 0, 0, 0)))));
        *(uint128_t *)&a2->f0x30_32 = v_fmul32x4(v68, v_fmuladd32x4(v67, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v65, v_shuffle32x4(v71, v71, 0, 0, 0, 0)))));
    } else {
        if ((uint8_t)v23 != 0) {
            sub_144cb5af0(a1, ((char *)((void *)a2)) + 48);
            sub_143ba2810(a1, local_e8);
            v72 = *(uint128_t *)local_e8;
            v73 = *(uint32_u *)&local_e8[12];
            v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
            v75 = v_fadd32x4(v72, v72);
            v76 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
            v77 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
            v78 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
            v79 = v_shuffle32x4(v75, v75, 2, 0, 5, 7);
            v80 = v_fmuladd32x4(v77, v75, v_fmul32x4(v78, v74));
            v81 = v_fmuladd32x4(v_fneg32x4(v74), v79, v_fmul32x4(v76, v75));
            v82 = v_fmuladd32x4(v_fneg32x4(v79), v77, v_fneg32x4(v_fmuladd32x4(v76, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)a2 = v_shuffle32x4(v81, v_shuffle32x4(v82, v80, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&a2->f0x10_32 = v_shuffle32x4(v80, v_shuffle32x4(v81, v82, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&a2->f0x20_32 = v_shuffle32x4(v82, v_shuffle32x4(v80, v81, 0, 5, 2, 3), 4, 5, 2, 3);
        }
        v83 = a1->f0x168_32;
        sub_140019da0(v83, local_228);
        if (*(uint32_u *)local_228 == 0) {
            if (a1->f0x88_64 == (uint64_t)v22) {
                rbp = v83;
            } else {
                v84 = *(uint128_t *)(((char *)((void *)v22)) + 112);
                v85 = *(uint128_t *)(((char *)((void *)v22)) + 64);
                v86 = *(uint128_t *)(((char *)((void *)v22)) + 80);
                v87 = *(uint128_t *)(((char *)((void *)v22)) + 96);
                v88 = a2->f0x8_32;
                v89 = a2->f0x18_32;
                v90 = a2->f0x28_32;
                v91 = a2->f0x38_32;
                v92 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v84, v84, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v93 = a2->f0x4_32;
                v94 = a2->f0x0_32;
                v95 = a2->f0x10_32;
                v96 = v_fmuladd32x4(v87, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmuladd32x4(v86, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v85)));
                v97 = a2->f0x14_32;
                v98 = a2->f0x20_32;
                v99 = v_fmuladd32x4(v87, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmuladd32x4(v86, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v85)));
                v100 = a2->f0x24_32;
                v101 = a2->f0x30_32;
                v102 = v_fmuladd32x4(v87, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmuladd32x4(v86, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v85)));
                v103 = a2->f0x34_32;
                v104 = *(uint128_t *)&local_1e8[48];
                v105 = *(uint128_t *)local_1e8;
                v106 = *(uint128_t *)&local_1e8[32];
                v107 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v104, v104, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v108 = *(uint128_t *)&local_1e8[16];
                v109 = v_shuffle32x4(v106, v106, 2, 0, 5, 7);
                v110 = v_shuffle32x4(v106, v106, 1, 2, 4, 7);
                v111 = v_shuffle32x4(v105, v105, 1, 2, 4, 7);
                v112 = v_shuffle32x4(v105, v105, 2, 0, 5, 7);
                v113 = v_shuffle32x4(v108, v108, 1, 2, 4, 7);
                v114 = v_fadd32x4(v_fmuladd32x4(v87, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmuladd32x4(v86, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmuladd32x4(v85, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v92, v92, 1, 3), v84)))), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v107, v107, 1, 3), v_fneg32x4(v104)));
                v115 = v_shuffle32x4(v108, v108, 2, 0, 5, 7);
                v116 = v_fmuladd32x4(v_fneg32x4(v113), v112, v_fmul32x4(v115, v111));
                v117 = v_fmuladd32x4(v_fneg32x4(v110), v115, v_fmul32x4(v109, v113));
                v118 = v_fmuladd32x4(v_fneg32x4(v111), v109, v_fmul32x4(v110, v112));
                v119 = v_shuffle32x4(v_fmul32x4(v116, v106), 0, 0, 1, 2, 7);
                v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                v122 = rcpps(v121);
                v123 = v_shuffle32x4(v118, 0, 0, 4, 1, 5);
                v124 = v_fadd32x4(v_shuffle32x4(v108, v_shuffle32x4(v106, v108, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v125 = rcpps(v124);
                v126 = v_shuffle32x4(v117, v116, 0, 4, 1, 5);
                v127 = (uint32_t)v96;
                v128 = v_fcmp_une32x4(v121, v121 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v121, v122, u128(0xbf800000bf800000, 0xbf800000bf800000))), v122, v122);
                v129 = v_fmul32x4(v128, v_shuffle32x4(v126, v123, 0, 4, 1, 5));
                v130 = v_fmul32x4(v128, v_shuffle32x4(v126, v123, 2, 6, 3, 7));
                v131 = v_fmul32x4(v128, v_shuffle32x4(v_shuffle32x4(v117, v116, 2, 6, 3, 7), v_shuffle32x4(v118, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                v132 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v125, v124, u128(0xbf800000bf800000, 0xbf800000bf800000))), v125, v125);
                v133 = (uint32_t)v99;
                v134 = (uint32_t)v102;
                *(uint128_t *)a2 = v_fmul32x4(v132, v_fmuladd32x4(v131, v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v130, v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fmul32x4(v129, v_shuffle32x4(v127, v127, 0, 0, 0, 0)))));
                *(uint128_t *)&a2->f0x10_32 = v_fmul32x4(v_fmuladd32x4(v131, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(v130, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmul32x4(v129, v_shuffle32x4(v133, v133, 0, 0, 0, 0)))), v132);
                v135 = (uint32_t)v114;
                *(uint128_t *)&a2->f0x20_32 = v_fmul32x4(v132, v_fmuladd32x4(v131, v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_fmuladd32x4(v130, v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_fmul32x4(v129, v_shuffle32x4(v134, v134, 0, 0, 0, 0)))));
                *(uint128_t *)&a2->f0x30_32 = v_fmul32x4(v_fmuladd32x4(v131, v_shuffle32x4(v114, v114, 2, 2, 6, 6), v_fmuladd32x4(v130, v_shuffle32x4(v114, v114, 1, 1, 5, 5), v_fmul32x4(v129, v_shuffle32x4(v135, v135, 0, 0, 0, 0)))), v132);
                rbp = v83;
            }
        } else {
            *(v256_u *)local_228 = v256(0, 0, 0, 0);
            *(v256_u *)&local_228[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_228 = 0x3f800000;
            *(uint32_u *)&local_228[20] = 0x3f800000;
            *(uint32_u *)&local_228[40] = 0x3f800000;
            v136 = (struct s_144ce0d90_33 *)a1->f0x88_64;
            if ((void *)v136 == v22) {
                sub_140019da0(v83, &local_150);
                v137 = local_150;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v136, 81))(v136, &local_150)   == 0) {
                    rbp = v137;
                    v138 = 0;
                } else {
                    sub_14006e840(((struct class_146699e40 *)(VCALL(v136, 21)(v136))), ((struct s_14002cac0_1 *)(local_1a8)), v137);
                    if (*(uint8_t *)local_1a8 == 0) {
                        rbp = v137;
                        v138 = 0;
                    } else {
                        v139 = *(uint32_u *)&local_1a8[4];
                        if (v139 == -1) {
                            rbp = v137;
                            v138 = 0;
                        } else {
                            sub_145281cc0(a3, v139, local_228);
                            v138 = *(uint128_t *)&local_228[48];
                            rbp = v137;
                        }
                    }
                }
            } else {
                sub_140019da0(v83, &local_14c);
                v140 = local_14c;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 81))(v22, &local_14c)   == 0) {
                    rbp = v140;
                    v138 = 0;
                } else {
                    sub_14006e840(((struct class_146699e40 *)(VCALL(v22, 21)(v22))), ((struct s_14002cac0_1 *)(local_1a8)), v140);
                    if (__builtin_expect(!!(*(uint8_t *)local_1a8 == 0), 1)) {
                        rbp = v140;
                        v138 = 0;
                    } else {
                        v141 = *(uint32_u *)&local_1a8[4];
                        if (v141 == -1) {
                            rbp = v141;
                            v138 = 0;
                        } else {
                            v142 = (struct s_144ec0a70_0 *)VCALL(v22, 21)(v22);
                            *(uint64_u *)&local_1a8[80] = ((uint64_u)(sub_1450ed6c0(v22->f0x9c_32)));
                            *(ptr_u *)&local_1a8[72] = v142;
                            *(uint64_u *)local_1a8 = 0x3f800000;
                            *(uint64_u *)&local_1a8[8] = 0;
                            *(uint64_u *)&local_1a8[24] = 0;
                            *(uint64_u *)&local_1a8[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_1a8[32] = 0;
                            *(uint64_u *)&local_1a8[40] = 0x3f800000;
                            *(uint128_t *)&local_1a8[48] = 0;
                            sub_144ec0a70(v142, v141, local_228);
                            v143 = *(uint128_t *)local_228;
                            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v143, 0)) & 7) != 0), 0)) {
                                v144 = *(uint128_t *)&local_228[16];
                                v145 = v_shuffle32x4(v144, v144, 2, 0, 5, 7);
                                v146 = v_shuffle32x4(v144, v144, 1, 2, 4, 7);
                                v147 = v_fmuladd32x4(v_fneg32x4(v146), v_shuffle32x4(v143, v143, 2, 0, 5, 7), v_fmul32x4(v145, v_shuffle32x4(v143, v143, 1, 2, 4, 7)));
                                v148 = v_fmuladd32x4(v_fneg32x4(v145), v_shuffle32x4(v147, v147, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v147, v147, 2, 0, 5, 7), v146));
                                v149 = v_shuffle32x4(v_fmul32x4(v144, v144), 0, 0, 1, 2, 7);
                                v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
                                v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                                v152 = rsqrtps(v151);
                                v153 = v_shuffle32x4(v_fmul32x4(v147, v147), 0, 0, 1, 2, 7);
                                v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                                v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                                v156 = rsqrtps(v155);
                                v157 = v_shuffle32x4(v_fmul32x4(v148, v148), 0, 0, 1, 2, 7);
                                v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                                v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                                v160 = rsqrtps(v159);
                                v143 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v160, v160), v159), u128(0x3f0000003f000000, 0x3f0000003f000000)), v160, v160), v148);
                                *(uint128_t *)local_228 = v143;
                                *(uint128_t *)&local_228[16] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v152, v152), v151), u128(0x3f0000003f000000, 0x3f0000003f000000)), v152, v152), v144);
                                *(uint128_t *)&local_228[32] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v156, v156), v155), u128(0x3f0000003f000000, 0x3f0000003f000000)), v156, v156), v147);
                            }
                            v161 = ((struct s_1402c2360_34 *)(*(ptr_u *)&local_1a8[80]));
                            if (v161 == NULL) {
                                v162 = *(ptr_u *)(*(uint64_u *)&local_1a8[72] + 8);
                                v163 = *(uint128_t *)(((char *)(v162)) + 32);
                                v164 = *(uint128_t *)(((char *)(v162)) + 16);
                                v165 = *(uint128_t *)v162;
                                v166 = *(uint128_t *)(((char *)(v162)) + 48);
                            } else if (v161->f0x14c_8 == 0) {
                                v167 = *(ptr_u *)(*(uint64_u *)&local_1a8[72] + 8);
                                v163 = *(uint128_t *)(((char *)(v167)) + 32);
                                v164 = *(uint128_t *)(((char *)(v167)) + 16);
                                v165 = *(uint128_t *)v167;
                                v166 = *(uint128_t *)(((char *)(v167)) + 48);
                            } else if ((uint8_t)sub_144faa1d0(v22, local_1a8, 1) == 0) {
                                v168 = *(ptr_u *)(*(uint64_u *)&local_1a8[72] + 8);
                                v163 = *(uint128_t *)(((char *)(v168)) + 32);
                                v164 = *(uint128_t *)(((char *)(v168)) + 16);
                                v165 = *(uint128_t *)v168;
                                v166 = *(uint128_t *)(((char *)(v168)) + 48);
                            } else {
                                v163 = *(uint128_t *)&local_1a8[32];
                                v164 = *(uint128_t *)&local_1a8[16];
                                v165 = *(uint128_t *)local_1a8;
                                v166 = *(uint128_t *)&local_1a8[48];
                            }
                            v169 = v_shuffle32x4(v_fmul32x4(v143, v143), 0, 0, 1, 2, 7);
                            v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
                            v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
                            v172 = rsqrtps(v171);
                            v173 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v172, v172), v171), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v172, v172), v171) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v171);
                            v174 = rcpps(v173);
                            v175 = v_select32x4(v_fcmp_oeq32x4(v173 ^ u128(0x8000000080000000, 0x8000000080000000), v173), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v173, v174, u128(0xbf800000bf800000, 0xbf800000bf800000))), v174, v174));
                            v176 = v_fmul32x4(v175, *(uint128_u *)&local_228[16]);
                            v177 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v164, v_shuffle32x4(v163, v164, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_228[48]);
                            v178 = v_fmul32x4(v175, v143);
                            v179 = v_fmul32x4(v175, *(uint128_u *)&local_228[32]);
                            v180 = (uint32_t)v178;
                            v181 = v_fmuladd32x4(v163, v_shuffle32x4(v178, v178, 2, 2, 6, 6), v_fmuladd32x4(v164, v_shuffle32x4(v178, v178, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), v165)));
                            v182 = (uint32_t)v176;
                            v183 = (uint32_t)v179;
                            v184 = (uint32_t)v177;
                            v185 = *(uint128_t *)&local_1e8[48];
                            v186 = v_shuffle32x4(v_fmuladd32x4(v163, v_shuffle32x4(v177, v177, 2, 2, 6, 6), v_fmuladd32x4(v164, v_shuffle32x4(v177, v177, 1, 1, 5, 5), v_fmuladd32x4(v165, v_shuffle32x4(v184, v184, 0, 0, 0, 0), v166))), v166, 0, 1, 2, 7);
                            v187 = v_fadd32x4(v173, u128(0xbf800000bf800000, 0xbf800000bf800000));
                            v188 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v185, v185, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v189 = v_shuffle32x4(v_fmuladd32x4(v163, v_shuffle32x4(v176, v176, 2, 2, 6, 6), v_fmuladd32x4(v164, v_shuffle32x4(v176, v176, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v182, v182, 0, 0, 0, 0), v165))), v187, 0, 1, 2, 4);
                            v190 = v_shuffle32x4(v_fmuladd32x4(v163, v_shuffle32x4(v179, v179, 2, 2, 6, 6), v_fmuladd32x4(v164, v_shuffle32x4(v179, v179, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v183, v183, 0, 0, 0, 0), v165))), v187, 0, 1, 2, 6);
                            v191 = *(uint128_t *)local_1e8;
                            v192 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v193 = v_fround_rtz32x4(v_fmul32x4(v186, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v192), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v192, v192)));
                            v194 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v193));
                            v195 = v_shuffle32x4(v_shuffle32x4(v186, v_fmuladd32x4(v_fneg32x4(v193), u128(0x4200000042000000, 0x4200000042000000), v186), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v194, v194, 0, 0, 0, 0), v186), 0, 1, 2, 7);
                            v196 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v195, v195, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v197 = *(uint128_t *)&local_1e8[32];
                            v198 = *(uint128_t *)&local_1e8[16];
                            v199 = v_shuffle32x4(v191, v191, 1, 2, 4, 7);
                            v200 = v_shuffle32x4(v191, v191, 2, 0, 5, 7);
                            v201 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v188, v188, 1, 3), v_fneg32x4(v185)), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v196, v196, 1, 3), v195));
                            v202 = v_shuffle32x4(v197, v197, 1, 2, 4, 7);
                            v203 = v_shuffle32x4(v197, v197, 2, 0, 5, 7);
                            v204 = v_shuffle32x4(v198, v198, 2, 0, 5, 7);
                            v205 = v_shuffle32x4(v198, v198, 1, 2, 4, 7);
                            v206 = v_fmuladd32x4(v_fneg32x4(v205), v200, v_fmul32x4(v204, v199));
                            v207 = v_fmuladd32x4(v_fneg32x4(v199), v203, v_fmul32x4(v202, v200));
                            v208 = v_fmuladd32x4(v_fneg32x4(v202), v204, v_fmul32x4(v203, v205));
                            v209 = v_shuffle32x4(v_fmul32x4(v206, v197), 0, 0, 1, 2, 7);
                            v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
                            v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
                            v212 = rcpps(v211);
                            v213 = v_shuffle32x4(v207, 0, 0, 4, 1, 5);
                            v214 = v_shuffle32x4(v208, v206, 0, 4, 1, 5);
                            v215 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v211, v212, u128(0xbf800000bf800000, 0xbf800000bf800000))), v212, v212) & v_fcmp_une32x4(v211 ^ u128(0x8000000080000000, 0x8000000080000000), v211);
                            v216 = v_fmul32x4(v_shuffle32x4(v214, v213, 0, 4, 1, 5), v215);
                            v217 = v_fmul32x4(v_shuffle32x4(v214, v213, 2, 6, 3, 7), v215);
                            v218 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v208, v206, 2, 6, 3, 7), v_shuffle32x4(v207, 0, 2, 6, 3, 7), 0, 4, 1, 5), v215);
                            v219 = (uint32_t)v181;
                            v220 = (uint32_t)v189;
                            v221 = (uint32_t)v190;
                            v222 = (uint32_t)v201;
                            v223 = v_fadd32x4(v_shuffle32x4(v198, v_shuffle32x4(v197, v198, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v224 = rcpps(v223);
                            v225 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v224, v223, u128(0xbf800000bf800000, 0xbf800000bf800000))), v224, v224);
                            *(uint128_t *)local_228 = v_fmul32x4(v225, v_fmuladd32x4(v218, v_shuffle32x4(v181, v181, 2, 2, 6, 6), v_fmuladd32x4(v217, v_shuffle32x4(v181, v181, 1, 1, 5, 5), v_fmul32x4(v216, v_shuffle32x4(v219, v219, 0, 0, 0, 0)))));
                            *(uint128_t *)&local_228[16] = v_fmul32x4(v_fmuladd32x4(v218, v_shuffle32x4(v189, v189, 2, 2, 6, 6), v_fmuladd32x4(v217, v_shuffle32x4(v189, v189, 1, 1, 5, 5), v_fmul32x4(v216, v_shuffle32x4(v220, v220, 0, 0, 0, 0)))), v225);
                            *(uint128_t *)&local_228[32] = v_fmul32x4(v_fmuladd32x4(v218, v_shuffle32x4(v190, v190, 2, 2, 6, 6), v_fmuladd32x4(v217, v_shuffle32x4(v190, v190, 1, 1, 5, 5), v_fmul32x4(v216, v_shuffle32x4(v221, v221, 0, 0, 0, 0)))), v225);
                            v138 = v_fmul32x4(v225, v_fmuladd32x4(v218, v_shuffle32x4(v201, v201, 2, 2, 6, 6), v_fmuladd32x4(v217, v_shuffle32x4(v201, v201, 1, 1, 5, 5), v_fmul32x4(v216, v_shuffle32x4(v222, v222, 0, 0, 0, 0)))));
                            rbp = v141;
                        }
                    }
                }
            }
            v226 = *(uint128_t *)local_228;
            v227 = a2->f0x0_32;
            v228 = *(uint128_t *)&local_228[16];
            v229 = a2->f0x4_32;
            v230 = *(uint128_t *)&local_228[32];
            v231 = a2->f0x8_32;
            v232 = a2->f0x24_32;
            v233 = a2->f0x28_32;
            v234 = a2->f0x30_32;
            v235 = a2->f0x18_32;
            v236 = a2->f0x10_32;
            v237 = a2->f0x14_32;
            v238 = a2->f0x20_32;
            v239 = a2->f0x38_32;
            v240 = a2->f0x34_32;
            *(uint128_t *)a2 = v_fmuladd32x4(v230, v_shuffle32x4(v231, v231, 0, 0, 0, 0), v_fmuladd32x4(v228, v_shuffle32x4(v229, v229, 0, 0, 0, 0), v_fmul32x4(v226, v_shuffle32x4(v227, v227, 0, 0, 0, 0))));
            *(uint128_t *)&a2->f0x10_32 = v_fmuladd32x4(v230, v_shuffle32x4(v235, v235, 0, 0, 0, 0), v_fmuladd32x4(v228, v_shuffle32x4(v237, v237, 0, 0, 0, 0), v_fmul32x4(v226, v_shuffle32x4(v236, v236, 0, 0, 0, 0))));
            *(uint128_t *)&a2->f0x20_32 = v_fmuladd32x4(v230, v_shuffle32x4(v233, v233, 0, 0, 0, 0), v_fmuladd32x4(v228, v_shuffle32x4(v232, v232, 0, 0, 0, 0), v_fmul32x4(v226, v_shuffle32x4(v238, v238, 0, 0, 0, 0))));
            *(uint128_t *)&a2->f0x30_32 = v_fmuladd32x4(v230, v_shuffle32x4(v239, v239, 0, 0, 0, 0), v_fmuladd32x4(v228, v_shuffle32x4(v240, v240, 0, 0, 0, 0), v_fmuladd32x4(v226, v_shuffle32x4(v234, v234, 0, 0, 0, 0), v138)));
        }
    }
    v241 = (struct s_144ce0d90_36 *)sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 2);
    if ((v241->f0x12_8 & 0x20) != 0) {
        v242 = (__clobbered_rcx & 0xffffffffffffff00) | a1->f0x171_8;
        if ((uint8_t)sub_14053a920(v242) == 0) {
            sub_144f64ac0(a3, v241->f0x18_32, ((char *)((void *)a1)) + 304);
            v243 = *(uint128_t *)(((char *)((void *)a1)) + 224);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v243, 0)) & 7) == 0) {
                v242 = __clobbered_rcx;
            } else {
                *(uint128_t *)&a1->f0x140_32 = v_fadd32x4(v243, *(uint128_u *)&a1->f0x140_32);
                v242 = __clobbered_rcx;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_1408726b0((v242 & 0xffffffffffffff00) | a1->f0x171_8) == 0), 1)) {
            v244 = *(uint128_t *)&a2->f0x30_32;
            sub_145281cc0(a3, v241->f0x18_32, local_228);
            v245 = *(uint128_t *)&local_148[48];
            *(uint128_t *)&a2->f0x30_32 = v_fadd32x4(v_fsub32x4(v244, *(uint128_u *)&local_228[48]), v245);
            v246 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x88_64)));
            v247 = *(uint8_t *)(v246 + *(uint8_t *)&g_14abc3ab0 + 192);
            if (v247 != 255) {
                v248 = ((struct s_144ce0d90_37 *)(*(ptr_u *)(v246 + ((uint64_t)v247 << 3) + 16)));
                *(uint128_t *)local_1a8 = 0;
                if (v248 != NULL) {
                    v249 = (struct s_144ce0d90_38 *)v248->f0xb0_64;
                    if ((uint8_t)sub_1401cfec0(((void *)(v248->f0xa8_64)), ((void *)(v249->f0x0_64)), v249->f0x30_32, 0xa8b60631, a1->f0x16c_32, ((uint64_t)(local_1a8))) != 0) {
                        *(uint128_t *)&a2->f0x30_32 = v_fadd32x4(v_fsub32x4(v244, *(uint128_u *)local_1a8), v245);
                    }
                }
            }
        } else {
            v250 = *(uint128_t *)(((char *)((void *)a1)) + 304);
            v251 = a1->f0x13c_32;
            v252 = v_shuffle32x4(v251, v251, 0, 0, 0, 0);
            v253 = *(uint128_t *)a2;
            v254 = v_fadd32x4(v250, v250);
            v255 = v_shuffle32x4(v250, v250, 1, 2, 4, 7);
            v256 = v_shuffle32x4(v250, v250, 2, 0, 5, 7);
            v257 = v_shuffle32x4(v254, v254, 1, 2, 4, 7);
            v258 = v_shuffle32x4(v254, v254, 2, 0, 5, 7);
            v259 = v_fmuladd32x4(v256, v254, v_fmul32x4(v257, v252));
            v260 = v_fmuladd32x4(v_fneg32x4(v252), v258, v_fmul32x4(v255, v254));
            v261 = v_fmuladd32x4(v_fneg32x4(v258), v256, v_fneg32x4(v_fmuladd32x4(v255, v257, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v262 = v_shuffle32x4(v260, v_shuffle32x4(v261, v259, 0, 5, 2, 3), 4, 5, 2, 3);
            v263 = v_shuffle32x4(v259, v_shuffle32x4(v260, v261, 0, 5, 2, 3), 4, 5, 2, 3);
            v264 = v_shuffle32x4(v261, v_shuffle32x4(v259, v260, 0, 5, 2, 3), 4, 5, 2, 3);
            v265 = v_shuffle32x4(v262, v262, 1, 2, 4, 7);
            v266 = v_shuffle32x4(v263, v263, 2, 0, 5, 7);
            v267 = v_shuffle32x4(v262, v262, 2, 0, 5, 7);
            v268 = v_shuffle32x4(v263, v263, 1, 2, 4, 7);
            v269 = v_shuffle32x4(v264, v264, 1, 2, 4, 7);
            v270 = v_shuffle32x4(v264, v264, 2, 0, 5, 7);
            v271 = v_fmuladd32x4(v_fneg32x4(v268), v267, v_fmul32x4(v265, v266));
            v272 = v_fmuladd32x4(v_fneg32x4(v265), v270, v_fmul32x4(v269, v267));
            v273 = v_fmuladd32x4(v_fneg32x4(v269), v266, v_fmul32x4(v268, v270));
            v274 = v_shuffle32x4(v_fmul32x4(v271, v264), 0, 0, 1, 2, 7);
            v275 = v_fadd32x4(v_shuffle32x4(v274, v274, 0, 2, 4, 6), v_shuffle32x4(v274, v274, 1, 3, 5, 7));
            v276 = v_fadd32x4(v_shuffle32x4(v275, v275, 0, 2, 4, 6), v_shuffle32x4(v275, v275, 1, 3, 5, 7));
            v277 = rcpps(v276);
            v278 = v_shuffle32x4(v273, v271, 0, 4, 1, 5);
            v279 = a1->f0x148_32;
            v280 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v277, v276, u128(0xbf800000bf800000, 0xbf800000bf800000))), v277, v277);
            v281 = v_shuffle32x4(v272, 0, 0, 4, 1, 5);
            v282 = a1->f0x140_32;
            v283 = v_shuffle32x4(v_shuffle32x4(v273, v271, 2, 6, 3, 7), v_shuffle32x4(v272, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v284 = v_shuffle32x4(v278, v281, 0, 4, 1, 5);
            v285 = v_shuffle32x4(v278, v281, 2, 6, 3, 7);
            v286 = a1->f0x144_32;
            v287 = v_fmul32x4(v284, v280);
            v288 = (uint32_t)v287;
            v289 = v_fmul32x4(v285, v280);
            v290 = *(uint128_t *)&a2->f0x20_32;
            v291 = *(uint128_t *)&a2->f0x10_32;
            v292 = v_fmul32x4(v283, v280);
            v293 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v283), v_shuffle32x4(v279, v279, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v285, v_shuffle32x4(v286, v286, 0, 0, 0, 0), v_fmul32x4(v284, v_shuffle32x4(v282, v282, 0, 0, 0, 0))))), v280);
            v294 = (uint32_t)v293;
            v295 = v_fmuladd32x4(v253, v_shuffle32x4(v294, v294, 0, 0, 0, 0), *(uint128_u *)&a2->f0x30_32);
            v296 = (uint32_t)v289;
            *(uint128_t *)a2 = v_fmuladd32x4(v290, v_shuffle32x4(v287, v287, 2, 2, 6, 6), v_fmuladd32x4(v291, v_shuffle32x4(v287, v287, 1, 1, 5, 5), v_fmul32x4(v253, v_shuffle32x4(v288, v288, 0, 0, 0, 0))));
            v297 = (uint32_t)v292;
            *(uint128_t *)&a2->f0x10_32 = v_fmuladd32x4(v290, v_shuffle32x4(v289, v289, 2, 2, 6, 6), v_fmuladd32x4(v291, v_shuffle32x4(v289, v289, 1, 1, 5, 5), v_fmul32x4(v253, v_shuffle32x4(v296, v296, 0, 0, 0, 0))));
            *(uint128_t *)&a2->f0x20_32 = v_fmuladd32x4(v290, v_shuffle32x4(v292, v292, 2, 2, 6, 6), v_fmuladd32x4(v291, v_shuffle32x4(v292, v292, 1, 1, 5, 5), v_fmul32x4(v253, v_shuffle32x4(v297, v297, 0, 0, 0, 0))));
            *(uint128_t *)&a2->f0x30_32 = v_fmuladd32x4(v290, v_shuffle32x4(v293, v293, 2, 2, 6, 6), v_fmuladd32x4(v291, v_shuffle32x4(v293, v293, 1, 1, 5, 5), v295));
        }
    }
    v298 = ((uint64_t)rbp & 0xffffffffffffff00) | a1->f0x171_8;
    if ((uint8_t)sub_14050f8e0(v298) != 0) {
        v299 = *(uint128_t *)&local_148[32];
        *(v256_u *)a2 = *(v256_u *)local_148;
        *(uint128_t *)&a2->f0x20_32 = v299;
    }
    v300 = *(uint128_t *)(((char *)((void *)a1)) + 256);
    if ((v_fcmp_une32x4(v300, u128(0x3f80000000000000, 0x0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v301 = *(uint128_t *)a2;
        v302 = *(uint128_t *)&a2->f0x10_32;
        v303 = *(uint128_t *)&a2->f0x20_32;
        v304 = a2->f0x14_32;
        v305 = v_shuffle32x4(v304, v304, 0, 0, 0, 0);
        v306 = v_shuffle32x4(v303, v_shuffle32x4(v301, v302, 0, 5, 2, 3), 4, 5, 2, 3);
        v307 = v_fadd32x4(v_shuffle32x4(v306, v306, 2, 0, 5, 6), v_shuffle32x4(v306, v306, 1, 2, 4, 5));
        v308 = v_fadd32x4(v307, v_shuffle32x4(v306, v306, 0, 1, 6, 4));
        v309 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v306, v307), v308, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v310 = rsqrtps(v309);
        v311 = v_shuffle32x4(v_shuffle32x4(v302, v303, 4, 5, 2, 3), v301, 2, 0, 5, 4);
        v312 = v_shuffle32x4(v_shuffle32x4(v301, v302, 4, 5, 2, 3), v303, 0, 5, 2, 3);
        v313 = v_shuffle32x4(v312, v312, 1, 2, 4, 4);
        v314 = v_fadd32x4(v311, v313);
        v315 = v_fsub32x4(v311, v313);
        v316 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v310, v310), v309), u128(0x3f0000003f000000, 0x3f0000003f000000)), v310, v310), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v317 = v_shuffle32x4(v314, v315, 4, 1, 2, 3);
        v318 = v_shuffle32x4(v314, v315, 0, 5, 2, 3);
        v319 = (uint32_t)v316;
        v320 = a2->f0x28_32;
        v321 = v_shuffle32x4(v320, v320, 0, 0, 0, 0);
        v322 = a2->f0x0_32;
        v323 = v_shuffle32x4(v322, v322, 0, 0, 0, 0);
        v324 = (uint32_t)v300;
        v325 = (uint32_t)v_fcmp_olt32x4(0, v308);
        v326 = v_select32x4(v_shuffle32x4(v325, v325, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v316, v316, 3, 3, 7, 7), v_shuffle32x4(v315, v309, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v323, v321) & v_fcmp_olt32x4(v305, v321), v_fmul32x4(v_shuffle32x4(v316, v316, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v314, v315, 1, 0, 6, 6), v309, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v323, v305), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v318, v318, 1, 2), v309, 0, 5, 2, 3), v_shuffle32x4(v316, v316, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v319, v319, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v317, v317, 0, 2, 5, 4), v309, 4, 1, 2, 3)))));
        v327 = v326 ^ u128(0x8000000080000000, 0x8000000080000000);
        v328 = v_shuffle32x4(v327, v326, 0, 5, 2, 7);
        v329 = v_shuffle32x4(v327, v326, 4, 1, 2, 7);
        v330 = v_fmuladd32x4(v_shuffle32x4(v300, v300, 2, 2, 6, 6), v_shuffle32x4(v329, v329, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v300, v300, 1, 1, 5, 5), v_shuffle64x2(v326, v327, 1, 2), v_fmuladd32x4(v_shuffle32x4(v324, v324, 0, 0, 0, 0), v_shuffle32x4(v328, v328, 3, 2, 5, 4), v_fmul32x4(v326, v_shuffle32x4(v300, v300, 3, 3, 7, 7)))));
        v331 = v_fadd32x4(v330, v330);
        v332 = v_shuffle32x4(v330, v330, 3, 3, 7, 7);
        v333 = v_shuffle32x4(v330, v330, 1, 2, 4, 7);
        v334 = v_shuffle32x4(v330, v330, 2, 0, 5, 7);
        v335 = v_shuffle32x4(v331, v331, 1, 2, 4, 7);
        v336 = v_shuffle32x4(v331, v331, 2, 0, 5, 7);
        v337 = v_fmuladd32x4(v334, v331, v_fmul32x4(v335, v332));
        v338 = v_fmuladd32x4(v_fneg32x4(v332), v336, v_fmul32x4(v333, v331));
        v339 = v_fmuladd32x4(v_fneg32x4(v336), v334, v_fneg32x4(v_fmuladd32x4(v333, v335, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)a2 = v_shuffle32x4(v338, v_shuffle32x4(v339, v337, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&a2->f0x10_32 = v_shuffle32x4(v337, v_shuffle32x4(v338, v339, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&a2->f0x20_32 = v_shuffle32x4(v339, v_shuffle32x4(v337, v338, 0, 5, 2, 3), 4, 5, 2, 3);
    }
    v340 = *(uint128_t *)(((char *)((void *)a1)) + 272);
    if ((v_fcmp_une32x4(v340, u128(0x3f80000000000000, 0x0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v341 = *(uint128_t *)a2;
        v342 = *(uint128_t *)&a2->f0x10_32;
        v343 = *(uint128_t *)&a2->f0x20_32;
        v344 = a2->f0x14_32;
        v345 = v_shuffle32x4(v344, v344, 0, 0, 0, 0);
        v346 = v_shuffle32x4(v343, v_shuffle32x4(v341, v342, 0, 5, 2, 3), 4, 5, 2, 3);
        v347 = v_fadd32x4(v_shuffle32x4(v346, v346, 2, 0, 5, 6), v_shuffle32x4(v346, v346, 1, 2, 4, 5));
        v348 = v_fadd32x4(v347, v_shuffle32x4(v346, v346, 0, 1, 6, 4));
        v349 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v346, v347), v348, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v350 = rsqrtps(v349);
        v351 = v_shuffle32x4(v_shuffle32x4(v342, v343, 4, 5, 2, 3), v341, 2, 0, 5, 4);
        v352 = v_shuffle32x4(v_shuffle32x4(v341, v342, 4, 5, 2, 3), v343, 0, 5, 2, 3);
        v353 = v_shuffle32x4(v352, v352, 1, 2, 4, 4);
        v354 = v_fadd32x4(v351, v353);
        v355 = v_fsub32x4(v351, v353);
        v356 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v350, v350), v349), u128(0x3f0000003f000000, 0x3f0000003f000000)), v350, v350), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v357 = v_shuffle32x4(v354, v355, 4, 1, 2, 3);
        v358 = v_shuffle32x4(v354, v355, 0, 5, 2, 3);
        v359 = (uint32_t)v356;
        v360 = a2->f0x28_32;
        v361 = v_shuffle32x4(v360, v360, 0, 0, 0, 0);
        v362 = a2->f0x0_32;
        v363 = v_shuffle32x4(v362, v362, 0, 0, 0, 0);
        v364 = (uint32_t)v_fcmp_olt32x4(0, v348);
        v365 = v_select32x4(v_shuffle32x4(v364, v364, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v356, v356, 3, 3, 7, 7), v_shuffle32x4(v355, v349, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v363, v361) & v_fcmp_olt32x4(v345, v361), v_fmul32x4(v_shuffle32x4(v356, v356, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v354, v355, 1, 0, 6, 6), v349, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v363, v345), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v358, v358, 1, 2), v349, 0, 5, 2, 3), v_shuffle32x4(v356, v356, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v359, v359, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v357, v357, 0, 2, 5, 4), v349, 4, 1, 2, 3)))));
        v366 = (uint32_t)v365;
        v367 = v340 ^ u128(0x8000000080000000, 0x8000000080000000);
        v368 = v_shuffle32x4(v367, v340, 0, 5, 2, 7);
        v369 = v_shuffle32x4(v367, v340, 4, 1, 2, 7);
        v370 = v_fmuladd32x4(v_shuffle32x4(v365, v365, 2, 2, 6, 6), v_shuffle32x4(v369, v369, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v365, v365, 1, 1, 5, 5), v_shuffle64x2(v340, v367, 1, 2), v_fmuladd32x4(v_shuffle32x4(v366, v366, 0, 0, 0, 0), v_shuffle32x4(v368, v368, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v365, v365, 3, 3, 7, 7), v340))));
        v371 = v_fadd32x4(v370, v370);
        v372 = v_shuffle32x4(v370, v370, 3, 3, 7, 7);
        v373 = v_shuffle32x4(v370, v370, 1, 2, 4, 7);
        v374 = v_shuffle32x4(v370, v370, 2, 0, 5, 7);
        v375 = v_shuffle32x4(v371, v371, 1, 2, 4, 7);
        v376 = v_shuffle32x4(v371, v371, 2, 0, 5, 7);
        v377 = v_fmuladd32x4(v374, v371, v_fmul32x4(v375, v372));
        v378 = v_fmuladd32x4(v_fneg32x4(v372), v376, v_fmul32x4(v373, v371));
        v379 = v_fmuladd32x4(v_fneg32x4(v376), v374, v_fneg32x4(v_fmuladd32x4(v373, v375, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)a2 = v_shuffle32x4(v378, v_shuffle32x4(v379, v377, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&a2->f0x10_32 = v_shuffle32x4(v377, v_shuffle32x4(v378, v379, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&a2->f0x20_32 = v_shuffle32x4(v379, v_shuffle32x4(v377, v378, 0, 5, 2, 3), 4, 5, 2, 3);
    }
    *(uint128_t *)&a2->f0x30_32 = v_fadd32x4(*(uint128_t *)&a2->f0x30_32, *(uint128_u *)(((char *)((void *)a1)) + 192));
    if ((uint8_t)sub_1409f2bb0(v298) == 0) {
        return;
    }
    sub_144ce2600(((struct s_14072e590_33 *)(a1->f0x8_64)), *(uint32_u *)(a1->f0x88_64 + 156), a3, a2); return;
}

void sub_144ce24e0(struct class_146724550 *a1, void *a2)
{
    uint8_t v1;
    struct s_144ce24e0_32 *v2;
    uint64_t v3, v5;
    void *v4, *v6;

    v1 = a1->f0x174_32;
    if ((v1 & 0x18) == 0) {
        return;
    }
    v2 = (struct s_144ce24e0_32 *)a1->f0x40_64;
    v3 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x171_8);
    if ((v1 & 8) != 0) {
        v4 = (void *)v2->f0xe0_64;
        if (v4 == NULL) {
            return;
        }
        v5 = (uint64_t)v4 + (uint64_t)(uint8_t)v3 * 304 + 160;
    } else {
        v6 = (void *)v2->f0x100_64;
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            return;
        }
        v5 = (uint64_t)v6 + (uint64_t)(uint8_t)v3 * 304 + 752;
    }
    *(uint128_t *)a2 = *(uint128_t *)v5;
    return;
}

void *sub_144ce2560(struct s_144ce2560_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    void *v2, *v6, *v8;
    uint8_t v3;
    struct s_144ce2560_32 *v4;
    uint64_t v5, v7;

    v1 = (rbx & 0xffffffffffffff00) | a1->f0x171_8;
    if (__builtin_expect(!!((uint8_t)sub_1404e3730(v1) == 0), 1)) {
        v2 = (void *)a1->f0x88_64;
        v3 = a1->f0x174_32;
        if ((v3 & 3) == 0) {
            return v2;
        }
        v4 = (struct s_144ce2560_32 *)a1->f0x40_64;
        v5 = sub_140005970(v1);
        if ((v3 & 1) != 0) {
            v6 = (void *)v4->f0xe0_64;
            if (v6 == NULL) {
                return v2;
            }
            v7 = (uint64_t)v6 + (uint64_t)(uint8_t)v5 * 304 + 320;
        } else {
            v8 = (void *)v4->f0x100_64;
            if (v8 == NULL) {
                return v2;
            }
            v7 = (uint64_t)v8 + (uint64_t)(uint8_t)v5 * 304 + 904;
        }
        v2 = *(ptr_u *)v7;
    } else {
        v2 = NULL;
    }
    return v2;
}

void sub_144ce2600(struct s_1453d8fb0_0 *a1, uint32_t a2, struct s_144f64b10_0 *a3, void *a4)
{
    uint64_t v1, v56;
    struct s_144ce2600_32 *v2;
    struct s_144ce2600_33 *v3;
    struct s_144ce2600_34 *v4, *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v45, v46, v47, v48, v49, v50, v51, v52, v58, v59, v61, v62, v64, v65, v66, v67, v68, v69, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204,
        v205, v206, v207, v208, v209, v210;
    uint32_t v44;
    struct s_144ce2600_35 *v53;
    void *v54, *v60, *v63, *v71;
    struct s_144ce2600_36 *v55;
    uint32_t v57, v70;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[64];
    uint8_t local_158[60];
    uint8_t local_118[60];

    v1 = ((uint64_t)(sub_144f3a1d0(a2)));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_144ce2600_32 *)sub_145097680(((struct s_140407090_0 *)(v1 + 5136)), 0);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144ce2600_33 *)sub_1453d8fb0(a1, 3);
    v4 = (struct s_144ce2600_34 *)sub_1453d8fb0(a1, 4);
    v5 = (struct s_144ce2600_34 *)sub_1453d8fb0(a1, 5);
    sub_14545b7b0(a3, *(uint32_u *)(((v5->f0x12_8 & 0x20) != 0 ? (uint64_t)v5 : (uint64_t)v4) + 24), local_198);
    v6 = *(uint128_t *)local_198;
    v7 = *(uint128_t *)&local_198[16];
    v8 = *(uint128_t *)&local_198[32];
    v9 = *(uint32_u *)&local_198[40];
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = *(uint128_t *)&local_198[48];
    v12 = v_shuffle32x4(v8, v_shuffle32x4(v6, v7, 0, 5, 2, 3), 4, 5, 2, 3);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 6), v_shuffle32x4(v12, v12, 1, 2, 4, 5));
    v14 = v_fadd32x4(v13, v_shuffle32x4(v12, v12, 0, 1, 6, 4));
    v15 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v12, v13), v14, 0, 1, 2, 7));
    v16 = rsqrtps(v15);
    v17 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v6, 2, 0, 5, 4);
    v18 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v8, 0, 5, 2, 3);
    v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 4);
    v20 = v_fadd32x4(v17, v19);
    v21 = v_fsub32x4(v17, v19);
    v22 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16));
    v23 = v_shuffle32x4(v20, v21, 4, 1, 2, 3);
    v24 = v_shuffle32x4(v20, v21, 0, 5, 2, 3);
    v25 = (uint32_t)v22;
    v26 = *(uint32_u *)local_198;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = *(uint32_u *)&local_198[20];
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v31 = (uint32_t)v_fcmp_olt32x4(0, v14);
    v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v33 = v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v_shuffle32x4(v21, v15, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v27, v10) & v_fcmp_olt32x4(v29, v10), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v20, v21, 1, 0, 6, 6), v15, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v27, v29), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v24, v24, 1, 2), v15, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 5, 4), v15, 4, 1, 2, 3)))));
    v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v35 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v36 = v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v37 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36);
    v38 = rsqrtps(v37);
    v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37);
    v40 = v_fmul32x4(v35, v35);
    v41 = v_fmuladd32x4(v_fmul32x4(v40, v40), v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v42 = v_select32x4(v35, v_fmuladd32x4(v_fneg32x4(v41), v39, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v41, v39));
    v43 = rsqrtps(v34);
    if ((v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v34), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if ((v_fcmp_uge32x4(v_fadd32x4(v42, v42) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return;
        }
    }
    v44 = v2->f0xbc_32;
    v45 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = rsqrtps(v47);
    local_1e8 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v47) & v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48));
    if (v44 < 0) {
        v49 = 0;
        v50 = 0x3f80000000000000;
        v51 = 0x3f800000;
        v52 = u128(0x3f800000, 0x0);
    } else {
        v53 = (struct s_144ce2600_35 *)sub_1406c11e0(v2);
        if (v53 == NULL) {
            v49 = 0;
            v50 = 0x3f80000000000000;
            v51 = 0x3f800000;
            v52 = u128(0x3f800000, 0x0);
        } else {
            v54 = (void *)v53->f0x340_64;
            if (v54 == NULL) {
                v49 = 0;
                v50 = 0x3f80000000000000;
                v51 = 0x3f800000;
                v52 = u128(0x3f800000, 0x0);
            } else {
                v55 = (struct s_144ce2600_36 *)VCALL(v54, 21)(v54);
                if (v55 == NULL) {
                    v49 = 0;
                    v50 = 0x3f80000000000000;
                    v51 = 0x3f800000;
                    v52 = u128(0x3f800000, 0x0);
                } else {
                    v56 = *(uint64_u *)(v55->f0x18_64 + 56) + ((int64_t)v44 << 6);
                    v49 = *(uint128_t *)(v56 + 48);
                    v50 = *(uint128_t *)(v56 + 16);
                    v51 = *(uint128_t *)v56;
                    v52 = *(uint128_t *)(v56 + 32);
                }
            }
        }
    }
    v57 = v3->f0x18_32;
    local_1c8 = v49;
    local_1b8 = v50;
    local_1a8 = v51;
    sub_14545b7b0(a3, v57, local_118);
    v58 = *(uint128_t *)a4;
    v59 = *(uint32_u *)local_118;
    v60 = ((char *)(a4)) + 16;
    v61 = *(uint128_t *)v60;
    v62 = *(uint32_u *)&local_118[4];
    v63 = ((char *)(a4)) + 32;
    v64 = *(uint128_t *)v63;
    v65 = *(uint32_u *)&local_118[8];
    v66 = *(uint32_u *)&local_118[24];
    v67 = *(uint32_u *)&local_118[48];
    v68 = *(uint32_u *)&local_118[40];
    v69 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
    v70 = v3->f0x18_32;
    v71 = ((char *)(a4)) + 48;
    v72 = *(uint32_u *)&local_118[16];
    v73 = v_fmuladd32x4(v64, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v58, v_shuffle32x4(v59, v59, 0, 0, 0, 0))));
    v74 = *(uint32_u *)&local_118[20];
    v75 = *(uint32_u *)&local_118[32];
    v76 = v_fmuladd32x4(v64, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmul32x4(v58, v_shuffle32x4(v72, v72, 0, 0, 0, 0))));
    v77 = *(uint32_u *)&local_118[36];
    v78 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
    v79 = *(uint32_u *)&local_118[52];
    v80 = v_fmuladd32x4(v64, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v58, v_shuffle32x4(v75, v75, 0, 0, 0, 0))));
    v81 = *(uint32_u *)&local_118[56];
    v82 = v_shuffle32x4(v51, v51, 2, 0, 5, 7);
    v83 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
    v84 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
    v85 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
    v86 = v_fmuladd32x4(v_fneg32x4(v84), v82, v_fmul32x4(v78, v83));
    v87 = v_fmuladd32x4(v_fneg32x4(v69), v78, v_fmul32x4(v85, v84));
    v88 = v_fmuladd32x4(v_fneg32x4(v83), v85, v_fmul32x4(v69, v82));
    v89 = v_shuffle32x4(v_fmul32x4(v52, v86), 0, 0, 1, 2, 7);
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v91 = v_shuffle32x4(v88, 0, 0, 4, 1, 5);
    v92 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v93 = rcpps(v92);
    v94 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v93, v92, u128(0xbf800000bf800000, 0xbf800000bf800000))), v93, v93);
    v95 = v_shuffle32x4(v87, v86, 0, 4, 1, 5);
    v96 = (uint32_t)v49;
    v97 = v_shuffle32x4(v_shuffle32x4(v87, v86, 2, 6, 3, 7), v_shuffle32x4(v88, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v98 = v_shuffle32x4(v95, v91, 0, 4, 1, 5);
    v99 = v_shuffle32x4(v95, v91, 2, 6, 3, 7);
    v100 = v_fmul32x4(v94, v98);
    v101 = v_fmul32x4(v94, v99);
    v102 = v_fmul32x4(v94, v97);
    v103 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v97), v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v99, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v98)))), v94);
    v104 = (uint32_t)v100;
    v105 = v_fmuladd32x4(v80, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v76, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v73)));
    v106 = (uint32_t)v101;
    v107 = v_fmuladd32x4(v80, v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_fmuladd32x4(v76, v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v73)));
    v108 = (uint32_t)v102;
    v109 = (uint32_t)v103;
    v110 = *(uint32_u *)&local_198[52];
    v111 = *(uint32_u *)&local_198[48];
    v112 = v_fmuladd32x4(v80, v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_fmuladd32x4(v76, v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v73)));
    local_1d8 = v_fmuladd32x4(v107, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmuladd32x4(v105, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v103, v103, 2, 2, 6, 6), v_fmuladd32x4(v76, v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_fmuladd32x4(v73, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fmuladd32x4(v64, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v58, v_shuffle32x4(v67, v67, 0, 0, 0, 0), *(uint128_u *)v71))))))));
    v113 = local_1e8;
    v114 = (uint32_t)v113;
    v115 = v_fmul32x4(v42, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v116 = (v115 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v117 = v_ftosi_rtz32x4(v_fadd32x4(v115, v116));
    v118 = v_sitof32x4(v117);
    v119 = v_fmuladd32x4(v118, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v118, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v42));
    v120 = v_fmul32x4(v119, v119);
    v121 = v_fmuladd32x4(v120, v_fmuladd32x4(v120, v_fmuladd32x4(v120, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v122 = v_fmuladd32x4(v_fmul32x4(v120, v119), v_fmuladd32x4(v120, v_fmuladd32x4(v120, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v119);
    v123 = v117 & u128(0x100000001, 0x100000001);
    v124 = v_select32x4(v_eq32x4(v123, 0), v122, v121);
    v125 = v_select32x4(v_sub32x4(0, v123), v122, v121);
    v126 = v_shuffle32x4(v_shuffle32x4(v105, v107, 4, 5, 2, 3), v112, 0, 5, 2, 3);
    v127 = v_select32x4(v_eq32x4(v_sub32x4(v117, v_eq32x4(v116, v116)) & u128(0x200000002, 0x200000002), 0), v125, v125 ^ u128(0x8000000080000000, 0x8000000080000000));
    v128 = v_shuffle32x4(v126, v126, 1, 2, 4, 4);
    v129 = v_shuffle32x4(v112, v_shuffle32x4(v105, v107, 0, 5, 2, 3), 4, 5, 2, 3);
    v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 2, 0, 5, 6), v_shuffle32x4(v129, v129, 1, 2, 4, 5));
    v131 = v_fadd32x4(v130, v_shuffle32x4(v129, v129, 0, 1, 6, 4));
    v132 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v129, v130), v131, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v133 = rsqrtps(v132);
    v134 = v_shuffle32x4(v107, v107, 1, 1, 5, 5);
    v135 = v_shuffle32x4(v_shuffle32x4(v107, v112, 4, 5, 2, 3), v105, 2, 0, 5, 4);
    v136 = (uint32_t)v105;
    v137 = v_shuffle32x4(v136, v136, 0, 0, 0, 0);
    v138 = v_fadd32x4(v135, v128);
    v139 = v_fsub32x4(v135, v128);
    v140 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v133, v133), v132), u128(0x3f0000003f000000, 0x3f0000003f000000)), v133, v133), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v141 = v_shuffle32x4(v138, v139, 4, 1, 2, 3);
    v142 = (uint32_t)v140;
    v143 = v_shuffle32x4(v138, v139, 0, 5, 2, 3);
    v144 = *(uint32_u *)&local_198[56];
    v145 = v_fmuladd32x4(v112, v_shuffle32x4(v144, v144, 0, 0, 0, 0), local_1d8);
    v146 = local_1e8;
    v147 = v_shuffle32x4(v112, v112, 2, 2, 6, 6);
    v148 = v_fmul32x4(v_select32x4(v_eq32x4(v117 & u128(0x200000002, 0x200000002), 0), v124, v124 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v112, v_shuffle32x4(v146, v146, 2, 2, 2, 2), v_fmuladd32x4(v107, v_shuffle32x4(v113, v113, 1, 1, 5, 5), v_fmul32x4(v105, v_shuffle32x4(v114, v114, 0, 0, 0, 0)))));
    v149 = (uint32_t)v_fcmp_olt32x4(0, v131);
    v150 = v_select32x4(v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v140, v140, 3, 3, 7, 7), v_shuffle32x4(v139, v132, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v137, v147) & v_fcmp_olt32x4(v134, v147), v_fmul32x4(v_shuffle32x4(v140, v140, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v138, v139, 1, 0, 6, 6), v132, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v137, v134), v_fmul32x4(v_shuffle32x4(v140, v140, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v143, v143, 1, 2), v132, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v141, v141, 0, 2, 5, 4), v132, 4, 1, 2, 3)))));
    v151 = v150 ^ u128(0x8000000080000000, 0x8000000080000000);
    v152 = (uint32_t)v148;
    v153 = v_shuffle32x4(v151, v150, 0, 5, 2, 7);
    v154 = v_shuffle32x4(v151, v150, 4, 1, 2, 7);
    v155 = v_fmuladd32x4(v_shuffle32x4(v148, v148, 2, 2, 6, 6), v_shuffle32x4(v154, v154, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v148, v148, 1, 1, 5, 5), v_shuffle64x2(v150, v151, 1, 2), v_fmuladd32x4(v_shuffle32x4(v152, v152, 0, 0, 0, 0), v_shuffle32x4(v153, v153, 3, 2, 5, 4), v_fmul32x4(v150, v_shuffle32x4(v127, v127, 3, 3, 7, 7)))));
    v156 = v_fadd32x4(v155, v155);
    v157 = v_shuffle32x4(v155, v155, 3, 3, 7, 7);
    v158 = v_shuffle32x4(v155, v155, 1, 2, 4, 7);
    v159 = v_shuffle32x4(v155, v155, 2, 0, 5, 7);
    v160 = v_shuffle32x4(v156, v156, 1, 2, 4, 7);
    v161 = v_fmuladd32x4(v159, v156, v_fmul32x4(v160, v157));
    v162 = v_shuffle32x4(v156, v156, 2, 0, 5, 7);
    v163 = v_fmuladd32x4(v_fneg32x4(v157), v162, v_fmul32x4(v158, v156));
    v164 = v_fmuladd32x4(v_fneg32x4(v162), v159, v_fneg32x4(v_fmuladd32x4(v158, v160, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v165 = v_shuffle32x4(v164, v_shuffle32x4(v161, v163, 0, 5, 2, 3), 4, 5, 2, 3);
    v166 = v_shuffle32x4(v163, v_shuffle32x4(v164, v161, 0, 5, 2, 3), 4, 5, 2, 3);
    v167 = v_shuffle32x4(v161, v_shuffle32x4(v163, v164, 0, 5, 2, 3), 4, 5, 2, 3);
    sub_14545b7b0(a3, v70, local_158);
    v168 = *(uint128_t *)local_158;
    v169 = *(uint128_t *)&local_158[16];
    v170 = *(uint128_t *)&local_158[32];
    v171 = v_shuffle32x4(v168, v168, 1, 2, 4, 7);
    v172 = v_shuffle32x4(v169, v169, 2, 0, 5, 7);
    v173 = v_shuffle32x4(v168, v168, 2, 0, 5, 7);
    v174 = v_shuffle32x4(v169, v169, 1, 2, 4, 7);
    v175 = v_shuffle32x4(v170, v170, 2, 0, 5, 7);
    v176 = v_shuffle32x4(v170, v170, 1, 2, 4, 7);
    v177 = v_fmuladd32x4(v_fneg32x4(v174), v173, v_fmul32x4(v171, v172));
    v178 = v_fmuladd32x4(v_fneg32x4(v176), v172, v_fmul32x4(v174, v175));
    v179 = v_fmuladd32x4(v_fneg32x4(v171), v175, v_fmul32x4(v173, v176));
    v180 = v_shuffle32x4(v_fmul32x4(v177, v170), 0, 0, 1, 2, 7);
    v181 = v_shuffle32x4(v179, 0, 0, 4, 1, 5);
    v182 = *(uint32_u *)&local_158[56];
    v183 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
    v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
    v185 = rcpps(v184);
    v186 = local_1b8;
    v187 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v185, v184, u128(0xbf800000bf800000, 0xbf800000bf800000))), v185, v185);
    v188 = v_shuffle32x4(v178, v177, 0, 4, 1, 5);
    v189 = *(uint32_u *)&local_158[52];
    v190 = v_shuffle32x4(v_shuffle32x4(v178, v177, 2, 6, 3, 7), v_shuffle32x4(v179, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v191 = v_shuffle32x4(v188, v181, 0, 4, 1, 5);
    v192 = v_shuffle32x4(v188, v181, 2, 6, 3, 7);
    v193 = *(uint32_u *)&local_158[48];
    v194 = v_fmul32x4(v191, v187);
    v195 = v_fmul32x4(v190, v187);
    v196 = v_fmul32x4(v192, v187);
    v197 = local_1a8;
    v198 = (uint32_t)v194;
    v199 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v190), v_shuffle32x4(v182, v182, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v192, v_shuffle32x4(v189, v189, 0, 0, 0, 0), v_fmul32x4(v191, v_shuffle32x4(v193, v193, 0, 0, 0, 0))))), v187);
    v200 = (uint32_t)v199;
    v201 = (uint32_t)v196;
    v202 = (uint32_t)v195;
    v203 = v_fmuladd32x4(v52, v_shuffle32x4(v196, v196, 2, 2, 6, 6), v_fmuladd32x4(v186, v_shuffle32x4(v196, v196, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v201, v201, 0, 0, 0, 0), v197)));
    v204 = v_fmuladd32x4(v52, v_shuffle32x4(v194, v194, 2, 2, 6, 6), v_fmuladd32x4(v186, v_shuffle32x4(v194, v194, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v198, v198, 0, 0, 0, 0), v197)));
    v205 = v_fmuladd32x4(v52, v_shuffle32x4(v195, v195, 2, 2, 6, 6), v_fmuladd32x4(v186, v_shuffle32x4(v195, v195, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v202, v202, 0, 0, 0, 0), v197)));
    v206 = v_fmuladd32x4(v52, v_shuffle32x4(v199, v199, 2, 2, 6, 6), v_fmuladd32x4(v186, v_shuffle32x4(v199, v199, 1, 1, 5, 5), v_fmuladd32x4(v197, v_shuffle32x4(v200, v200, 0, 0, 0, 0), local_1c8)));
    v207 = (uint32_t)v204;
    v208 = (uint32_t)v205;
    v209 = (uint32_t)v203;
    v210 = (uint32_t)v206;
    *(uint128_t *)a4 = v_fmuladd32x4(v165, v_shuffle32x4(v204, v204, 2, 2, 6, 6), v_fmuladd32x4(v167, v_shuffle32x4(v204, v204, 1, 1, 5, 5), v_fmul32x4(v166, v_shuffle32x4(v207, v207, 0, 0, 0, 0))));
    *(uint128_t *)v60 = v_fmuladd32x4(v165, v_shuffle32x4(v203, v203, 2, 2, 6, 6), v_fmuladd32x4(v167, v_shuffle32x4(v203, v203, 1, 1, 5, 5), v_fmul32x4(v166, v_shuffle32x4(v209, v209, 0, 0, 0, 0))));
    *(uint128_t *)v63 = v_fmuladd32x4(v165, v_shuffle32x4(v205, v205, 2, 2, 6, 6), v_fmuladd32x4(v167, v_shuffle32x4(v205, v205, 1, 1, 5, 5), v_fmul32x4(v166, v_shuffle32x4(v208, v208, 0, 0, 0, 0))));
    *(uint128_t *)v71 = v_fmuladd32x4(v165, v_shuffle32x4(v206, v206, 2, 2, 6, 6), v_fmuladd32x4(v167, v_shuffle32x4(v206, v206, 1, 1, 5, 5), v_fmuladd32x4(v166, v_shuffle32x4(v210, v210, 0, 0, 0, 0), v145)));
    return;
}

void class_146724550::dtor()
{
    this->vt = ((struct class_146724550_vtbl *)((void *)&g_146724550));
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->dtor(); return;
}

uint64_t sub_144ce31a0(struct s_140b21df0_0 *a1, struct s_144ce31a0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct class_14639cab0 *v1;
    uint64_t v2;
    uint64_t local_30;

    local_30 = a3;
    if ((uint8_t)sub_140b21e50(1, ((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 1776) + 464) + 8)))) == 0) {
        sub_140b21df0(a1, 0, 0, 0);
        v1 = NULL;
    } else {
        v1 = (struct class_14639cab0 *)sub_144ce3270(a2);
        sub_140b21df0(a1, v1, 0, 0);
        if (v1 != NULL) {
            sub_145476200(&g_14abbe9a8, a1, a2, &local_30, a4, 0);
            v2 = ((uint64_t)(sub_144e29fc0(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 152) + 128))))));
            v1->vt->vf13__purecall(v1, v2);
        }
    }
    return (uint64_t)v1;
}

void *sub_144ce3270(struct s_144ce3270_0 *a1)
{
    void *v1, *v5, *v13, *v23, *v24;
    uint64_t v2, v4, v14, v16, v17, v18, v19, v22;
    bool v3, v20, v25;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_144ce3270_35 *v15;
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
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe978));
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
    ((struct class_146724550 *)((struct class_146724550 *)v24))->ctor();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, v24, v14)   == 0) {
        VCALL(v24, 0)(v24, 1);
        return NULL;
    }
    *(uint64_u *)(((char *)(v24)) + 56) = a1->f0x8_64;
    return v24;
}
