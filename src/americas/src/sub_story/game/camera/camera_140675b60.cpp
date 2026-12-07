#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140675b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140074020.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/audio/audio_1404b52b0.h"
#include "americas/src/sub_story/game/task/ai_1406258e0.h"
#include "americas/src/sub_story/game/peds/peds_1424a8910.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/peds/peds_1451b8d90.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/text/text_14547cd30.h"

int32_t class_1466508f0::vf28()
{
    struct s_140675b60_32 *v1;
    struct s_140675b60_33 *v2;
    uint32_t v3, v4, v24;
    uint64_t v5, v6, v23, v28, v30, v31;
    void *v7, *v27;
    int8_t v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v29;
    struct s_140675b60_34 *v11;
    struct s_140675b60_35 *v25;
    struct s_140675b60_36 *v26;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_140675b60_32 *)this->f0x10_64;
    v2 = (struct s_140675b60_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 1;
    } else {
        sub_144ecfdd0(((struct class_1466503a0 *)(this)));
        v4 = v1->f0x9c_32;
        if ((uint8_t)sub_14501cbf0(v4) != 0) {
            v5 = sub_144d9fa40(v4);
            v6 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
            v7 = (void *)(v5 + v6);
            v8 = *(uint8_t *)(((char *)(v7)) + 24);
            if (__builtin_expect(!!(v8 == 30), 0)) {
                v9 = *(uint8_t *)(((char *)(v7)) + 25);
                if (v9 != 30) {
                    v10 = v9;
                    v11 = ((struct s_140675b60_34 *)(*(ptr_u *)(v5 + ((uint64_t)v10 << 3) + 160)));
                } else {
                    v12 = *(uint8_t *)(((char *)(v7)) + 26);
                    if (v12 != 30) {
                        v13 = v12;
                        v11 = ((struct s_140675b60_34 *)(*(ptr_u *)(v5 + ((uint64_t)v13 << 3) + 160)));
                    } else {
                        v14 = *(uint8_t *)(((char *)(v7)) + 27);
                        if (v14 != 30) {
                            v15 = v14;
                            v11 = ((struct s_140675b60_34 *)(*(ptr_u *)(v5 + ((uint64_t)v15 << 3) + 160)));
                        } else {
                            v16 = *(uint8_t *)(((char *)(v7)) + 28);
                            if (v16 != 30) {
                                v17 = v16;
                                v11 = ((struct s_140675b60_34 *)(*(ptr_u *)(v5 + ((uint64_t)v17 << 3) + 160)));
                            } else {
                                v18 = *(uint8_t *)(((char *)(v7)) + 29);
                                if (v18 != 30) {
                                    v19 = v18;
                                    v11 = ((struct s_140675b60_34 *)(*(ptr_u *)(v5 + ((uint64_t)v19 << 3) + 160)));
                                } else {
                                    v11 = NULL;
                                }
                            }
                        }
                    }
                }
            } else {
                v20 = v8;
                v11 = ((struct s_140675b60_34 *)(*(ptr_u *)(v5 + ((uint64_t)v20 << 3) + 160)));
            }
            v21 = v11->f0x119_8;
            if ((v21 & 0x10) == 0 && ((v11->f0x116_8 == 0 && (v11->f0x11a_8 & 8) != 0) || (v21 & 8) != 0)) {
                sub_1451b8d90(((struct class_1466503a0 *)(this)), v11->f0x10c_32);
            }
        }
        sub_140675ea0(this);
        v22 = 1;
        v23 = sub_14527f5c0(v1, 0, 0, 1);
        v24 = v1->f0x9c_32;
        v25 = (struct s_140675b60_35 *)sub_144f12500(v24);
        v26 = (struct s_140675b60_36 *)sub_144fa1860(v24);
        v27 = (void *)v25->f0x30_64;
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(((void * (*)(FD_ANYARGS))sub_144f124c0)(v27, 0, 0)))   + 776) & 8) == 0), 0)) {
            v22 = (*(uint8_t *)(((char *)(((void * (*)(FD_ANYARGS))sub_144f124c0)(v27, 0, 0)))   + 776) & 2) >> 1;
        }
        v28 = v26->f0xe40_64;
        v29 = ((uint8_t)v23 ^ 1) | v22;
        if (__builtin_expect(!!(v29 != 1 || (v28 & 0x2000000000) == 0), 1)) {
            if (((v29 ^ 1) | !((v28 >> 38) & 1)) == 0) {
                v30 = v28 & 0xffffffbfffffffff;
                v26->f0xe40_64 = v30;
            }
        } else {
            v31 = v28 & 0xffffffdfffffffff;
            if ((v29 & (uint8_t)((uint32_t)(v28 >> 38) & 1)) != 0) {
                v31 = v31 & 0xffffffbfffffffff;
            }
            v26->f0xe40_64 = v31;
        }
        sub_140675e00(*(uint32_u *)(this->f0x10_64 + 156));
        if (__builtin_expect(!!((uint8_t)sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | v2->f0xf45_8, 0) != 0), 0)) {
            v25->f0x215_8 = v25->f0x215_8 | 0x20;
        }
        ((void (*)(FD_ANYARGS))sub_140675d90)(this, 0);
        v3 = 0;
    }
    sub_144ecf9b0();
    return v3;
}

void sub_140675d90(struct class_1466508f0 *a1)
{
    uint8_t v1, v2;
    uint32_t v3;
    uint64_t v4;
    struct s_140315fb0_0 *v5;

    v1 = a1->f0x24c_8;
    v2 = v1;
    if (__builtin_expect(!!((v1 & 2) == 0), 1)) {
        return;
    }
    v3 = *(uint32_u *)(a1->f0x10_64 + 156);
    v4 = ((uint64_t)(sub_144da6540(v3)));
    if (v4 != 0) {
        v5 = (struct s_140315fb0_0 *)sub_14531ddb0(v3);
        if (v5 != NULL) {
            sub_1451d3090(v5, ((struct s_140315ed0_1 *)(v4 + 4832)));
            v2 = a1->f0x24c_8;
        }
    }
    a1->f0x24c_8 = v2 & 0xfd;
    return;
}

void sub_140675e00(uint32_t a1)
{
    struct s_140264ac0_0 *v1;
    void *v2;
    uint8_t v3;
    uint8_t local_29;
    uint8_t local_28[16];

    v1 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(a1))));
    v2 = (void *)(((char *)(sub_144d9f7c0(a1))) + 8080);
    v3 = (uint8_t)sub_140675e90(((struct s_1401013c0_1 *)(v2)));
    local_29 = v3;
    sub_140264ac0(v1, 0x5d49ee49, &local_29, 1);
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_14461bfb0(local_28, ((struct s_1401013c0_1 *)(v2)));
        sub_1404b52b0(v1, 0x93d73270, local_28, 1);
    }
    return;
}

uint64_t sub_140675e90(struct s_145311e80_0 *a1)
{
    return ((uint64_t)(sub_145311e80(a1)));
}

void sub_140675ea0(struct class_1466508f0 *a1)
{
    struct s_140675ea0_32 *v1;
    struct s_140675ea0_33 *v2;
    struct class_1461efe00 *v3;
    uint64_t v4;

    v1 = (struct s_140675ea0_32 *)a1->f0x10_64;
    v2 = (struct s_140675ea0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    v3 = (struct class_1461efe00 *)v2->f0x1f30_64;
    v4 = sub_14527f5c0(v1, 0, 0, 1);
    if (v3 != NULL) {
        if (v3->f0x94_32 == (uint32_t)(uint8_t)v4 + 1) {
            if (v3->f0x99_8 != 0) {
                return;
            }
            sub_14547cd30(((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
        }
        ((void (*)(FD_ANYARGS))sub_140675f80)(v2, 0, 0);
        v4 = (uint32_t)v4;
    }
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        v3 = (struct class_1461efe00 *)sub_144f97130(1200);
        if (v3 == NULL) {
            sub_140675f80(v2, 0); return;
        }
        ((struct class_1461eff00 *)((struct class_1461eff00 *)v3))->ctor();
    } else {
        v3 = (struct class_1461efe00 *)sub_144f97130(624);
        if (v3 == NULL) {
            sub_140675f80(v2, 0); return;
        }
        ((struct class_1461efe00 *)(v3))->ctor();
    }
    sub_140675f80(v2, v3);
    if (v3->f0x99_8 != 0) {
        return;
    }
    sub_14547cd30(((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
}

void sub_140675f80(struct s_140675f80_0 *a1, struct class_1461efe00 *a2)
{
    struct class_1461efe00 *v1, *v3;
    uint64_t v2;

    v1 = (struct class_1461efe00 *)a1->f0x1f30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = a1->f0x8_64 & 0xfffffffffffffff0;
        v1->vt->vf6(v1, v2, v2);
        v3 = (struct class_1461efe00 *)a1->f0x1f30_64;
        if (v3 != NULL) {
            v3->vt->vf0(v3, 1);
        }
    }
    a1->f0x1f30_64 = (uint64_t)a2;
    return;
}

struct class_1461efe00 *class_1461efe00::ctor()
{
    uint128_t v1, v2, v4;
    uint64_t v3;

    ((struct class_1461efd60 *)((struct class_1461efd60 *)this))->ctor();
    this->vt = ((struct class_1461efe00_vtbl *)((void *)&g_1461efe00));
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    v4 = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    *(uint128_t *)(((char *)((void *)this)) + 160) = v4;
    *(uint128_t *)(((char *)((void *)this)) + 176) = v4;
    *(uint128_t *)(((char *)((void *)this)) + 192) = v4;
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 240) = v4;
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 272) = v4;
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 296) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 336) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 368) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 376) = 0x7f8000007f800000;
    *(uint128_t *)(((char *)((void *)this)) + 384) = v4;
    this->f0x214_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 432) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 464) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 496) = v256(0, 0, 0, 0);
    this->f0x210_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 544) = 0x4000000040000000;
    *(uint64_u *)(((char *)((void *)this)) + 552) = 0x4000000040000000;
    this->f0x238_64 = 0;
    this->f0x240_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 584) = 0;
    this->f0x258_64 = 0;
    this->f0x260_64 = 0x1ffffffff;
    this->f0x268_32 = 0;
    this->f0x26c_8 = 0;
    return this;
}
