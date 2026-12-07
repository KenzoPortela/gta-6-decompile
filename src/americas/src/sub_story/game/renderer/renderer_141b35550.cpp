#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b35550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/network/network_1406b1950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/animation/animation_141750c90.h"
#include "americas/src/sub_story/game/task/ai_1417ab1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141806640.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/vfx/vfx_141984d50.h"
#include "americas/src/sub_story/game/renderer/renderer_141991b20.h"
#include "americas/src/sub_story/game/renderer/renderer_141b36290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e13000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e13090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e13270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e13fe0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_145852b30.h"

int32_t sub_141b35550(struct s_141b35550_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t r12;
    struct s_141b35550_32 *v1;
    uint32_t v2, v3, v7, v8, v9, v10, v13, v16, v23, v24, v25, v29, v31, v32, v35;
    struct s_141b35550_33 *v4;
    struct s_141b35550_34 *v5;
    struct s_141b35550_35 *v6;
    uint64_t v11, v14, v15, v18, v19;
    struct s_141b35550_36 *v12;
    bool v17;
    void *v20, *v21;
    struct s_141b35550_37 *v22;
    struct s_141b35550_38 *v26;
    struct s_141b35550_39 *v27;
    uint8_t v28, v30;
    struct s_141b35550_40 *v33, *v34;
    uint32_t local_7c;

    if (__builtin_expect(!!((uint8_t)sub_1406b1950(a1) != 0), 1)) {
        return 0;
    }
    if (*(uint32_u *)&g_14a4b9c6c == *(uint32_u *)&g_14a4b9c68) {
        return 0;
    }
    v1 = (struct s_141b35550_32 *)sub_144e24670(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (!((v2 >> 16) & 1)) {
            v1->f0x10_32 = v2 | 0x10000;
            if (__builtin_expect(!!((v1->f0x30_64 | v1->f0x20_64) != 0), 0)) {
                ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 16);
            }
        }
        if (a2 != 0) {
            v3 = v1->f0x10_32;
            if (((uint8_t)v3 & 8) == 0) {
                v1->f0x10_32 = v3 | 8;
                if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
                    ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 3);
                }
            }
        }
    }
    v4 = (struct s_141b35550_33 *)sub_144dc4490(a1->f0x9c_32);
    if (v4 == NULL) {
        v4 = (struct s_141b35550_33 *)sub_141991b20(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1);
        if (v4 == NULL) {
            return 0;
        }
    }
    sub_141b35a30(v4);
    v5 = (struct s_141b35550_34 *)v4->f0x3e88_64;
    if (v5 == NULL) {
        return 0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a4bbfd0)));
    v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    v8 = (uint32_t)sub_14064b560((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7);
    if (v8 != -1) {
        v9 = *(uint32_u *)&g_14a4bbe78 - 1;
        if (__builtin_expect(!!(v9 != v8), 0)) {
            *(uint32_u *)(g_14a4bbe7c + ((uint64_t)v8 << 2)) = *(uint32_u *)(g_14a4bbe7c + ((uint64_t)v9 << 2));
        }
        v10 = atomic_add32((uint64_t)&g_14a4bbe78, 0xffffffff);
        v11 = (uint32_t)sub_14064b4a0(a1, 1);
        v12 = ((struct s_1417524b0_0 *)(((char *)((void *)g_14a4b9c70)) + ((v11 << 7) + (v11 << 3))));
        sub_1417524b0(v12);
    } else {
        v13 = *(uint32_u *)&g_14a4b9c68;
        v14 = *(uint32_u *)&g_14a4b9c6c;
        for (;;) {
            if ((uint32_t)v14 == v13) {
                v15 = v13;
                break;
            }
            v16 = atomic_cas32((uint64_t)&g_14a4b9c6c, (uint32_t)v14, (uint32_t)(v14 + 1));
            v17 = (uint32_t)v14 == v16;
            v18 = v17 ? v14 : (uint64_t)v16;
            if ((uint32_t)v14 == v16) {
                v15 = (uint32_t)v18;
                v19 = (v15 << 7) + (v15 << 3);
                *(uint32_u *)(g_14a4b9c70 + v19) = 0x1ffff;
                *(uint64_u *)(g_14a4b9c78 + v19) = 0;
                *(uint32_u *)(g_14a4b9c80 + v19) = 1;
                v20 = ((char *)((void *)g_14a4b9c84)) + v19;
                *(v256_u *)v20 = v256(0, 0, 0, 0);
                *(v256_u *)(g_14a4b9ca4 + v19) = v256(0, 0, 0, 0);
                v21 = ((char *)((void *)g_14a4b9cb4)) + v19;
                *(v256_u *)v21 = v256(0, 0, 0, 0);
                *(uint8_t *)v20 = 1;
                *(uint64_u *)(g_14a4b9c88 + v19) = 0x42a0000042200000;
                *(uint8_t *)(g_14a4b9c98 + v19) = 1;
                *(uint64_u *)(g_14a4b9c9c + v19) = 0x4248000042c80000;
                *(uint64_u *)(g_14a4b9c9c + v19 + 8) = 0x41c8000043700000;
                *(uint64_u *)v21 = 0x4248000042c80000;
                *(uint64_u *)(((char *)(v21)) + 8) = 0xc248000043480000;
                *(uint32_u *)(g_14a4b9ccc + v19) = 0x3e4ccccd;
                *(uint8_t *)(g_14a4b9cd0 + v19) = 1;
                *(uint64_u *)(g_14a4b9cd4 + v19) = 0x3f4ccccd3f000000;
                *(uint64_u *)(g_14a4b9cd4 + v19 + 8) = 0x414000003f99999a;
                *(uint64_u *)(g_14a4b9ce4 + v19) = 0x1ffff0001ffff;
                *(uint64_u *)(g_14a4b9ce4 + v19 + 8) = 0;
                break;
            }
            v14 = v18;
        }
        v12 = ((struct s_1417524b0_0 *)(((char *)((void *)g_14a4b9c70)) + ((v15 << 7) + (v15 << 3))));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a4bbfd0)));
    v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v23 = (uint32_t)(((uint64_t)a1 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
    v12->f0x0_32 = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
    if (a4 != 0) {
        v24 = a4;
    } else {
        v24 = (uint32_t)sub_145852b30(a1, a2);
    }
    v25 = (r12 & 0xffffffffffffff00) | 1;
    v12->f0x10_32 = v24;
    v12->f0x15_16 = 0;
    v12->f0x14_8 = 1;
    v12->f0x17_8 = 0;
    *(uint64_u *)(((char *)((void *)v12)) + 24) = 0x42a0000042200000;
    *(uint64_u *)(((char *)((void *)v12)) + 32) = 0;
    v12->f0x28_8 = 1;
    v12->f0x29_16 = 0;
    v12->f0x2b_8 = 0;
    *(uint64_u *)(((char *)((void *)v12)) + 44) = 0x4248000042c80000;
    *(uint64_u *)(((char *)((void *)v12)) + 52) = 0x41c8000043700000;
    v12->f0x3c_64 = 0;
    *(uint64_u *)(((char *)((void *)v12)) + 68) = 0x4248000042c80000;
    *(uint64_u *)(((char *)((void *)v12)) + 76) = 0xc248000043480000;
    v12->f0x54_64 = 0;
    v12->f0x5c_32 = 0x3e4ccccd;
    v12->f0x60_8 = 1;
    v12->f0x61_16 = 0;
    v12->f0x63_8 = 0;
    *(uint64_u *)(((char *)((void *)v12)) + 100) = 0x3f4ccccd3f000000;
    *(uint64_u *)(((char *)((void *)v12)) + 108) = 0x414000003f99999a;
    v12->f0x78_32 = 0x1ffff;
    v12->f0x74_32 = 0x1ffff;
    v12->f0x7c_32 = 0;
    v12->f0x80_32 = (uint32_t)sub_141b35cb0(v12, 0, 3.4028235e38f, 0);
    local_7c = (uint8_t)sub_141807b50() == 0 ? v24 : 5;
    sub_141b36290(v5, &local_7c);
    v26 = (struct s_141b35550_38 *)sub_144eb3750(a1->f0x9c_32);
    if (v26 != NULL) {
        if ((uint8_t)sub_144e238f0(v26->f0x9c_32) != 0) {
            *(uint32_u *)&g_14a4bbf7c = *(uint32_u *)&g_14a4b9c6c - 1;
        }
    }
    if (a2 == 0) {
        return v25;
    }
    v27 = (struct s_141b35550_39 *)v5->f0x2a2c0_64;
    if (v27 == NULL) {
        v28 = 0;
        v29 = 0xbf800000;
        v30 = 0;
        v31 = 0;
        v32 = 0x41200000;
    } else {
        v28 = v27->f0x1a8_8;
        v29 = v27->f0x1ac_32;
        v30 = v27->f0x1b8_8;
        v31 = v27->f0x1b4_32;
        v32 = v27->f0x1b0_32;
    }
    v33 = (struct s_141b35550_40 *)sub_142e13000();
    sub_142e13090(((struct s_142e13090_0 *)(v33)), a2, a1, v28, v32, v31, v30, v29);
    v12->f0x8_64 = (uint64_t)v33;
    sub_142e13270(((struct s_142e13270_0 *)(v33)), a3);
    v34 = (struct s_141b35550_40 *)v12->f0x8_64;
    v35 = a6;
    v34->f0x330_32 = a5;
    v34->f0x340_32 = v35;
    ((void (*)(FD_ANYARGS))sub_142e133b0)(v34, (uint8_t)v35);
    return v25;
}

void sub_141b35a30(struct s_141b35a30_0 *a1)
{
    struct class_1463851e0 *v1;

    if (__builtin_expect(!!(a1->f0x3e88_64 != 0), 0)) {
        return;
    }
    v1 = (struct class_1463851e0 *)sub_144f97130(0x2a8f0);
    ((struct class_1463851e0 *)(v1))->ctor();
    a1->f0x3e88_64 = (uint64_t)v1;
    ((struct class_1463851e0 *)(v1))->sub_141b35aa0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    sub_1417ab240(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2064))), a1); return;
}

void class_1463851e0::sub_141b35aa0(struct s_1400016d0_33 *a2)
{
    uint128_t v1;
    uint128_t local_28;

    this->f0x2a2a0_64 = (uint64_t)a2;
    sub_140378370(a2, &local_28);
    v1 = local_28;
    this->f0x2a2a8_64 = v1;
    this->f0x2a2b0_32 = (uint32_t)(v1 >> 64);
    this->f0x2a8e0_32 = 0;
    return;
}

struct class_1463851e0 *class_1463851e0::ctor()
{
    uint32_t local_c;

    this->vt = ((struct class_1463851e0_vtbl *)((void *)&g_1463851e0));
    ((struct class_146385158 *)((struct class_146385158 *)((uint64_t)this + 16)))->ctor();
    this->f0x13870_64 = 32;
    this->f0x2a280_16 = 0;
    this->f0x2a298_32 = 0x1ffff;
    this->f0x2a2b8_32 = 0;
    this->f0x2a2c0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x2a2a0) = 0;
    this->f0x2a2ad_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0x2a2d0) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 0x2a2d8) = 0x7f8000007f800000;
    *(uint128_t *)(((char *)((void *)this)) + 0x2a2e0) = 0;
    this->f0x2a480_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0x2a490) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 0x2a498) = 0x1ffff0001ffff;
    this->f0x2a4a0_32 = 0x7f7fffff;
    *(uint128_u *)(((char *)((void *)this)) + 0x2a4a4) = 0;
    this->f0x2a4b4_64 = 0;
    this->f0x2a4bc_64 = 0x7f7fffff7f7fffff;
    this->f0x2a4d0_64 = (uint64_t)&g_146385ec8;
    this->f0x2a4f4_32 = 0;
    this->f0x2a4f0_32 = 20;
    this->f0x2a8c0_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0x2a8c8) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 0x2a8d0) = 0x7f7fffff0001ffff;
    this->f0x2a8e0_32 = 0;
    local_c = 1;
    sub_141b36290(this, &local_c);
    return this;
}

struct class_146385158 *class_146385158::ctor()
{
    this->vt = ((struct class_146385158_vtbl *)((void *)&g_146385158));
    this->f0x1c_32 = 0;
    this->f0x14_64 = 0;
    this->f0x10_32 = 20;
    this->f0x107e0_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x107e8) = 0;
    this->f0x107f8_32 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)this)) + 0x10800) = 0;
    this->f0x10810_32 = 0x40066666;
    *(uint128_u *)(((char *)((void *)this)) + 0x10818) = 0;
    this->f0x10828_64 = 0;
    sub_141b35c80(((struct s_141b35c80_0 *)(((char *)((void *)this)) + 0x10830)));
    return this;
}

struct s_141b35c80_0 *sub_141b35c80(struct s_141b35c80_0 *a1)
{
    a1->f0x10_64 = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = 64;
    a1->f0x1820_64 = 64;
    return a1;
}

int32_t sub_141b35cb0(struct s_141b35cb0_0 *a1, void *a2, float a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v7;
    struct s_141b35cb0_32 *v2;
    void *v5, *v6;
    struct s_141b35cb0_33 *v8;
    struct s_141b35de0_2 *v9, *v11;
    struct s_141b35cb0_34 *v10;
    struct s_141b35de0_1 *v12;
    uint64_t v13;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = *(uint32_u *)(((char *)(v6)) + 156);
    v8 = (struct s_141b35cb0_33 *)sub_144eb3640(v7);
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v10 = (struct s_141b35cb0_34 *)v8->f0x3e88_64;
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = (struct s_141b35de0_2 *)v10->f0x2a2c0_64;
            v9 = (struct s_141b35de0_2 *)(v11 == NULL ? (uint64_t)v11 : (uint64_t)v11 + 12);
        }
    }
    v12 = (struct s_141b35de0_1 *)a1->f0x8_64;
    v13 = sub_141b35de0(v1, v12, v9);
    if ((uint32_t)v13 == 0) {
        v13 = sub_141b36050(((struct s_1400016d0_33 *)(v6)), v9);
        if ((uint32_t)v13 == 0) {
            v13 = sub_141b35e90(v1, v12, v9, a2, a3, a4);
            if ((uint32_t)v13 == 0) {
                v13 = (uint32_t)((uint32_t)sub_144e2a3b0(v7) != 1) + 3;
            }
        }
    }
    return v13;
}

int32_t sub_141b35de0(uint32_t a1, struct s_141b35de0_1 *a2, struct s_141b35de0_2 *a3)
{
    struct s_141b35de0_32 *v1;
    uint32_t v2, v3, v6;
    void *v4;
    struct s_141b35de0_33 *v5;

    if (a1 != 0x1ffff) {
        v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
                v4 = (void *)v1->f0x0_64;
                if (v4 != NULL) {
                    v5 = (struct s_141b35de0_33 *)sub_144eb3750(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
                    if (v5 != NULL) {
                        if (__builtin_expect(!!((uint8_t)sub_144e72580(v5->f0x9c_32) != 0), 0)) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return 0;
    }
    v6 = a3->f0x0_32;
    if (v6 == 0) {
        return 0;
    }
    if (!(0.0f > a3->f0x4_f32) || (a2 != NULL && a2->f0x350_8 != 1)) {
        return 0;
    }
    return v6;
}

int32_t sub_141b35e90(uint32_t a1, struct s_141b35e90_1 *a2, struct s_141b35e90_2 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    struct s_141b35e90_32 *v1;
    uint32_t v2, v3, v10, v11, v12;
    void *v4;
    float v5, v8, v9, v14, v17;
    uint64_t v6, v7;
    uint128_t v13, v15, v16;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    if (((a1 == 0x1ffff) | (a2->f0x350_8 != 1)) != 0) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if (__builtin_expect(!!((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)), 0)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (__builtin_expect(!!(v4 == NULL || a4 == NULL), 0)) {
        return 0;
    }
    v5 = as_f32(a5);
    if (__builtin_expect(!!(v5 == 3.4028235e38f), 1)) {
        return 0;
    }
    v6 = a6;
    if (v6 == 0 || a2->f0x0_64 != v6) {
        return 0;
    }
    v7 = v2 * v1->f0x8_32;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v8 = 40.0f;
        v9 = 100.0f;
        v10 = 3;
        v11 = 2;
    } else {
        v12 = a3->f0x0_32;
        if (v12 == 0) {
            return 0;
        }
        v8 = a3->f0x4_f32;
        v9 = a3->f0xc_f32;
        v10 = a3->f0x8_32;
        v11 = v12;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_142e13fe0)(a1, a2,   &v13);
    v14 = as_f32((uint32_t)v13) - v5;
    local_88 = *(uint128_t *)(((char *)(a4)) + 112);
    sub_144dc3790(&local_88, &local_68);
    local_98 = *(uint128_t *)(((char *)(v4)) + v7 + 112);
    sub_144dc3790(&local_98, &local_78);
    v15 = v_fsub32x4(local_68, local_78);
    v16 = v_fmul32x4(v15, v15);
    v17 = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))), v14 * v14);
    return 0.0f > v8 ? v11 : (v8 * v8 > v17 ? v11 : (0.0f > v9 ? v10 : (v14 > -10.0f ? v10 : (v9 * v9 > v17 ? v10 : 0))));
}

int32_t sub_141b36050(struct s_141b36050_0 *a1, struct s_141b36050_1 *a2)
{
    uint32_t v1, v7, v8, v9;
    struct s_141b36050_32 *v2;
    struct s_141b36050_33 *v3;
    uint8_t v4, v13, v14;
    float v5, v6, v18;
    void *v10;
    struct s_141b36050_34 *v11;
    int32_t v12;
    uint128_t v15, v16, v17;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141b36050_32 *)sub_144fe39f0(v1);
    if (v2 != NULL) {
        v3 = (struct s_141b36050_33 *)sub_144eb7510(((struct class_146628a10 *)(v2->f0x78_64)), 497);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            if ((v3->f0x90f_8 & 4) == 0) {
                v4 = 1;
                goto L_b5;
            }
            return 1;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(a1->f0x20_64)), v1) == 0), 1)) {
        return 0;
    }
    v3 = NULL;
    v4 = 0;
L_b5:
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v5 = 60.0f;
        v6 = 100.0f;
        v7 = 2;
        v8 = 3;
    } else {
        v9 = a2->f0x0_32;
        if (__builtin_expect(!!(v9 == 0), 0)) {
            return 0;
        }
        v5 = a2->f0x4_f32;
        v6 = a2->f0xc_f32;
        v7 = v9;
        v8 = a2->f0x8_32;
    }
    v10 = (void *)sub_140649910(v1);
    if (v10 != NULL) {
        v11 = (struct s_141b36050_34 *)sub_14187f9a0(v10, a1);
        if (v11 != NULL) {
            v12 = v11->f0x16c_32;
            if (__builtin_expect(!!(0.0f > v5 || v5 > v11->f0x118_f32), 1)) {
                v13 = v12 < 2;
            } else {
                v13 = 0;
            }
            if (0.0f > v6) {
                v14 = 0;
            } else {
                v14 = !(v6 > v11->f0x118_f32);
            }
            if (v13 != 0) {
                return v12 != 0 ? v7 : (v13 == 0 ? v7 : 1);
            }
            return v8 == 0 ? v8 : ((v14 & 1) == 0 ? v8 : 0);
        }
    }
    if (v4 == 0) {
        return v8;
    }
    if (sub_144dd0bd0(v3->f0x1f0_32) != 0) {
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_68, &local_88);
        local_78 = *(uint128_t *)(sub_144dd0bd0(v3->f0x1f0_32) + 112);
        sub_144dc3790(&local_78, &local_98);
        if (0.0f > v5) {
            return v7;
        }
        v15 = v_fsub32x4(local_88, local_98);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        if (v5 * v5 > v18) {
            return v7;
        }
        return 0.0f > v6 ? v8 : (v6 * v6 > v18 ? v8 : 0);
    }
    return v8;
}
