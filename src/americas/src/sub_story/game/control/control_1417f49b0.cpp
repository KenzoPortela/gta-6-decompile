#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f49b0.h"
#include "americas/src/sub_story/game/camera/camera_14002d2d0.h"
#include "americas/src/sub_story/game/task/ai_140548950.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/camera/camera_140b2d0d0.h"
#include "americas/src/sub_story/game/audio/audio_141560b50.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"

struct class_146725b40 *class_146725b40::ctor()
{
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->ctor(28, 0);
    this->vt = ((struct class_146725b40_vtbl *)((void *)&g_146725b40));
    this->f0x280_64 = 0;
    this->f0x288_32 = 0;
    this->f0x334_8 = 0;
    this->f0x335_8 = this->f0x335_8 | 1;
    this->vf14();
    return this;
}

uint64_t class_146725b40::vf14()
{
    v256_t v1, v16, v17, v18;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v21, *v29, *v33;
    struct s_1417f4a10_42 *v19;
    struct s_144ee2e80_0 *v20;
    struct s_1417f4a10_32 *v22;
    struct s_1417f4a10_33 *v23;
    struct s_1417f4a10_34 *v24;
    struct s_1417f4a10_35 *v25;
    uint8_t v26, v30;
    struct s_1417f4a10_36 *v27;
    struct s_1417f4a10_37 *v28;
    struct s_1417f4a10_38 *v31;
    struct s_1417f4a10_39 *v32;
    struct s_1417f4a10_40 *v34;
    struct s_1417f4a10_41 *v35;

    v1 = *(v256_t *)&g_146175f20;
    v2 = ((char *)((void *)this)) + 96;
    *(uint128_t *)v2 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = *(uint128_t *)v2;
    v3 = ((char *)((void *)this)) + 320;
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(((char *)(v3)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 304) = *(uint128_t *)v3;
    *(v256_u *)(((char *)((void *)this)) + 528) = v256(0, 0, 0, 0);
    v4 = ((char *)((void *)this)) + 128;
    *(uint128_t *)v4 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 112) = *(uint128_t *)v4;
    v5 = ((char *)((void *)this)) + 352;
    *(uint64_u *)v5 = 0;
    *(uint64_u *)(((char *)(v5)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 336) = *(uint128_t *)v5;
    v6 = ((char *)((void *)this)) + 160;
    *(uint128_t *)v6 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 144) = *(uint128_t *)v6;
    v7 = ((char *)((void *)this)) + 384;
    *(uint64_u *)v7 = 0;
    *(uint64_u *)(((char *)(v7)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 368) = *(uint128_t *)v7;
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    v8 = ((char *)((void *)this)) + 192;
    *(uint128_t *)v8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 176) = *(uint128_t *)v8;
    v9 = ((char *)((void *)this)) + 416;
    *(uint64_u *)v9 = 0;
    *(uint64_u *)(((char *)(v9)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 400) = *(uint128_t *)v9;
    *(uint128_t *)(((char *)((void *)this)) + 576) = 0;
    v10 = ((char *)((void *)this)) + 224;
    *(uint128_t *)v10 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 208) = *(uint128_t *)v10;
    v11 = ((char *)((void *)this)) + 448;
    *(uint64_u *)v11 = 0;
    *(uint64_u *)(((char *)(v11)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 432) = *(uint128_t *)v11;
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 796) = 0x4248000042480000;
    *(uint64_u *)(((char *)((void *)this)) + 804) = 0x4248000042480000;
    v12 = ((char *)((void *)this)) + 256;
    *(uint128_t *)v12 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 240) = *(uint128_t *)v12;
    v13 = ((char *)((void *)this)) + 480;
    *(uint64_u *)v13 = 0;
    *(uint64_u *)(((char *)(v13)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 464) = *(uint128_t *)v13;
    *(uint128_t *)(((char *)((void *)this)) + 608) = 0;
    this->f0x32c_32 = 0x42480000;
    v14 = ((char *)((void *)this)) + 288;
    *(uint128_t *)v14 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 272) = *(uint128_t *)v14;
    v15 = ((char *)((void *)this)) + 512;
    *(uint64_u *)v15 = 0;
    *(uint64_u *)(((char *)(v15)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 496) = *(uint128_t *)v15;
    v16 = *(v256_t *)&g_14615ab60;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    *(v256_u *)(((char *)((void *)this)) + 652) = v1;
    v17 = *(v256_t *)&g_14615aee0;
    *(v256_u *)(((char *)((void *)this)) + 716) = v16;
    v18 = *(v256_t *)&g_146185a00;
    *(v256_u *)(((char *)((void *)this)) + 684) = v17;
    *(uint64_u *)(((char *)((void *)this)) + 748) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 756) = 0x3f8000003f800000;
    *(v256_u *)(((char *)((void *)this)) + 764) = v18;
    this->f0x330_32 = 0x42480000;
    v19 = (struct s_1417f4a10_42 *)this->vt->vf1(this, 0.0);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v19 == 0), 1)) {
        return (uint64_t)v19;
    }
    v20 = (struct s_144ee2e80_0 *)this->f0x10_64;
    v21 = (void *)this->f0x18_64;
    v22 = (struct s_1417f4a10_32 *)sub_144ee2e80(v20, v21, 3);
    if (v22 != NULL) {
        v22->f0x58_64 = 0;
        v22->f0x68_32 = 0;
        v21 = (void *)this->f0x18_64;
    }
    v23 = (struct s_1417f4a10_33 *)sub_144ee2e80(v20, v21, 5);
    if (v23 != NULL) {
        v23->f0x58_64 = 0;
        v23->f0x68_32 = 0;
        v21 = (void *)this->f0x18_64;
    }
    v24 = (struct s_1417f4a10_34 *)sub_144ee2e80(v20, v21, 4);
    if (v24 != NULL) {
        v24->f0x58_64 = 0;
        v24->f0x68_32 = 0;
        v21 = (void *)this->f0x18_64;
    }
    v25 = (struct s_1417f4a10_35 *)sub_144ee2e80(v20, v21, 6);
    if (v25 != NULL) {
        v25->f0x58_64 = 0;
        v25->f0x68_32 = 0;
        v21 = (void *)this->f0x18_64;
    }
    v26 = this->f0x335_8;
    v27 = (struct s_1417f4a10_36 *)sub_144ee2e80(v20, v21, 7);
    if ((v26 & 1) == 0) {
        if (v27 != NULL) {
            v27->f0x58_64 = 0;
            v27->f0x68_32 = 0;
            v21 = (void *)this->f0x18_64;
        }
        v28 = (struct s_1417f4a10_37 *)sub_144ee2e80(v20, v21, 9);
        if (v28 != NULL) {
            v28->f0x58_64 = 0;
            v28->f0x68_32 = 0;
        }
    } else if (v27 != NULL) {
        v27->f0x1a0_32 = 0;
        v27->f0x488_32 = 0;
    }
    v29 = (void *)this->f0x18_64;
    v30 = this->f0x335_8;
    v31 = (struct s_1417f4a10_38 *)sub_144ee2e80(v20, v29, 8);
    if ((v30 & 1) == 0) {
        if (v31 != NULL) {
            v31->f0x58_64 = 0;
            v31->f0x68_32 = 0;
            v29 = (void *)this->f0x18_64;
        }
        v32 = (struct s_1417f4a10_39 *)sub_144ee2e80(v20, v29, 10);
        if (v32 != NULL) {
            v32->f0x58_64 = 0;
            v32->f0x68_32 = 0;
        }
    } else if (v31 != NULL) {
        v31->f0x1a0_32 = 0;
        v31->f0x488_32 = 0;
    }
    v33 = (void *)this->f0x18_64;
    v34 = (struct s_1417f4a10_40 *)sub_144ee2e80(v20, v33, 0);
    if (v34 != NULL) {
        v34->f0x58_64 = 0;
        v34->f0x68_32 = 0;
        v33 = (void *)this->f0x18_64;
    }
    v35 = (struct s_1417f4a10_41 *)sub_144ee2e80(v20, v33, 1);
    if (v35 != NULL) {
        v35->f0x58_64 = 0;
        v35->f0x68_32 = 0;
        v33 = (void *)this->f0x18_64;
    }
    v19 = (struct s_1417f4a10_42 *)sub_144ee2e80(v20, v33, 2);
    if (v19 != NULL) {
        v19->f0x58_64 = 0;
        v19->f0x68_32 = 0;
    }
    return (uint64_t)v19;
}
