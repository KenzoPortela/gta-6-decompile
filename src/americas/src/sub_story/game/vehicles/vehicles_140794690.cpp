#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/audio/audio_140084520.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/control/control_14044e500.h"
#include "americas/src/sub_story/game/streaming/streaming_140555680.h"
#include "americas/src/sub_story/game/task/ai_14055dce0.h"
#include "americas/src/sub_story/game/physics/physics_140673a00.h"
#include "americas/src/sub_story/game/control/control_140a17250.h"
#include "americas/src/sub_story/game/system/system_140f9e2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141286510.h"
#include "americas/src/sub_story/game/network/network_1412de9c0.h"
#include "americas/src/sub_story/game/physics/physics_141f97f40.h"
#include "americas/src/sub_story/game/streaming/streaming_141f98080.h"
#include "americas/src/sub_story/game/physics/physics_14269be90.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/audio/audio_144e65220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1450f7570.h"
#include "americas/src/sub_story/game/audio/audio_1450f75c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f7620.h"
#include "americas/src/sub_story/game/task/ai_1452fc3f0.h"
#include "americas/src/sub_story/game/physics/physics_1453e11f0.h"
#include "americas/src/sub_story/game/peds/peds_1455b1870.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14618cd18 *sub_140794690(struct s_140794690_0 *a1)
{
    struct s_140794690_32 *v1;
    struct class_14618cd18 *v2;
    uint8_t local_30[24];

    v1 = (struct s_140794690_32 *)a1->f0x0_64;
    v2 = (struct class_14618cd18 *)v1->f0x8_64;
    sub_1450f7620(((struct s_1401cbc20_1 *)(local_30)), v1, a1->f0x10_64, a1->f0x8_32);
    if (v2 != NULL) {
        ((struct class_14618cd18 *)(v2))->ctor(local_30);
    }
    sub_1450f75c0(((void *)(a1->f0x0_64)));
    *(uint64_u *)a1->f0x0_64 = 0;
    sub_1450f7570(*(uint64_u *)&local_30[16]);
    return v2;
}

struct class_14618cd18 *class_14618cd18::ctor(void *a2)
{
    this->ctor_2(a2);
    this->vt = ((struct class_14618cd18_vtbl *)((void *)&g_14618cd18));
    sub_1452fc440(((char *)((void *)this)) + 248);
    sub_140794730(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 240);
    return this;
}

void sub_140794730(void *a1, void *a2)
{
    struct s_140794730_32 *v1;
    uint16_t v2;
    uint32_t v3;
    uint64_t v4, v5, v6;

    if (*(uint64_u *)a2 == 0) {
        return;
    }
    sub_140038160(a1, a2);
    v1 = ((struct s_140794730_32 *)(*(ptr_u *)a2));
    v2 = v1->f0x6_16;
    if (v2 != 0) {
        v3 = v1->f0x4_32;
        v4 = (uint16_t)((uint16_t)v3 > 96 ? v3 : 96);
        v5 = 0;
        do {
            v6 = *(uint64_u *)a2 + *(uint32_u *)(((char *)((void *)v1)) + (v5 << 3) + 16);
            v5 = v5 + 1;
            *(uint64_u *)(v6 + 80) = *(uint32_u *)(v6 + 76) != 0 ? v6 + v4 : 0;
        } while (v2 != v5);
    }
    return;
}

struct class_14618cd18 *class_14618cd18::ctor_2(void *a2)
{
    uint16_t v1, v5, v14;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v11, v12, v16, v18, v22, v23, v28, v30, v31, v36, v37, v39;
    uint8_t v9;
    struct s_1407947a0_33 *v13;
    void *v15, *v21, *v27, *v35, *v38;
    uint128_t v17, v29, v32;
    struct s_1407947a0_34 *v19;
    struct s_1407947a0_35 *v20;
    uint32_t v24, v25, v33;
    int16_t v26, v34;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_14618cd18_vtbl *)((void *)&g_14618cd18));
    sub_14044e500(((char *)((void *)this)) + 16);
    sub_140a17250(((char *)((void *)this)) + 56);
    sub_14269be90(((char *)((void *)this)) + 72);
    sub_1412de9c0(((char *)((void *)this)) + 80);
    sub_141f97f40(((char *)((void *)this)) + 88);
    sub_140555680(((char *)((void *)this)) + 144);
    sub_140f9e2c0(((char *)((void *)this)) + 160);
    sub_144e65220(((char *)((void *)this)) + 168);
    sub_141286510(((char *)((void *)this)) + 232);
    if (this->f0x18_64 != 0) {
        v1 = this->f0x30_16;
        sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 24);
        if (v1 != 0) {
            v2 = this->f0x18_64;
            if (v2 != 0) {
                v3 = (uint64_t)v1 * 272 - 272;
                v4 = 0;
                for (;;) {
                    if (v2 != 0) {
                        ((struct class_1462090c0 *)((struct class_1462090c0 *)(v2 + v4)))->ctor(a2);
                    }
                    if (v3 == v4) break;
                    v2 = this->f0x18_64;
                    v4 = v4 + 272;
                }
            }
        }
    }
    if (this->f0x20_64 != 0) {
        sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 32);
    }
    if (this->f0x28_64 != 0) {
        v5 = this->f0x36_16;
        sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 40);
        if (v5 != 0) {
            v6 = this->f0x28_64;
            if (v6 != 0) {
                v7 = (uint64_t)((uint32_t)((uint64_t)v5 * 5) << 4) - 80;
                v8 = 0;
                for (;;) {
                    if (v6 != 0) {
                        sub_14269bfb0(((struct s_14269bfb0_0 *)(v6 + v8)), a2);
                    }
                    if (v7 == v8) break;
                    v6 = this->f0x28_64;
                    v8 = v8 + 80;
                }
            }
        }
    }
    if (this->f0x98_64 != 0) {
        v9 = this->f0xda_8;
        sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 152);
        if (v9 != 0) {
            v10 = this->f0x98_64;
            if (v10 != 0) {
                v11 = ((uint64_t)v9 << 3) - 8;
                v12 = 0;
                for (;;) {
                    if (v10 != 0) {
                        sub_141f98080(((void *)(v10 + v12)));
                    }
                    if (v11 == v12) break;
                    v10 = this->f0x98_64;
                    v12 = v12 + 8;
                }
            }
        }
    }
    v13 = (struct s_1407947a0_33 *)sub_144f97130(16);
    if (v13 != NULL) {
        v13->f0x0_64 = 0;
        v13->f0x8_8 = 0;
    }
    this->f0x40_64 = (uint64_t)v13;
    v14 = this->f0x30_16;
    if (v14 >= 2) {
        v15 = (void *)this->f0x18_64;
        v16 = (uint64_t)((uint32_t)v14 - 1) * 272;
        v17 = *(uint128_u *)(((char *)(v15)) + 16);
        v18 = 0;
        do {
            *(uint128_u *)(((char *)(v15)) + v18 + 288) = v17;
            v18 = v18 + 272;
        } while (v16 != v18);
    }
    if (this->f0x36_16 > 1023) {
        this->f0x10_64 = 0;
    } else {
        v19 = (struct s_1407947a0_34 *)this->f0x10_64;
        if (v19 != NULL) {
            v20 = ((struct s_140084730_16 *)(*(ptr_u *)&g_149fe6500));
            v19->f0x28_64 = v19->f0x28_64 | v20->f0x1a0_64;
            v19->f0x30_64 = v20->f0x1a8_64;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v21 = (void *)*(uint64_t __seg_gs *)0x58;
        v22 = *(uint64_u *)v21 + 5192;
        v23 = *(uint64_u *)v22;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v21)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v23 = *(uint64_u *)v22;
    }
    *(uint64_u *)v22 = 0;
    sub_1453e11f0(((struct s_14002ca80_1 *)(this)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v22 = v23;
    v24 = this->f0xb8_32;
    if (((uint8_t)v24 & 0x20) != 0) {
        v25 = v24;
    } else {
        v26 = this->f0x34_16;
        if (v26 >= 1) {
            v27 = (void *)this->f0x20_64;
            v28 = (int64_t)v26 * 112;
            __unknown("unlifted vcvtps2ph",   1.0f,   &v29);
            v30 = 0;
            do {
                v31 = (uint64_t)v27 + v30 + 106;
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)v31,   &v32);
                if ((f32_lessgreater(as_f32((uint32_t)v32), 0.0f) | f32_unordered(as_f32((uint32_t)v32), 0.0f)) == 0) {
                    *(uint16_u *)v31 = v29;
                }
                v30 = v30 + 112;
            } while (v28 != v30);
        }
        v33 = v24 | 0x20;
        this->f0xb8_32 = v33;
        v25 = v33;
    }
    if (!((v25 >> 30) & 1)) {
        v34 = this->f0x34_16;
        if (v34 >= 1) {
            v35 = (void *)this->f0x20_64;
            v36 = (int64_t)v34 * 112;
            v37 = 0;
            do {
                v38 = ((char *)(v35)) + v37;
                v39 = *(uint64_u *)v38;
                *(uint64_u *)v38 = ((uint64_t)((uint32_t)v39 & 0x800000) << 12) | (v39 & 0xfffffff7ffffffff);
                v37 = v37 + 112;
            } while (v36 != v37);
        }
        this->f0xb8_32 = v25 | 0x40000000;
    }
    sub_1455b1870(this);
    if (0.0f > this->f0xbc_f32) {
        this->f0xe0_8 = 0;
    }
    return this;
}
