#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cf0130.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400fac80.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_140133b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140134960.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1404b8350.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408a9ba0.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2d0d0.h"
#include "americas/src/sub_story/game/audio/audio_140d2c420.h"
#include "americas/src/sub_story/game/frontend/frontend_141202140.h"
#include "americas/src/sub_story/game/network/network_1412c5900.h"
#include "americas/src/sub_story/game/audio/audio_141560b50.h"
#include "americas/src/sub_story/game/task/ai_141885e90.h"
#include "americas/src/sub_story/game/scene/scene_1418f8420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acf410.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/text/text_142bb5ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_143400120.h"
#include "americas/src/sub_story/game/camera/camera_143401d50.h"
#include "americas/src/sub_story/game/physics/physics_143ba2810.h"
#include "americas/src/sub_story/game/physics/physics_14489d160.h"
#include "americas/src/sub_story/game/audio/audio_144cb5af0.h"
#include "americas/src/sub_story/game/audio/audio_144cd9c10.h"
#include "americas/src/sub_story/game/audio/audio_144cdac20.h"
#include "americas/src/sub_story/game/audio/audio_144cdac30.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/system/system_144daa490.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/task/ai_1452f95c0.h"
#include "americas/src/sub_story/game/scene/scene_145305f90.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/peds/peds_145476200.h"

struct class_146726250 *class_146726250::ctor()
{
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->ctor(27, 0);
    this->vt = ((struct class_146726250_vtbl *)((void *)&g_146726250));
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    this->f0x90_64 = 0x3f8000003f800000;
    this->f0x98_32 = 0xbf800000;
    this->f0x9c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    this->f0xe0_64 = 0x3f8000003f800000;
    this->f0xe8_32 = 0xbf800000;
    this->f0xec_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    this->f0x130_64 = 0x3f8000003f800000;
    this->f0x138_32 = 0xbf800000;
    this->f0x13c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 320) = v256(0, 0, 0, 0);
    this->f0x180_64 = 0x3f8000003f800000;
    this->f0x188_32 = 0xbf800000;
    this->f0x18c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 400) = v256(0, 0, 0, 0);
    this->f0x1d0_64 = 0x3f8000003f800000;
    this->f0x1d8_32 = 0xbf800000;
    this->f0x1dc_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    this->f0x220_64 = 0x3f8000003f800000;
    this->f0x228_32 = 0xbf800000;
    this->f0x22c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    ((struct class_14667a930 *)((struct class_14667a930 *)((uint64_t)this + 576)))->ctor_2();
    ((struct class_14667a930 *)((struct class_14667a930 *)((uint64_t)this + 632)))->ctor_2();
    ((struct class_14667a930 *)((struct class_14667a930 *)((uint64_t)this + 688)))->ctor_2();
    ((struct class_14667a930 *)((struct class_14667a930 *)((uint64_t)this + 744)))->ctor_2();
    ((struct class_14667a930 *)((struct class_14667a930 *)((uint64_t)this + 800)))->ctor_2();
    ((struct class_14667a930 *)((struct class_14667a930 *)((uint64_t)this + 856)))->ctor_2();
    this->f0x390_32 = 0;
    this->f0x394_8 = 0;
    this->f0x396_8 = this->f0x396_8 | 1;
    return this;
}

struct class_146726250 *class_146726250::deleting_dtor(uint32_t a2)
{
    struct s_144cf0290_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbec98));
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

int32_t class_146726250__vf5(void)
{
    return 928;
}

struct s_144cf0370_16 *class_146726250__vf6(uint64_t a1, struct s_1408a9d80_0 *a2)
{
    struct s_144cf0370_32 *v1;
    struct s_144cf0370_33 *v2;
    struct s_144cf0370_34 *v3;
    struct s_144cf0370_35 *v4;
    struct s_144cf0370_36 *v5;
    struct s_144cf0370_37 *v6;
    struct s_144cf0370_38 *v7;
    struct s_144cf0370_39 *v8;
    struct s_144cf0370_40 *v9;
    struct s_144cf0370_41 *v10;
    struct s_144cf0370_16 *v11;

    sub_1408a9fb0(a2, 11);
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 0, 0,   &v1);
    v1->f0x1c_32 = 0x6686685c;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 1, 2,   &v2);
    v2->f0x24_32 = 0x3ec3bb37;
    v2->f0x10_16 = 3;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 2, 2,   &v3);
    v3->f0x24_32 = 0xafce3373;
    v3->f0x10_16 = 3;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 3, 2,   &v4);
    v4->f0x24_32 = 0xa49bbd43;
    v4->f0x10_16 = 3;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 4, 2,   &v5);
    v5->f0x24_32 = 0xb35aba83;
    v5->f0x10_16 = 3;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 5, 2,   &v6);
    v6->f0x24_32 = 0x34c53e77;
    v6->f0x10_16 = 3;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 9, 0,   &v7);
    v7->f0x1c_32 = 0xb35aba83;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 8, 0,   &v8);
    v8->f0x1c_32 = 0xa49bbd43;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 7, 0,   &v9);
    v9->f0x1c_32 = 0xafce3373;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 6, 0,   &v10);
    v10->f0x1c_32 = 0x3ec3bb37;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 10, 0,   &v11);
    v11->f0x1c_32 = 0x34c53e77;
    return v11;
}

int32_t class_146726250::vf7(void *a2)
{
    struct s_1453d8fb0_0 *v1;
    struct s_144cf04b0_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v77;
    void *v12, *v14, *v15, *v16, *v17, *v18, *v19, *v21, *v22, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v32, *v33, *v35, *v36, *v37, *v38, *v39, *v40, *v42, *v43, *v45, *v46, *v47, *v48, *v49, *v50,
        *v52, *v53, *v55, *v56, *v57, *v58, *v59, *v60, *v62, *v63, *v65, *v66, *v67, *v68, *v69, *v70,
        *v72, *v73, *v75, *v76, *v78, *v79;
    uint8_t v13, v23, v31, v34, v41, v44, v51, v54, v61, v64, v71, v74;
    uint64_t v20;

    v1 = (struct s_1453d8fb0_0 *)this->f0x8_64;
    v2 = (struct s_144cf04b0_32 *)sub_1453d8fb0(v1, 0);
    v3 = this->f0x396_16;
    v4 = (v2->f0x12_8 & 0x20) == 0 ? 0 : v3 & 1;
    v5 = v3 & 0xfffffffe;
    this->f0x396_16 = v4 + v5;
    v6 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v1, 3))) + 18) & 0x20) == 0 ? 0 : v4;
    this->f0x396_16 = v6 + v5;
    v7 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v1, 4))) + 18) & 0x20) == 0 ? 0 : v6;
    this->f0x396_16 = v7 + v5;
    v8 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v1, 1))) + 18) & 0x20) == 0 ? 0 : v7;
    v9 = v5 | v8;
    this->f0x396_16 = v9;
    v10 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v1, 2))) + 18) & 0x20) == 0 ? 0 : v8;
    v11 = v9 & 0xfffffffe;
    this->f0x396_16 = v10 + v11;
    this->f0x396_16 = ((*(uint8_t *)(((char *)(sub_1453d8fb0(v1, 5))) + 18) & 0x20) == 0 ? 0 : v10) | v11;
    v12 = ((char *)(a2)) + 512;
    v13 = *(uint8_t *)v12;
    v14 = ((char *)(a2)) + ((uint64_t)v13 << 3);
    *(uint32_u *)v14 = 0;
    *(uint8_t *)(((char *)(v14)) + 4) = 0;
    v15 = ((char *)(v14)) + 6;
    *(uint8_t *)v15 = *(uint8_t *)v15 & 0xfc;
    v16 = ((char *)(a2)) + 515;
    *(uint8_t *)(((char *)(v14)) + 5) = *(uint8_t *)v16;
    v17 = ((char *)(a2)) + 513;
    *(uint8_t *)v17 = *(uint8_t *)v17 + 1;
    v18 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v13 + 1) << 3);
    *(uint32_u *)v18 = 1;
    *(uint8_t *)(((char *)(v18)) + 4) = 0;
    v19 = ((char *)(v18)) + 6;
    *(uint8_t *)v19 = *(uint8_t *)v19 & 0xfc;
    *(uint8_t *)(((char *)(v18)) + 5) = *(uint8_t *)v16;
    v20 = (uint64_t)v13 + 2;
    *(uint8_t *)v17 = *(uint8_t *)v17 + 1;
    v21 = ((char *)(a2)) + ((uint64_t)(uint8_t)v20 << 3);
    *(uint32_u *)v21 = 0;
    *(uint8_t *)(((char *)(v21)) + 4) = 6;
    v22 = ((char *)(v21)) + 6;
    *(uint8_t *)v22 = (*(uint8_t *)v22 & 0xfc) | 2;
    v23 = *(uint8_t *)v16;
    *(uint8_t *)(((char *)(v21)) + 5) = v23;
    *(uint8_t *)v16 = v23 + 1;
    v24 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v13 + 3) << 3);
    *(uint32_u *)v24 = 0;
    *(uint8_t *)(((char *)(v24)) + 4) = 0;
    v25 = ((char *)(v24)) + 6;
    *(uint8_t *)v25 = (*(uint8_t *)v25 & 0xfc) + 1;
    *(uint8_t *)(((char *)(v24)) + 5) = *(uint8_t *)v16;
    v26 = ((char *)(a2)) + 514;
    *(uint8_t *)v26 = *(uint8_t *)v26 + 1;
    v27 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v13 + 4) << 3);
    *(uint32_u *)v27 = 4;
    *(uint8_t *)(((char *)(v27)) + 4) = 0;
    v28 = ((char *)(v27)) + 6;
    *(uint8_t *)v28 = *(uint8_t *)v28 & 0xfc;
    *(uint8_t *)(((char *)(v27)) + 5) = *(uint8_t *)v16;
    *(uint8_t *)v17 = *(uint8_t *)v17 + 1;
    v29 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v13 + 5) << 3);
    *(uint32_u *)v29 = 0x30003;
    *(uint8_t *)(((char *)(v29)) + 4) = 0;
    v30 = ((char *)(v29)) + 6;
    *(uint8_t *)v30 = (*(uint8_t *)v30 & 0xfc) | 2;
    v31 = *(uint8_t *)v16;
    *(uint8_t *)(((char *)(v29)) + 5) = v31;
    *(uint8_t *)v16 = v31 + 1;
    v32 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v13 + ((v20 & 0xffffffffffffff00) | 6)) << 3);
    *(uint32_u *)v32 = 0x80008;
    *(uint8_t *)(((char *)(v32)) + 4) = 6;
    v33 = ((char *)(v32)) + 6;
    *(uint8_t *)v33 = (*(uint8_t *)v33 & 0xfc) | 2;
    v34 = *(uint8_t *)v16;
    *(uint8_t *)(((char *)(v32)) + 5) = v34;
    *(uint8_t *)v16 = v34 + 1;
    v35 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v13 + 7) << 3);
    *(uint32_u *)v35 = 0;
    *(uint8_t *)(((char *)(v35)) + 4) = 0;
    v36 = ((char *)(v35)) + 6;
    *(uint8_t *)v36 = (*(uint8_t *)v36 & 0xfc) + 1;
    *(uint8_t *)(((char *)(v35)) + 5) = *(uint8_t *)v16;
    *(uint8_t *)v26 = *(uint8_t *)v26 + 1;
    v37 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v13 + 8) << 3);
    *(uint32_u *)v37 = 5;
    *(uint8_t *)(((char *)(v37)) + 4) = 0;
    v38 = ((char *)(v37)) + 6;
    *(uint8_t *)v38 = *(uint8_t *)v38 & 0xfc;
    *(uint8_t *)(((char *)(v37)) + 5) = *(uint8_t *)v16;
    *(uint8_t *)v17 = *(uint8_t *)v17 + 1;
    v39 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v13 + 9) << 3);
    *(uint32_u *)v39 = 0x40004;
    *(uint8_t *)(((char *)(v39)) + 4) = 0;
    v40 = ((char *)(v39)) + 6;
    *(uint8_t *)v40 = (*(uint8_t *)v40 & 0xfc) | 2;
    v41 = *(uint8_t *)v16;
    *(uint8_t *)(((char *)(v39)) + 5) = v41;
    *(uint8_t *)v16 = v41 + 1;
    v42 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v13 + 10) << 3);
    *(uint32_u *)v42 = 0x90009;
    *(uint8_t *)(((char *)(v42)) + 4) = 6;
    v43 = ((char *)(v42)) + 6;
    *(uint8_t *)v43 = (*(uint8_t *)v43 & 0xfc) | 2;
    v44 = *(uint8_t *)v16;
    *(uint8_t *)(((char *)(v42)) + 5) = v44;
    *(uint8_t *)v16 = v44 + 1;
    v45 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v13 + 11) << 3);
    *(uint32_u *)v45 = 0;
    *(uint8_t *)(((char *)(v45)) + 4) = 0;
    v46 = ((char *)(v45)) + 6;
    *(uint8_t *)v46 = (*(uint8_t *)v46 & 0xfc) + 1;
    *(uint8_t *)(((char *)(v45)) + 5) = *(uint8_t *)v16;
    *(uint8_t *)v26 = *(uint8_t *)v26 + 1;
    v47 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v13 + 12) << 3);
    *(uint32_u *)v47 = 2;
    *(uint8_t *)(((char *)(v47)) + 4) = 0;
    v48 = ((char *)(v47)) + 6;
    *(uint8_t *)v48 = *(uint8_t *)v48 & 0xfc;
    *(uint8_t *)(((char *)(v47)) + 5) = *(uint8_t *)v16;
    *(uint8_t *)v17 = *(uint8_t *)v17 + 1;
    v49 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v13 + 13) << 3);
    *(uint32_u *)v49 = 0x10001;
    *(uint8_t *)(((char *)(v49)) + 4) = 0;
    v50 = ((char *)(v49)) + 6;
    *(uint8_t *)v50 = (*(uint8_t *)v50 & 0xfc) | 2;
    v51 = *(uint8_t *)v16;
    *(uint8_t *)(((char *)(v49)) + 5) = v51;
    *(uint8_t *)v16 = v51 + 1;
    v52 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v13 + 14) << 3);
    *(uint32_u *)v52 = 0x60006;
    *(uint8_t *)(((char *)(v52)) + 4) = 6;
    v53 = ((char *)(v52)) + 6;
    *(uint8_t *)v53 = (*(uint8_t *)v53 & 0xfc) | 2;
    v54 = *(uint8_t *)v16;
    *(uint8_t *)(((char *)(v52)) + 5) = v54;
    *(uint8_t *)v16 = v54 + 1;
    v55 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v13 + 15) << 3);
    *(uint32_u *)v55 = 0;
    *(uint8_t *)(((char *)(v55)) + 4) = 0;
    v56 = ((char *)(v55)) + 6;
    *(uint8_t *)v56 = (*(uint8_t *)v56 & 0xfc) + 1;
    *(uint8_t *)(((char *)(v55)) + 5) = *(uint8_t *)v16;
    *(uint8_t *)v26 = *(uint8_t *)v26 + 1;
    v57 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v13 + 16) << 3);
    *(uint32_u *)v57 = 3;
    *(uint8_t *)(((char *)(v57)) + 4) = 0;
    v58 = ((char *)(v57)) + 6;
    *(uint8_t *)v58 = *(uint8_t *)v58 & 0xfc;
    *(uint8_t *)(((char *)(v57)) + 5) = *(uint8_t *)v16;
    *(uint8_t *)v17 = *(uint8_t *)v17 + 1;
    v59 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v13 + 17) << 3);
    *(uint32_u *)v59 = 0x20002;
    *(uint8_t *)(((char *)(v59)) + 4) = 0;
    v60 = ((char *)(v59)) + 6;
    *(uint8_t *)v60 = (*(uint8_t *)v60 & 0xfc) | 2;
    v61 = *(uint8_t *)v16;
    *(uint8_t *)(((char *)(v59)) + 5) = v61;
    *(uint8_t *)v16 = v61 + 1;
    v62 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v13 + 18) << 3);
    *(uint32_u *)v62 = 0x70007;
    *(uint8_t *)(((char *)(v62)) + 4) = 6;
    v63 = ((char *)(v62)) + 6;
    *(uint8_t *)v63 = (*(uint8_t *)v63 & 0xfc) | 2;
    v64 = *(uint8_t *)v16;
    *(uint8_t *)(((char *)(v62)) + 5) = v64;
    *(uint8_t *)v16 = v64 + 1;
    v65 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v13 + 19) << 3);
    *(uint32_u *)v65 = 0;
    *(uint8_t *)(((char *)(v65)) + 4) = 0;
    v66 = ((char *)(v65)) + 6;
    *(uint8_t *)v66 = (*(uint8_t *)v66 & 0xfc) + 1;
    *(uint8_t *)(((char *)(v65)) + 5) = *(uint8_t *)v16;
    *(uint8_t *)v26 = *(uint8_t *)v26 + 1;
    v67 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v13 + 20) << 3);
    *(uint32_u *)v67 = 6;
    *(uint8_t *)(((char *)(v67)) + 4) = 0;
    v68 = ((char *)(v67)) + 6;
    *(uint8_t *)v68 = *(uint8_t *)v68 & 0xfc;
    *(uint8_t *)(((char *)(v67)) + 5) = *(uint8_t *)v16;
    *(uint8_t *)v17 = *(uint8_t *)v17 + 1;
    v69 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v13 + 21) << 3);
    *(uint32_u *)v69 = 0x50005;
    *(uint8_t *)(((char *)(v69)) + 4) = 0;
    v70 = ((char *)(v69)) + 6;
    *(uint8_t *)v70 = (*(uint8_t *)v70 & 0xfc) | 2;
    v71 = *(uint8_t *)v16;
    *(uint8_t *)(((char *)(v69)) + 5) = v71;
    *(uint8_t *)v16 = v71 + 1;
    v72 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v13 + 22) << 3);
    *(uint32_u *)v72 = 0xa000a;
    *(uint8_t *)(((char *)(v72)) + 4) = 6;
    v73 = ((char *)(v72)) + 6;
    *(uint8_t *)v73 = (*(uint8_t *)v73 & 0xfc) | 2;
    v74 = *(uint8_t *)v16;
    *(uint8_t *)(((char *)(v72)) + 5) = v74;
    *(uint8_t *)v16 = v74 + 1;
    v75 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v13 + 23) << 3);
    *(uint32_u *)v75 = 0;
    *(uint8_t *)(((char *)(v75)) + 4) = 0;
    v76 = ((char *)(v75)) + 6;
    *(uint8_t *)v76 = (*(uint8_t *)v76 & 0xfc) + 1;
    *(uint8_t *)(((char *)(v75)) + 5) = *(uint8_t *)v16;
    *(uint8_t *)v26 = *(uint8_t *)v26 + 1;
    v77 = (uint32_t)v13 + 25;
    v78 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v13 + 24) << 3);
    *(uint32_u *)v78 = 0;
    *(uint8_t *)(((char *)(v78)) + 4) = 0;
    v79 = ((char *)(v78)) + 6;
    *(uint8_t *)v79 = (*(uint8_t *)v79 & 0xfc) + 1;
    *(uint8_t *)(((char *)(v78)) + 5) = *(uint8_t *)v16;
    *(uint8_t *)v12 = v77;
    *(uint8_t *)v26 = *(uint8_t *)v26 + 1;
    return v77;
}

void class_146726250::vf8(struct class_146696f80 *a2)
{
    struct s_144ee2e80_0 *v1;
    void *v2, *v6, *v13, *v19, *v25, *v31, *v37, *v42, *v54, *v56, *v57, *v98, *v99, *v100;
    uint64_t v3, v55, v58;
    struct s_145027180_0 *v4;
    uint128_t v5, v10, v11, v16, v17, v22, v23, v28, v29, v34, v35, v40, v41, v52, v60, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v113;
    uint8_t v7, v12, v18, v24, v30, v36, v44, v45, v48, v101;
    uint32_t v8, v14, v20, v26, v32, v38, v103, v105, v107, v109;
    float v9, v15, v21, v27, v33, v39, v43, v46, v49, v50, v59, v61, v97, v104, v106, v108, v110, v111,
        v112;
    struct s_144cf0a80_32 *v47;
    bool v51, v102;
    struct s_144cf0a80_33 *v53;
    uint8_t local_279;
    uint64_t local_278;
    uint8_t local_26c[116];
    uint8_t local_1f8[64];
    uint128_t local_1b8;
    uint8_t local_1a8[20];
    uint8_t local_188[20];
    uint8_t local_168[20];
    uint8_t local_148[20];
    uint8_t local_128[52];

    if (this->f0x394_8 == 255) {
        return;
    }
    if ((uint8_t)sub_140005970(this->f0x396_16) == 0) {
        return;
    }
    v1 = (struct s_144ee2e80_0 *)this->f0x10_64;
    v2 = (void *)this->f0x18_64;
    *(uint64_u *)&local_26c[20] = ((uint64_u)(sub_144ee2e80(v1, v2, 0)));
    *(uint64_u *)&local_26c[92] = ((uint64_u)(sub_144ee2e80(v1, v2, 3)));
    *(uint64_u *)&local_26c[100] = ((uint64_u)(sub_144ee2e80(v1, v2, 4)));
    *(uint64_u *)&local_26c[60] = ((uint64_u)(sub_144ee2e80(v1, v2, 1)));
    *(uint64_u *)&local_26c[68] = ((uint64_u)(sub_144ee2e80(v1, v2, 2)));
    *(uint64_u *)&local_26c[76] = ((uint64_u)(sub_144ee2e80(v1, v2, 6)));
    *(uint64_u *)&local_26c[84] = ((uint64_u)(sub_144ee2e80(v1, v2, 7)));
    v3 = ((uint64_t)(sub_144ee2e80(v1, v2, 5)));
    v4 = (struct s_145027180_0 *)this->f0x40_64;
    *(uint64_u *)&local_26c[108] = v3;
    v5 = sub_145027180(v4);
    *(uint32_u *)&local_1a8[16] = 0;
    v6 = ((char *)((void *)this)) + 576;
    *(uint128_t *)local_1a8 = 0;
    *(uint128_t *)local_188 = 0;
    *(uint32_u *)&local_188[16] = 0;
    *(uint128_t *)local_168 = 0;
    *(uint32_u *)&local_168[16] = 0;
    *(uint128_t *)local_148 = 0;
    *(uint32_u *)&local_148[16] = 0;
    *(uint128_t *)local_128 = 0;
    *(uint32_u *)&local_128[16] = 0;
    *(uint128_t *)&local_128[32] = 0;
    *(uint32_u *)&local_128[48] = 0;
    v7 = this->f0x9c_8;
    if (!(v7 != 1)) {
        v9 = this->f0x98_f32;
        if (!(v9 >= 0.0f)) {
            v8 = v7;
        } else {
            this->f0x25c_f32 = f32_min_x86(1.0f, v9);
            v8 = 2;
        }
    } else {
        v8 = v7;
    }
    this->f0x268_32 = v8;
    v10 = this->f0x90_64;
    v11 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10);
    this->f0x260_64 = v_select32x4(v_fcmp_olt32x4(0, v10) & v_fcmp_olt32x4(v11, u128(0x447a0000447a0000, 0x447a0000447a0000)), v11, u128(0x447a0000447a0000, 0x447a0000447a0000));
    this->f0x258_32 = v5;
    sub_145305f90(((struct s_140b70680_0 *)(v6)));
    v12 = this->f0xec_8;
    v13 = ((char *)((void *)this)) + 632;
    if (v12 != 1) {
        v14 = v12;
    } else {
        v15 = this->f0xe8_f32;
        if (!(v15 >= 0.0f)) {
            v14 = v12;
        } else {
            this->f0x294_f32 = f32_min_x86(1.0f, v15);
            v14 = 2;
        }
    }
    this->f0x2a0_32 = v14;
    v16 = this->f0xe0_64;
    v17 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16);
    this->f0x298_64 = v_select32x4(v_fcmp_olt32x4(0, v16) & v_fcmp_olt32x4(v17, u128(0x447a0000447a0000, 0x447a0000447a0000)), v17, u128(0x447a0000447a0000, 0x447a0000447a0000));
    this->f0x290_32 = v5;
    sub_145305f90(((struct s_140b70680_0 *)(v13)));
    v18 = this->f0x13c_8;
    v19 = ((char *)((void *)this)) + 688;
    if (v18 != 1) {
        v20 = v18;
    } else {
        v21 = this->f0x138_f32;
        if (!(v21 >= 0.0f)) {
            v20 = v18;
        } else {
            this->f0x2cc_f32 = f32_min_x86(1.0f, v21);
            v20 = 2;
        }
    }
    this->f0x2d8_32 = v20;
    *(ptr_u *)&local_26c[44] = v19;
    v22 = this->f0x130_64;
    v23 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22);
    this->f0x2d0_64 = v_select32x4(v_fcmp_olt32x4(0, v22) & v_fcmp_olt32x4(v23, u128(0x447a0000447a0000, 0x447a0000447a0000)), v23, u128(0x447a0000447a0000, 0x447a0000447a0000));
    this->f0x2c8_32 = v5;
    sub_145305f90(((struct s_140b70680_0 *)(v19)));
    v24 = this->f0x18c_8;
    v25 = ((char *)((void *)this)) + 744;
    if (v24 != 1) {
        v26 = v24;
    } else {
        v27 = this->f0x188_f32;
        if (!(v27 >= 0.0f)) {
            v26 = v24;
        } else {
            this->f0x304_f32 = f32_min_x86(1.0f, v27);
            v26 = 2;
        }
    }
    this->f0x310_32 = v26;
    v28 = this->f0x180_64;
    v29 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28);
    this->f0x308_64 = v_select32x4(v_fcmp_olt32x4(0, v28) & v_fcmp_olt32x4(v29, u128(0x447a0000447a0000, 0x447a0000447a0000)), v29, u128(0x447a0000447a0000, 0x447a0000447a0000));
    this->f0x300_32 = v5;
    sub_145305f90(((struct s_140b70680_0 *)(v25)));
    v30 = this->f0x1dc_8;
    v31 = ((char *)((void *)this)) + 800;
    local_278 = (uint64_t)v13;
    *(ptr_u *)&local_26c[52] = v25;
    if (v30 != 1) {
        v32 = v30;
    } else {
        v33 = this->f0x1d8_f32;
        if (!(v33 >= 0.0f)) {
            v32 = v30;
        } else {
            this->f0x33c_f32 = f32_min_x86(1.0f, v33);
            v32 = 2;
        }
    }
    this->f0x348_32 = v32;
    *(ptr_u *)&local_26c[4] = v31;
    v34 = this->f0x1d0_64;
    v35 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v34);
    this->f0x340_64 = v_select32x4(v_fcmp_olt32x4(0, v34) & v_fcmp_olt32x4(v35, u128(0x447a0000447a0000, 0x447a0000447a0000)), v35, u128(0x447a0000447a0000, 0x447a0000447a0000));
    this->f0x338_32 = v5;
    sub_145305f90(((struct s_140b70680_0 *)(v31)));
    v36 = this->f0x22c_8;
    v37 = ((char *)((void *)this)) + 856;
    if (v36 != 1) {
        v38 = v36;
    } else {
        v39 = this->f0x228_f32;
        if (!(v39 >= 0.0f)) {
            v38 = v36;
        } else {
            this->f0x374_f32 = f32_min_x86(1.0f, v39);
            v38 = 2;
        }
    }
    this->f0x380_32 = v38;
    v40 = this->f0x220_64;
    v41 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v40);
    this->f0x378_64 = v_select32x4(v_fcmp_olt32x4(0, v40) & v_fcmp_olt32x4(v41, u128(0x447a0000447a0000, 0x447a0000447a0000)), v41, u128(0x447a0000447a0000, 0x447a0000447a0000));
    this->f0x370_32 = v5;
    sub_145305f90(((struct s_140b70680_0 *)(v37)));
    sub_144cf2e20(this, a2, 1, ((uint64_t)(local_188)));
    sub_144cf2e20(this, a2, 2, ((uint64_t)(local_168)));
    sub_144cf2e20(this, a2, 3, ((uint64_t)(local_148)));
    sub_144cf2e20(this, a2, 4, ((uint64_t)(local_128)));
    *(uint32_u *)local_26c = 0;
    sub_144cf30c0(this, local_1f8, ((struct s_144cf30c0_2 *)(local_1a8)), local_26c);
    v42 = ((char *)((void *)this)) + 560;
    *(uint128_t *)v42 = *(uint128_t *)local_1f8;
    v43 = this->f0x25c_f32;
    v44 = (uint32_t)v_fcmp_oeq32x4((uint128_t)as_u32(v43), 0x3f800000) | (uint32_t)v_fcmp_oeq32x4((uint128_t)as_u32(v43), 0);
    v45 = v44 & 1;
    if (v45 != 0 || (this->f0x250_8 == 0 && this->f0x251_8 != 1)) {
        v46 = v43;
    } else {
        v46 = as_f32((uint32_t)sub_1400fac80(v6, v43));
    }
    v47 = (struct s_144cf0a80_32 *)local_278;
    if (v46 > 0.0f) {
        v48 = 1;
    } else {
        v48 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v42)) & 7) != 0;
    }
    v49 = *(float_u *)local_26c;
    *(ptr_u *)&local_26c[12] = v37;
    if (v45 == 0) {
        if (this->f0x250_8 != 0 || this->f0x251_8 == 1) {
            v50 = as_f32((uint32_t)sub_1400fac80(v6, v43));
        } else {
            v50 = v43;
        }
        v51 = v49 > v50;
        if (v51) {
            v52 = (uint128_t)as_u32(v49);
        } else {
            v52 = (uint128_t)as_u32(v43);
        }
        if (((v51 | v44) & 1) == 0) {
            if (__builtin_expect(!!(this->f0x250_8 != 0 || this->f0x251_8 == 1), 1)) {
                v52 = sub_1400fac80(v6, v43);
            } else {
                v52 = (uint128_t)as_u32(v43);
            }
        }
    } else {
        v52 = (uint128_t)as_u32(f32_max_x86(v49, v43));
    }
    v53 = ((struct s_140004850_16 *)(*(ptr_u *)&local_26c[20]));
    local_279 = v48;
    *(uint64_u *)&local_1f8[48] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_1f8[56] = 0x7fffffff7fffffff;
    v53->f0x5c_32 = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v52) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v52)));
    *(uint64_u *)&local_1f8[16] = 0x8000000080000000;
    *(uint64_u *)&local_1f8[24] = 0x8000000080000000;
    *(uint64_u *)&local_1f8[32] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_1f8[40] = 0x3fc90fdb3fc90fdb;
    v54 = ((char *)((void *)this)) + 208;
    v55 = 1;
    do {
        v56 = ((char *)(v54)) - 48;
        v57 = ((char *)(v54)) - 16;
        *(v256_u *)v57 = *(v256_u *)v56;
        if (v55 > 2) goto continue_b55;
        v58 = ((uint64_t)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(this->f0x8_64)), (uint16_t)v55))) + 32));
        sub_144db6f00(a2, local_1f8, *(uint32_u *)v58);
        sub_144db6f30(a2, &local_1b8, *(uint32_u *)v58);
        v59 = v47->f0x1c_f32;
        if (v59 != 1.0f && v59 != 0.0f && (v47->f0x10_8 != 0 || v47->f0x11_8 == 1)) {
            v59 = as_f32((uint32_t)sub_1400fac80(v47, v59));
        }
        v60 = *(uint128_t *)local_1f8;
        *(uint128_t *)v57 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v56, v60), v_shuffle32x4((uint128_t)as_u32(v59), (uint128_t)as_u32(v59), 0, 0, 0, 0), v60);
        v61 = v47->f0x1c_f32;
        v62 = *(uint128_t *)(((char *)(v54)) - 32);
        v63 = local_1b8;
        if (v61 != 1.0f && v61 != 0.0f && (v47->f0x10_8 != 0 || v47->f0x11_8 == 1)) {
            v61 = as_f32((uint32_t)sub_1400fac80(v47, v61));
        }
        v64 = v_fmul32x4(v63, v62);
        v65 = *(uint128_t *)&local_1f8[16];
        *(uint128_t *)&local_26c[20] = v62;
        v66 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = v65 ^ v67;
        v69 = v_fmax_x86_32x4(v68, v67);
        v70 = rcpps(v69);
        v71 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v69), v69, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v72 = rsqrtps(v71);
        v73 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v71) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v71);
        v74 = v_fmul32x4(v73, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v69, v70, u128(0xbf800000bf800000, 0xbf800000bf800000))), v70, v70));
        v75 = rcpps(v74);
        v76 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v74 & *(uint128_u *)&local_1f8[48]);
        v77 = v_select32x4(v76, v_fmuladd32x4(v_fmuladd32x4(v74, v75, u128(0xbf800000bf800000, 0xbf800000bf800000)), v75, v_fneg32x4(v75)), v74);
        v78 = v_fmul32x4(v77, v77);
        v79 = v_fmul32x4(v78, v78);
        v80 = v_fmuladd32x4(v_fmul32x4(v77, v_fmul32x4(v79, v79)), v_fmuladd32x4(v78, v_fmuladd32x4(v78, v_fmuladd32x4(v78, v_fmuladd32x4(v78, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v77, v78), v_fmuladd32x4(v78, v_fmuladd32x4(v78, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v76 & ((v65 & v74) | *(uint128_u *)&local_1f8[32]), v77)));
        v81 = v65 ^ v73;
        v82 = (uint128_t)as_u32(1.0f - v61);
        v83 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v67, v68), v_select32x4(v_fcmp_olt32x4(v81, v73), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v69, v65 ^ v69), v_fadd32x4(v80, v_select32x4(v_fcmp_olt32x4(v73, v81), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v80)), v_shuffle32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v61), (uint128_t)as_u32(v61), 0, 0, 0, 0), 0, 4, 1, 5));
        v84 = v_fround_rne32x4(v_fmul32x4(v83, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v85 = v_fmuladd32x4(v84, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v83);
        v86 = v_fmul32x4(v85, v85);
        v87 = v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v88 = rcpps(v73);
        v89 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v84) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v87, v85), v_fmuladd32x4(v_fneg32x4(v85), v87, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v73, v88, u128(0xbf800000bf800000, 0xbf800000bf800000))), v88, v88));
        v90 = v_shuffle32x4(v89, v89, 1, 1, 5, 5);
        v91 = (uint32_t)v89;
        v92 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(v67, v68), v65 ^ v90, v90), *(uint128_u *)&local_26c[20], v_fmul32x4(v63, v_shuffle32x4(v91, v91, 0, 0, 0, 0)));
        v93 = v_fmul32x4(v92, v92);
        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = rsqrtps(v95);
        *(uint128_t *)v54 = v_select32x4(v_fcmp_oeq32x4(v73, v81), v63, v_fmul32x4(v92, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96)));
    continue_b55:
        v47 = ((struct s_144cf0a80_32 *)(((char *)((void *)v47)) + 56));
        v54 = ((char *)(v54)) + 80;
        v55 = v55 + 1;
    } while (v55 != 6);
    v97 = this->f0x294_f32;
    if (v97 != 1.0f) {
        v98 = (void *)local_278;
        v99 = *(ptr_u *)&local_26c[12];
        v100 = *(ptr_u *)&local_26c[4];
        v101 = local_279;
        if (v97 != 0.0f && (this->f0x288_8 != 0 || this->f0x289_8 == 1)) {
            v97 = as_f32((uint32_t)sub_1400fac80(v98, v97));
        }
    } else {
        v101 = local_279;
        v98 = (void *)local_278;
        v100 = *(ptr_u *)&local_26c[4];
        v99 = *(ptr_u *)&local_26c[12];
    }
    v102 = v101 != 0;
    if (v102) {
        v103 = 0x3f800000;
    } else {
        v103 = (uint32_t)-(int32_t)(0.0f < v97) & 0x3f800000;
    }
    *(uint32_u *)(*(uint64_u *)&local_26c[60] + 92) = v103;
    v104 = this->f0x2cc_f32;
    if (v104 != 1.0f && v104 != 0.0f && (this->f0x2c0_8 != 0 || this->f0x2c1_8 == 1)) {
        v104 = as_f32((uint32_t)sub_1400fac80(((void *)(*(uint64_u *)&local_26c[44])), v104));
    }
    if (__builtin_expect(!!(v102), 1)) {
        v105 = 0x3f800000;
    } else {
        v105 = (uint32_t)-(int32_t)(0.0f < v104) & 0x3f800000;
    }
    *(uint32_u *)(*(uint64_u *)&local_26c[68] + 92) = v105;
    v106 = this->f0x294_f32;
    if (v106 != 1.0f && v106 != 0.0f && (this->f0x288_8 != 0 || this->f0x289_8 == 1)) {
        v106 = as_f32((uint32_t)sub_1400fac80(v98, v106));
    }
    if (v102) {
        v107 = 0x3f800000;
    } else {
        v107 = (uint32_t)-(int32_t)(0.0f < v106) & 0x3f800000;
    }
    *(uint32_u *)(*(uint64_u *)&local_26c[76] + 92) = v107;
    v108 = this->f0x294_f32;
    if (v108 != 1.0f && v108 != 0.0f && (this->f0x288_8 != 0 || this->f0x289_8 == 1)) {
        v108 = as_f32((uint32_t)sub_1400fac80(v98, v108));
    }
    if (__builtin_expect(!!(v102), 1)) {
        v109 = 0x3f800000;
    } else {
        v109 = (uint32_t)-(int32_t)(0.0f < v108) & 0x3f800000;
    }
    *(uint32_u *)(*(uint64_u *)&local_26c[84] + 92) = v109;
    v110 = this->f0x304_f32;
    if (v110 != 1.0f && v110 != 0.0f && (this->f0x2f8_8 != 0 || this->f0x2f9_8 == 1)) {
        v110 = as_f32((uint32_t)sub_1400fac80(((void *)(*(uint64_u *)&local_26c[52])), v110));
    }
    *(uint32_u *)(*(uint64_u *)&local_26c[92] + 92) = (uint32_t)~(int32_t)-(int32_t)(v110 < 0.0f) & as_u32(f32_min_x86(1.0f, v110));
    v111 = this->f0x33c_f32;
    if (v111 != 1.0f && v111 != 0.0f && (this->f0x330_8 != 0 || this->f0x331_8 == 1)) {
        v111 = as_f32((uint32_t)sub_1400fac80(v100, v111));
    }
    *(uint32_u *)(*(uint64_u *)&local_26c[100] + 92) = (uint32_t)~(int32_t)-(int32_t)(v111 < 0.0f) & as_u32(f32_min_x86(1.0f, v111));
    v112 = this->f0x374_f32;
    if (v112 != 1.0f && v112 != 0.0f && (this->f0x368_8 != 0 || this->f0x369_8 == 1)) {
        v113 = sub_1400fac80(v99, v112);
    } else {
        v113 = (uint128_t)as_u32(v112);
    }
    *(uint32_u *)(*(uint64_u *)&local_26c[108] + 92) = ~insert128(v113, (uint32_t)-(int32_t)(as_f32((uint32_t)v113) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v113))), 0, 32);
    return;
}

int8_t class_146726250::vf10(uint64_t a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2, v5;
    struct s_144ee2e80_0 *v3;
    void *v4, *v9;
    struct s_144cf1890_32 *v6;
    float v7;
    uint128_t v8;

    if ((uint16_t)a3 > 6) {
        v1 = 1;
    } else {
        switch ((uint64_t)(uint16_t)a3) {
        case 0:
            v2 = ((int8_t (*)(FD_ANYARGS))sub_140005970)(this->f0x396_16, 112);
            return (this->f0x394_8 != 255) & (uint8_t)v2;
        case 1:
            v3 = (struct s_144ee2e80_0 *)this->f0x10_64;
            v4 = (void *)this->f0x18_64;
            v5 = 0;
            break;
        case 2:
            v3 = (struct s_144ee2e80_0 *)this->f0x10_64;
            v4 = (void *)this->f0x18_64;
            v5 = (a3 & 0xffffffffffff0000) | 1;
            break;
        case 3:
            v3 = (struct s_144ee2e80_0 *)this->f0x10_64;
            v4 = (void *)this->f0x18_64;
            v5 = (a3 & 0xffffffffffff0000) | 2;
            break;
        case 4:
            v3 = (struct s_144ee2e80_0 *)this->f0x10_64;
            v4 = (void *)this->f0x18_64;
            v5 = (a3 & 0xffffffffffff0000) | 3;
            break;
        case 5:
            v3 = (struct s_144ee2e80_0 *)this->f0x10_64;
            v4 = (void *)this->f0x18_64;
            v5 = (a3 & 0xffffffffffff0000) | 4;
            break;
        case 6:
            v3 = (struct s_144ee2e80_0 *)this->f0x10_64;
            v4 = (void *)this->f0x18_64;
            v5 = (a3 & 0xffffffffffff0000) | 5;
            break;
        default:
            __unreachable();
        }
        v6 = (struct s_144cf1890_32 *)sub_144ee2e80(v3, v4, v5);
        v7 = v6->f0x5c_f32;
        if (v7 == 1.0f) {
            v8 = (uint128_t)as_u32(v7);
            return as_f32((uint32_t)v8) > 0.0f;
        }
        if (v7 != 0.0f && (v6->f0x50_8 != 0 || v6->f0x51_8 == 1)) {
            v9 = ((char *)((void *)v6)) + 64;
            v8 = ((uint128_t (*)(FD_ANYARGS))sub_1400fac80)(v9, v7,   &v6);
        } else {
            v8 = (uint128_t)as_u32(v7);
        }
        v1 = as_f32((uint32_t)v8) > 0.0f;
    }
    return v1;
}

uint64_t class_146726250::vf11(struct class_146696f80 *a2, uint16_t a3, struct s_144cf2b50_3 *a4)
{
    uint64_t v1;

    v1 = a3;
    if ((uint32_t)(v1 - 1) < 5) {
        return ((uint64_t)(sub_144cf2b50(this, a2, a3, a4)));
    }
    if (a3 != 0) {
        return v1;
    }
    return sub_144cf2710(this, a2, a4);
}

int32_t class_146726250::vf13(struct class_146699e40 *a2)
{
    sub_140b21fa0(((struct class_146720e30 *)(this)), a2);
    sub_144cf24d0(this);
    *(uint64_u *)(((char *)((void *)this)) + 600) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 608) = 0x4100000041000000;
    this->f0x268_64 = 0;
    this->f0x26d_64 = 0;
    this->f0x250_16 = 257;
    *(uint64_u *)(((char *)((void *)this)) + 656) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 664) = 0x4100000041000000;
    this->f0x2a0_64 = 0;
    this->f0x2a5_64 = 0;
    this->f0x288_16 = 257;
    *(uint64_u *)(((char *)((void *)this)) + 712) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 720) = 0x4100000041000000;
    this->f0x2d8_64 = 0;
    this->f0x2dd_64 = 0;
    this->f0x2c0_16 = 257;
    *(uint64_u *)(((char *)((void *)this)) + 768) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 776) = 0x4100000041000000;
    this->f0x310_64 = 0;
    this->f0x315_64 = 0;
    this->f0x2f8_16 = 257;
    *(uint64_u *)(((char *)((void *)this)) + 824) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 832) = 0x4100000041000000;
    this->f0x34d_64 = 0;
    this->f0x348_64 = 0;
    this->f0x330_16 = 257;
    *(uint64_u *)(((char *)((void *)this)) + 880) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 888) = 0x4100000041000000;
    this->f0x385_64 = 0;
    this->f0x380_64 = 0;
    this->f0x368_16 = 257;
    return 0;
}

uint64_t class_146726250::vf14()
{
    return sub_144cf2360(this);
}

int8_t class_146726250::vf17()
{
    struct s_144cf1a90_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_19;

    v1 = (struct s_144cf1a90_32 *)sub_1452f95c0(((struct s_1400cb560_0 *)(this->f0x40_64)));
    sub_144f97b70(((void *)(sub_144d9fa40(v1->f0x9c_32))), &local_19);
    this->f0x394_8 = local_19;
    v2 = sub_1451461e0(v1);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        if (this->f0x394_8 == 0) {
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
    this->f0x394_8 = v3;
    return v2;
}

uint64_t class_146726250::vf18()
{
    uint128_t v1;
    uint64_t v2;

    v1 = ((float (*)(FD_ANYARGS))sub_144cf2100)(this->f0x10_64, this->f0x18_64,   &v2);
    this->f0x390_32 = v1;
    return v2;
}

uint128_t class_146726250::vf23(struct s_140118050_0 *a2)
{
    uint128_t v1, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75;
    void *v2, *v4, *v31;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];

    v1 = *(uint128_t *)a2;
    v2 = ((char *)((void *)a2)) + 16;
    v3 = *(uint128_t *)v2;
    v4 = ((char *)((void *)a2)) + 32;
    v5 = *(uint128_t *)v4;
    v6 = a2->f0x28_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_shuffle32x4(v5, v_shuffle32x4(v1, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v9 = v_shuffle32x4(v_shuffle32x4(v1, v3, 4, 5, 2, 3), v5, 0, 5, 2, 3);
    v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 4);
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
    v12 = v_fadd32x4(v11, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
    v13 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v11), v12, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = rsqrtps(v13);
    v15 = v_shuffle32x4(v_shuffle32x4(v3, v5, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v16 = v_fadd32x4(v15, v10);
    v17 = v_fsub32x4(v15, v10);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v19 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
    v20 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
    v21 = (uint32_t)v18;
    v22 = a2->f0x0_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = a2->f0x14_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = (uint32_t)v_fcmp_olt32x4(0, v12);
    v27 = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v13, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v7) & v_fcmp_olt32x4(v23, v7), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v13, 0, 1, 6, 3), v_shuffle32x4(v18, v18, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v23, v25), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v13, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v13, 4, 1, 2, 3)))));
    sub_1424f4950(this, local_98);
    v28 = *(uint32_u *)local_98;
    v29 = *(uint32_u *)&local_98[4];
    v30 = *(uint32_u *)&local_98[8];
    v31 = ((char *)((void *)a2)) + 48;
    *(uint128_t *)local_98 = v_fmuladd32x4(v5, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v1, v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)v31)));
    local_a8 = *(uint128_t *)local_98;
    sub_1424649b0(this, &local_a8);
    sub_14489d1e0(this, &local_b8);
    v32 = local_b8;
    v33 = v_shuffle32x4(v27, v27, 3, 3, 7, 7);
    v34 = (uint32_t)v27;
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = v_shuffle32x4(v27, v27, 1, 1, 5, 5);
    v37 = v_shuffle32x4(v27, v27, 2, 2, 6, 6);
    v38 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
    v39 = v_shuffle32x4(v38, v32, 0, 5, 2, 7);
    v40 = v_shuffle32x4(v38, v32, 4, 1, 2, 7);
    local_b8 = v_fmuladd32x4(v37, v_shuffle32x4(v40, v40, 1, 0, 7, 6), v_fmuladd32x4(v36, v_shuffle64x2(v32, v38, 1, 2), v_fmuladd32x4(v35, v_shuffle32x4(v39, v39, 3, 2, 5, 4), v_fmul32x4(v33, v32))));
    local_c8 = local_b8;
    sub_143401d50(this, &local_c8);
    sub_1418866a0(this, local_98);
    v41 = *(uint32_u *)local_98;
    v42 = *(uint32_u *)&local_98[4];
    v43 = *(uint32_u *)&local_98[8];
    *(uint128_t *)local_98 = v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)v4, v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)v2, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)v31)));
    local_d8 = *(uint128_t *)local_98;
    sub_144cdac30(this, &local_d8);
    sub_144cdabf0(this, &local_b8);
    v44 = local_b8;
    v45 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
    v46 = v_shuffle32x4(v45, v44, 0, 5, 2, 7);
    v47 = v_shuffle32x4(v45, v44, 4, 1, 2, 7);
    local_b8 = v_fmuladd32x4(v37, v_shuffle32x4(v47, v47, 1, 0, 7, 6), v_fmuladd32x4(v36, v_shuffle64x2(v44, v45, 1, 2), v_fmuladd32x4(v35, v_shuffle32x4(v46, v46, 3, 2, 5, 4), v_fmul32x4(v33, v44))));
    local_e8 = local_b8;
    sub_1409bc790(this, &local_e8);
    sub_140133b40(this, local_98);
    v48 = *(uint32_u *)local_98;
    v49 = *(uint32_u *)&local_98[4];
    v50 = *(uint32_u *)&local_98[8];
    *(uint128_t *)local_98 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_u *)v4, v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)v2, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)v31)));
    local_f8 = *(uint128_t *)local_98;
    sub_140b24a40(this, &local_f8);
    sub_140134960(this, &local_b8);
    v51 = local_b8;
    v52 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
    v53 = v_shuffle32x4(v52, v51, 0, 5, 2, 7);
    v54 = v_shuffle32x4(v52, v51, 4, 1, 2, 7);
    local_b8 = v_fmuladd32x4(v37, v_shuffle32x4(v54, v54, 1, 0, 7, 6), v_fmuladd32x4(v36, v_shuffle64x2(v51, v52, 1, 2), v_fmuladd32x4(v35, v_shuffle32x4(v53, v53, 3, 2, 5, 4), v_fmul32x4(v33, v51))));
    local_108 = local_b8;
    sub_141202140(this, &local_108);
    sub_144cdac10(this, local_98);
    v55 = *(uint32_u *)local_98;
    v56 = *(uint32_u *)&local_98[4];
    v57 = *(uint32_u *)&local_98[8];
    *(uint128_t *)local_98 = v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), *(uint128_u *)v4, v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)v2, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)v31)));
    local_118 = *(uint128_t *)local_98;
    sub_144cdac20(this, &local_118);
    sub_144cdabd0(this, &local_b8);
    v58 = local_b8;
    v59 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
    v60 = v_shuffle32x4(v59, v58, 0, 5, 2, 7);
    v61 = v_shuffle32x4(v59, v58, 4, 1, 2, 7);
    local_b8 = v_fmuladd32x4(v37, v_shuffle32x4(v61, v61, 1, 0, 7, 6), v_fmuladd32x4(v36, v_shuffle64x2(v58, v59, 1, 2), v_fmuladd32x4(v35, v_shuffle32x4(v60, v60, 3, 2, 5, 4), v_fmul32x4(v33, v58))));
    local_128 = local_b8;
    sub_144cdabe0(this, &local_128);
    sub_144cdac00(this, local_98);
    v62 = *(uint32_u *)local_98;
    v63 = *(uint32_u *)&local_98[4];
    v64 = *(uint32_u *)&local_98[8];
    *(uint128_t *)local_98 = v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)v4, v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)v2, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)v31)));
    local_138 = *(uint128_t *)local_98;
    sub_1409c12b0(this, &local_138);
    sub_144cb5af0(this, &local_b8);
    v65 = local_b8;
    v66 = v65 ^ u128(0x8000000080000000, 0x8000000080000000);
    v67 = v_shuffle32x4(v66, v65, 0, 5, 2, 7);
    v68 = v_shuffle32x4(v66, v65, 4, 1, 2, 7);
    local_b8 = v_fmuladd32x4(v37, v_shuffle32x4(v68, v68, 1, 0, 7, 6), v_fmuladd32x4(v36, v_shuffle64x2(v65, v66, 1, 2), v_fmuladd32x4(v35, v_shuffle32x4(v67, v67, 3, 2, 5, 4), v_fmul32x4(v33, v65))));
    local_148 = local_b8;
    sub_1409b7450(this, &local_148);
    sub_143ba2810(this, local_98);
    v69 = *(uint32_u *)local_98;
    v70 = *(uint32_u *)&local_98[4];
    v71 = *(uint32_u *)&local_98[8];
    *(uint128_t *)local_98 = v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), *(uint128_u *)v4, v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), *(uint128_u *)v2, v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v69, v69, 0, 0, 0, 0), *(uint128_u *)v31)));
    sub_140b24b30(this, local_98);
    sub_144cdabb0(this, &local_b8);
    v72 = local_b8;
    v73 = v72 ^ u128(0x8000000080000000, 0x8000000080000000);
    v74 = v_shuffle32x4(v73, v72, 0, 5, 2, 7);
    v75 = v_shuffle32x4(v73, v72, 4, 1, 2, 7);
    local_b8 = v_fmuladd32x4(v37, v_shuffle32x4(v75, v75, 1, 0, 7, 6), v_fmuladd32x4(v36, v_shuffle64x2(v72, v73, 1, 2), v_fmuladd32x4(v35, v_shuffle32x4(v74, v74, 3, 2, 5, 4), v_fmul32x4(v33, v72))));
    return sub_144cdabc0(this, &local_b8);
}

float sub_144cf2100(struct s_144ee2e80_0 *a1, void *a2)
{
    struct s_144cf2100_32 *v1;
    struct s_144cf2100_33 *v2;
    struct s_144cf2100_34 *v3;
    struct s_144cf2100_35 *v4;
    struct s_144cf2100_36 *v5;
    struct s_144cf2100_37 *v6;
    float v7, v8, v9, v10, v11, v12;
    uint128_t v13;

    v1 = (struct s_144cf2100_32 *)sub_144ee2e80(a1, a2, 0);
    v2 = (struct s_144cf2100_33 *)sub_144ee2e80(a1, a2, 3);
    v3 = (struct s_144cf2100_34 *)sub_144ee2e80(a1, a2, 4);
    v4 = (struct s_144cf2100_35 *)sub_144ee2e80(a1, a2, 1);
    v5 = (struct s_144cf2100_36 *)sub_144ee2e80(a1, a2, 2);
    v6 = (struct s_144cf2100_37 *)sub_144ee2e80(a1, a2, 5);
    v7 = v2->f0x5c_f32;
    if (v7 != 1.0f) {
        if (v7 != 0.0f && (v2->f0x50_8 != 0 || v2->f0x51_8 == 1)) {
            v7 = as_f32((uint32_t)((uint128_t (*)(FD_ANYARGS))sub_1400fac80)(((char *)((void *)v2)) + 64, v7, 5));
        }
    }
    v8 = v1->f0x5c_f32;
    if (v8 != 1.0f) {
        if (v8 != 0.0f && (v1->f0x50_8 != 0 || v1->f0x51_8 == 1)) {
            v8 = as_f32((uint32_t)sub_1400fac80(((char *)((void *)v1)) + 64, v8));
        }
    }
    v9 = v3->f0x5c_f32;
    if (v9 != 1.0f) {
        if (v9 != 0.0f && (v3->f0x50_8 != 0 || v3->f0x51_8 == 1)) {
            v9 = as_f32((uint32_t)sub_1400fac80(((char *)((void *)v3)) + 64, v9));
        }
    }
    v10 = v4->f0x5c_f32;
    if (v10 != 1.0f) {
        if (v10 != 0.0f && (v4->f0x50_8 != 0 || v4->f0x51_8 == 1)) {
            v10 = as_f32((uint32_t)sub_1400fac80(((char *)((void *)v4)) + 64, v10));
        }
    }
    v11 = v5->f0x5c_f32;
    if (v11 != 1.0f) {
        if (v11 != 0.0f && (v5->f0x50_8 != 0 || v5->f0x51_8 == 1)) {
            v11 = as_f32((uint32_t)sub_1400fac80(((char *)((void *)v5)) + 64, v11));
        }
    }
    v12 = v6->f0x5c_f32;
    if (__builtin_expect(!!(v12 == 1.0f), 0)) {
        return f32_max_x86(as_f32((uint32_t)(uint128_t)as_u32(v12)), f32_max_x86(v11, f32_max_x86(v10, f32_max_x86(v9, f32_max_x86(v8, v7)))));
    }
    if (v12 != 0.0f && (v6->f0x50_8 != 0 || v6->f0x51_8 == 1)) {
        v13 = sub_1400fac80(((char *)((void *)v6)) + 64, v12);
    } else {
        v13 = (uint128_t)as_u32(v12);
    }
    return f32_max_x86(as_f32((uint32_t)v13), f32_max_x86(v11, f32_max_x86(v10, f32_max_x86(v9, f32_max_x86(v8, v7)))));
}

uint64_t sub_144cf2360(struct class_146726250 *a1)
{
    struct s_144cf2360_41 *v1;
    struct s_144ee2e80_0 *v2;
    void *v3;
    struct s_144cf2360_32 *v4;
    struct s_144cf2360_33 *v5;
    struct s_144cf2360_34 *v6;
    struct s_144cf2360_35 *v7;
    struct s_144cf2360_36 *v8;
    struct s_144cf2360_37 *v9;
    struct s_144cf2360_38 *v10;
    struct s_144cf2360_39 *v11;
    struct s_144cf2360_40 *v12;

    v1 = (struct s_144cf2360_41 *)a1->vt->vf1(a1);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v3 = (void *)a1->f0x18_64;
    v4 = (struct s_144cf2360_32 *)sub_144ee2e80(v2, v3, 0);
    if (v4 != NULL) {
        v4->f0x5c_32 = 0;
        v3 = (void *)a1->f0x18_64;
    }
    v5 = (struct s_144cf2360_33 *)sub_144ee2e80(v2, v3, 1);
    if (v5 != NULL) {
        v5->f0x5c_32 = 0;
        v3 = (void *)a1->f0x18_64;
    }
    v6 = (struct s_144cf2360_34 *)sub_144ee2e80(v2, v3, 2);
    if (v6 != NULL) {
        v6->f0x5c_32 = 0;
        v3 = (void *)a1->f0x18_64;
    }
    v7 = (struct s_144cf2360_35 *)sub_144ee2e80(v2, v3, 3);
    if (v7 != NULL) {
        v7->f0x5c_32 = 0;
        v3 = (void *)a1->f0x18_64;
    }
    v8 = (struct s_144cf2360_36 *)sub_144ee2e80(v2, v3, 4);
    if (v8 != NULL) {
        v8->f0x5c_32 = 0;
        v3 = (void *)a1->f0x18_64;
    }
    v9 = (struct s_144cf2360_37 *)sub_144ee2e80(v2, v3, 6);
    if (v9 != NULL) {
        v9->f0x5c_32 = 0;
        v3 = (void *)a1->f0x18_64;
    }
    v10 = (struct s_144cf2360_38 *)sub_144ee2e80(v2, v3, 7);
    if (v10 != NULL) {
        v10->f0x5c_32 = 0;
        v3 = (void *)a1->f0x18_64;
    }
    v11 = (struct s_144cf2360_39 *)sub_144ee2e80(v2, v3, 8);
    if (v11 != NULL) {
        v11->f0x5c_32 = 0;
        v3 = (void *)a1->f0x18_64;
    }
    v12 = (struct s_144cf2360_40 *)sub_144ee2e80(v2, v3, 9);
    if (v12 != NULL) {
        v12->f0x5c_32 = 0;
        v3 = (void *)a1->f0x18_64;
    }
    v1 = (struct s_144cf2360_41 *)sub_144ee2e80(v2, v3, 10);
    if (v1 != NULL) {
        v1->f0x5c_32 = 0;
    }
    return (uint64_t)v1;
}

void sub_144cf24d0(struct class_146726250 *a1)
{
    void *v1;
    struct s_144ee2e80_0 *v2;
    struct s_144cf24d0_32 *v3;
    struct s_144cf24d0_33 *v4;
    struct s_144cf24d0_34 *v5;
    struct s_144cf24d0_35 *v6;
    struct s_144cf24d0_36 *v7;
    struct s_144cf24d0_37 *v8;
    struct s_144cf24d0_38 *v9;
    struct s_144cf24d0_39 *v10;
    struct s_144cf24d0_40 *v11;
    struct s_144cf24d0_41 *v12;
    struct s_144cf24d0_42 *v13;

    v1 = (void *)a1->f0x18_64;
    v2 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v3 = (struct s_144cf24d0_32 *)sub_144ee2e80(v2, v1, 0);
    if (v3 != NULL) {
        v3->f0x78_8 = 7;
        v3->f0x58_64 = 0;
        v3->f0x68_32 = 2;
        v1 = (void *)a1->f0x18_64;
    }
    v4 = (struct s_144cf24d0_33 *)sub_144ee2e80(v2, v1, 3);
    if (v4 != NULL) {
        v4->f0x68_32 = 2;
        v4->f0x5c_32 = 0;
        v4->f0x78_32 = 0x3f7c28f6;
        v4->f0x80_8 = v4->f0x80_8 & 0xf7;
        v2 = (struct s_144ee2e80_0 *)a1->f0x10_64;
        v1 = (void *)a1->f0x18_64;
    }
    v5 = (struct s_144cf24d0_34 *)sub_144ee2e80(v2, v1, 4);
    if (v5 != NULL) {
        v5->f0x68_32 = 2;
        v5->f0x5c_32 = 0;
        v5->f0x78_32 = 0x3f7c28f6;
        v5->f0x80_8 = v5->f0x80_8 & 0xf7;
        v2 = (struct s_144ee2e80_0 *)a1->f0x10_64;
        v1 = (void *)a1->f0x18_64;
    }
    v6 = (struct s_144cf24d0_35 *)sub_144ee2e80(v2, v1, 1);
    if (v6 != NULL) {
        v6->f0x68_32 = 2;
        v6->f0x5c_32 = 0;
        v6->f0x78_32 = 0x3f7c28f6;
        v6->f0x80_8 = v6->f0x80_8 & 0xf7;
        v2 = (struct s_144ee2e80_0 *)a1->f0x10_64;
        v1 = (void *)a1->f0x18_64;
    }
    v7 = (struct s_144cf24d0_36 *)sub_144ee2e80(v2, v1, 2);
    if (v7 != NULL) {
        v7->f0x68_32 = 2;
        v7->f0x5c_32 = 0;
        v7->f0x78_32 = 0x3f7c28f6;
        v7->f0x80_8 = v7->f0x80_8 & 0xf7;
        v2 = (struct s_144ee2e80_0 *)a1->f0x10_64;
        v1 = (void *)a1->f0x18_64;
    }
    v8 = (struct s_144cf24d0_37 *)sub_144ee2e80(v2, v1, 5);
    if (v8 != NULL) {
        v8->f0x68_32 = 2;
        v8->f0x5c_32 = 0;
        v8->f0x78_32 = 0x3f7c28f6;
        v8->f0x80_8 = v8->f0x80_8 & 0xf7;
        v2 = (struct s_144ee2e80_0 *)a1->f0x10_64;
        v1 = (void *)a1->f0x18_64;
    }
    v9 = (struct s_144cf24d0_38 *)sub_144ee2e80(v2, v1, 6);
    if (v9 != NULL) {
        v9->f0x78_8 = 8;
        v9->f0x68_32 = 2;
        v9->f0x5c_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v10 = (struct s_144cf24d0_39 *)sub_144ee2e80(v2, v1, 7);
    if (v10 != NULL) {
        v10->f0x78_8 = 8;
        v10->f0x68_32 = 2;
        v10->f0x5c_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v11 = (struct s_144cf24d0_40 *)sub_144ee2e80(v2, v1, 8);
    if (v11 != NULL) {
        v11->f0x78_8 = 8;
        v11->f0x68_32 = 2;
        v11->f0x5c_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v12 = (struct s_144cf24d0_41 *)sub_144ee2e80(v2, v1, 9);
    if (v12 != NULL) {
        v12->f0x78_8 = 8;
        v12->f0x68_32 = 2;
        v12->f0x5c_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v13 = (struct s_144cf24d0_42 *)sub_144ee2e80(v2, v1, 10);
    if (v13 != NULL) {
        v13->f0x78_8 = 8;
        v13->f0x68_32 = 2;
        v13->f0x5c_32 = 0;
    }
    return;
}

uint64_t sub_144cf2710(struct class_146726250 *a1, struct s_144f64640_0 *a2, void *a3)
{
    uint64_t v1;
    float v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = sub_144f64580(a2, 0, local_f8);
    v2 = a1->f0x25c_f32;
    if (v2 != 1.0f) {
        if (v2 != 0.0f && (a1->f0x250_8 != 0 || a1->f0x251_8 == 1)) {
            v3 = ((uint128_t (*)(FD_ANYARGS))sub_1400fac80)(((char *)((void *)a1)) + 576, v2,   &v1);
            v2 = as_f32((uint32_t)v3);
        }
    }
    v4 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
    sub_1424f4950(a1, &local_b8);
    v5 = v_fadd32x4(*(uint128_t *)(((char *)((void *)a1)) + 560), *(uint128_u *)&local_f8[16]);
    *(uint128_t *)&local_f8[16] = v_fmuladd32x4(v4, v_fsub32x4(local_b8, v5), v5);
    sub_14489d1e0(a1, &local_c8);
    if ((v_fcmp_une32x4(0, local_c8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        sub_14489d1e0(a1, &local_d8);
        v7 = local_d8;
        v6 = *(uint128_t *)local_f8;
        v8 = v_fmul32x4(v7, v6);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), 0), v7 ^ u128(0x8000000080000000, 0x8000000080000000), v7);
        v11 = v_fmul32x4(v10, v6);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rcpps(v13);
        v15 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
        v16 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v13), v13, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v18);
        v20 = rcpps(v19);
        v21 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
        v22 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v23 = v_select32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20)), v19);
        v24 = v_fmul32x4(v23, v23);
        v25 = v_fmul32x4(v24, v24);
        v26 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v22 & ((v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v23)));
        v27 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v15, v13), v_select32x4(v_fcmp_olt32x4(v21, v18), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v13, v15), v_fadd32x4(v26, v_select32x4(v_fcmp_olt32x4(v18, v21), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v26)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4), v4, 0, 4, 1, 5));
        v28 = v_fround_rne32x4(v_fmul32x4(v27, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v29 = v_fmuladd32x4(v28, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v27);
        v30 = v_fmul32x4(v29, v29);
        v31 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v32 = rcpps(v18);
        v33 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v28) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v31, v29), v_fmuladd32x4(v_fneg32x4(v29), v31, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32));
        v34 = (uint32_t)v33;
        v35 = v_fmuladd32x4(v10, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v6));
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = rsqrtps(v38);
        *(uint128_t *)local_f8 = v_select32x4(v_fcmp_oeq32x4(v21, v18), v6, v_fmul32x4(v35, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39)));
    }
    *(uint128_u *)(((char *)(a3)) + 32) = *(uint128_u *)local_f8;
    *(uint128_u *)(((char *)(a3)) + 48) = *(uint128_u *)&local_f8[16];
    return v1;
}

struct s_144cf2b50_16 *sub_144cf2b50(struct class_146726250 *a1, struct s_144f64640_0 *a2, uint64_t a3, struct s_144cf2b50_3 *a4)
{
    void *v1;
    uint128_t v2, v3, v7;
    struct s_144cf2b50_16 *v4;
    uint32_t v5;
    float v6;

    sub_144cf2c60(a2, ((struct s_1400525e0_33 *)(a4)), ((struct s_1404e8560_0 *)(sub_140d2c930(((void *)(*(uint64_u *)(a1->f0x8_64 + 8))), a4->f0x10_16))));
    v1 = ((char *)((void *)a1)) + ((uint32_t)((uint64_t)(uint16_t)a3 * 5) << 4);
    v2 = *(uint128_t *)(((char *)(v1)) + 112);
    v3 = *(uint128_t *)(((char *)(v1)) + 128);
    a4->f0x2c_32 = 1;
    *(uint128_t *)(((char *)((void *)a4)) + 48) = v2;
    v4 = (struct s_144cf2b50_16 *)sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), (uint16_t)((uint32_t)a3 + 5));
    if ((v_fcmp_une32x4(v3, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v5 = 0;
    } else {
        v6 = a4->f0x5c_f32;
        if (v6 != 1.0f) {
            if (v6 != 0.0f && (a4->f0x50_8 != 0 || a4->f0x51_8 == 1)) {
                v7 = sub_1400fac80(((char *)((void *)a4)) + 64, v6);
            } else {
                v7 = (uint128_t)as_u32(v6);
            }
        } else {
            v7 = (uint128_t)as_u32(v6);
        }
        v5 = ~insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v7))), 0, 32);
    }
    v4->f0x5c_32 = v5;
    *(uint128_t *)(((char *)((void *)v4)) + 32) = v3;
    *(uint128_t *)(((char *)((void *)v4)) + 48) = v2;
    return v4;
}

void sub_144cf2c60(struct s_144f64640_0 *a1, struct s_144cf2c60_1 *a2, struct s_144cf2c60_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20;
    uint32_t v19;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    sub_144daa490(a1, &local_78, a3->f0x20_32);
    v1 = local_78;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4);
    sub_144daa490(a1, &local_88, a3->f0x1c_32);
    v7 = local_88;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fadd32x4(v6, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10));
    sub_144db6f00(a1, &local_98, a3->f0x20_32);
    sub_144db6f00(a1, &local_a8, a3->f0x18_32);
    v13 = v_fsub32x4(local_a8, local_98);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16);
    if ((v_fcmp_uge32x4(v_fmul32x4(v12, u128(0x3f7c28f63f7c28f6, 0x3f7c28f63f7c28f6)), v18) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v19 = 0x3f7c28f6;
    } else {
        v20 = rcpps(v12);
        v19 = v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v18), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    a2->f0x78_32 = v19;
    return;
}

uint64_t sub_144cf2e20(struct class_146726250 *a1, struct s_144f64640_0 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    struct s_144cf2e20_33 *v2;
    void *v3, *v5;
    float v4, v18, v19, v20, v21, v26, v27, v29, v32, v33, v34;
    uint128_t v6, v11, v12, v13, v14, v15, v16, v17, v22, v23, v24, v25, v28, v30, v31, v35;
    struct s_144cf2e20_32 *v7;
    uint32_t v8, v9, v10;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (uint16_t)a3;
    v2 = (struct s_144cf2e20_33 *)(v1 * 56);
    v3 = ((char *)((void *)a1)) + (uint64_t)v2;
    v4 = *(float_u *)(((char *)(v3)) + 604);
    if (v4 != 1.0f) {
        if (v4 != 0.0f) {
            v5 = ((char *)(v3)) + 576;
            if (*(uint8_t *)(((char *)(v3)) + 592) != 0 || *(uint8_t *)(((char *)(v3)) + 593) == 1) {
                v6 = ((uint128_t (*)(FD_ANYARGS))sub_1400fac80)(v5, v4,   &v2);
                a3 = (uint32_t)a3;
            } else {
                v6 = (uint128_t)as_u32(v4);
            }
        } else {
            v6 = (uint128_t)as_u32(v4);
        }
    } else {
        v6 = (uint128_t)as_u32(v4);
    }
    if (f32_lessgreater(as_f32((uint32_t)v6), 0.0f) || f32_unordered(as_f32((uint32_t)v6), 0.0f)) {
        v7 = (struct s_144cf2e20_32 *)sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), (uint16_t)a3);
        v8 = v7->f0x20_32;
        local_e0 = a4;
        v9 = v7->f0x18_32;
        v10 = v7->f0x1c_32;
        sub_144daa490(a2, &local_a8, v8);
        sub_144daa490(a2, &local_b8, v10);
        v11 = local_a8;
        v12 = local_b8;
        v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v19 = as_f32(rsqrtss(as_u32(v18)));
        v20 = as_f32(rsqrtss((uint32_t)v17));
        v21 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v17, as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * as_f32((uint32_t)v17), 0.5f), v20, v20) * as_f32((uint32_t)v17)), 0, 32))) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * v18, 0.5f), v19, v19) * v18));
        sub_144db6f00(a2, &local_c8, v9);
        sub_144db6f00(a2, &local_d8, v8);
        v22 = local_c8;
        v23 = v_fsub32x4(local_d8, v22);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
        v27 = as_f32(rsqrtss(as_u32(v26)));
        v2 = (struct s_144cf2e20_33 *)local_e0;
        v28 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + ((uint32_t)(v1 * 5) << 4) + 80), v22);
        v29 = v21 * f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v26) & as_u32(f32_fma(f32_fma(-0.5f, v27 * v27 * v26, 0.5f), v27, v27) * v26)) / v21, 0.9f);
        v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
        v33 = as_f32(rsqrtss(as_u32(v32)));
        v34 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v32) & as_u32(f32_fma(f32_fma(-0.5f, v33 * v33 * v32, 0.5f), v33, v33) * v32));
        v35 = (uint128_t)as_u32(v34 - v29);
        v2->f0x10_f32 = v34 / v29;
        *(uint128_t *)v2 = v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v28);
    }
    return (uint64_t)v2;
}

void sub_144cf30c0(struct class_146726250 *a1, void *a2, struct s_144cf30c0_2 *a3, void *a4)
{
    float v1, v4, v5, v6;
    uint128_t v2, v3, v7, v8, v9, v10;

    *(uint32_u *)a4 = 0;
    v1 = a1->f0x294_f32;
    v2 = a1->f0x2cc_32;
    if (v1 != 1.0f && v1 != 0.0f && (a1->f0x288_8 != 0 || a1->f0x289_8 == 1)) {
        v1 = as_f32((uint32_t)sub_1400fac80(((char *)((void *)a1)) + 632, v1));
    }
    if (!(v1 > 0.0f) || !(a3->f0x30_f32 > 1.0f)) {
        v3 = 0;
        v1 = 0.0f;
    } else {
        v3 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a3)) + 32));
        *(float_u *)a4 = v1;
        v2 = a1->f0x2cc_32;
    }
    if ((f32_lessgreater(as_f32((uint32_t)v2), 1.0f) || f32_unordered(as_f32((uint32_t)v2), 1.0f)) && (f32_lessgreater(as_f32((uint32_t)v2), 0.0f) || f32_unordered(as_f32((uint32_t)v2), 0.0f)) && (a1->f0x2c0_8 != 0 || a1->f0x2c1_8 == 1)) {
        v4 = as_f32((uint32_t)sub_1400fac80(((char *)((void *)a1)) + 688, v2));
    } else {
        v4 = as_f32((uint32_t)v2);
    }
    if (!(v4 > 0.0f) || !(a3->f0x50_f32 > 1.0f)) {
        v4 = v1;
    } else {
        v3 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a3)) + 64), v3);
        if (!(v4 > v1)) {
            v4 = v1;
        } else {
            *(float_u *)a4 = v4;
        }
    }
    v5 = a1->f0x304_f32;
    if (v5 != 1.0f && v5 != 0.0f && (a1->f0x2f8_8 != 0 || a1->f0x2f9_8 == 1)) {
        v5 = as_f32((uint32_t)sub_1400fac80(((char *)((void *)a1)) + 744, v5));
    }
    if (!(v5 > 0.0f) || !(a3->f0x70_f32 > 1.0f)) {
        v5 = v4;
    } else {
        v3 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a3)) + 96), v3);
        if (!(v5 > v4)) {
            v5 = v4;
        } else {
            *(float_u *)a4 = v5;
        }
    }
    v6 = a1->f0x33c_f32;
    if (v6 != 1.0f && v6 != 0.0f && (a1->f0x330_8 != 0 || a1->f0x331_8 == 1)) {
        v6 = as_f32((uint32_t)sub_1400fac80(((char *)((void *)a1)) + 800, v6));
    }
    if (v6 > 0.0f && a3->f0x90_f32 > 1.0f) {
        v3 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a3)) + 128), v3);
        if (v6 > v5) {
            *(float_u *)a4 = v6;
        }
    }
    v7 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (as_f32((uint32_t)v9) > 0.09f) {
        v10 = rsqrtps(v9);
        v3 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmul32x4(v3, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10));
    }
    *(uint128_t *)a2 = v3;
    return;
}

void class_146726250::dtor()
{
    this->vt = ((struct class_146726250_vtbl *)((void *)&g_146726250));
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->dtor(); return;
}

uint64_t sub_144cf33a0(struct s_140b21df0_0 *a1, struct s_144cf33a0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct class_14639cab0 *v1;
    uint64_t v2;
    uint64_t local_30;

    local_30 = a3;
    if ((uint8_t)sub_140b21e50(27, ((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 1776) + 464) + 8)))) == 0) {
        sub_140b21df0(a1, 0, 25, 0);
        v1 = NULL;
    } else {
        v1 = (struct class_14639cab0 *)sub_144cf3470(a2);
        sub_140b21df0(a1, v1, 25, 0);
        if (v1 != NULL) {
            sub_145476200(&g_14abbeca0, a1, a2, &local_30, a4, 0);
            v2 = ((uint64_t)(sub_144e29fc0(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 152) + 128))))));
            v1->vt->vf13__purecall(v1, v2);
        }
    }
    return (uint64_t)v1;
}

void *sub_144cf3470(struct s_144cf3470_0 *a1)
{
    void *v1, *v5, *v13, *v23, *v24;
    uint64_t v2, v4, v14, v16, v17, v18, v19, v22;
    bool v3, v20, v25;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_144cf3470_35 *v15;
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
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbec98));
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
    ((struct class_146726250 *)((struct class_146726250 *)v24))->ctor();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, v24, v14)   == 0) {
        VCALL(v24, 0)(v24, 1);
        return NULL;
    }
    *(uint64_u *)(((char *)(v24)) + 56) = a1->f0x8_64;
    return v24;
}
