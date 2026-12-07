#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14317a630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140003d30.h"
#include "americas/src/sub_story/game/scene/scene_140003f60.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400fd650.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_14056e490.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/camera/camera_140a52430.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/vfx/vfx_140e61ca0.h"
#include "americas/src/sub_story/game/physics/physics_141289ca0.h"
#include "americas/src/sub_story/game/audio/audio_1412d13f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412fce20.h"
#include "americas/src/sub_story/game/audio/audio_1415595b0.h"
#include "americas/src/sub_story/game/peds/peds_14161df40.h"
#include "americas/src/sub_story/game/peds/peds_14161e1a0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_1416fd120.h"
#include "americas/src/sub_story/game/frontend/frontend_141a335e0.h"
#include "americas/src/sub_story/game/peds/peds_142db5250.h"
#include "americas/src/sub_story/game/weapons/weapons_14316bec0.h"
#include "americas/src/sub_story/game/scene/scene_143178d00.h"
#include "americas/src/sub_story/game/animation/animation_14317a5f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a2f90.h"
#include "americas/src/sub_story/game/physics/physics_143c8b740.h"
#include "americas/src/sub_story/game/system/system_14467c040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/peds/peds_14506d540.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16c40.h"

struct class_1463cf400 *class_1466936a0__vf1(uint64_t a1, uint64_t a2, uint32_t a3)
{
    struct class_1463cf400 *v1;

    v1 = (struct class_1463cf400 *)sub_144f97130(384);
    if (v1 != NULL) {
        ((struct class_1463cf400 *)(v1))->ctor(a2, a3);
    }
    return v1;
}

struct class_1466936a0 *class_1466936a0::vf2()
{
    struct class_1466936a0 *v1, *v2;

    v1 = (struct class_1466936a0 *)sub_144f97130(16);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_1463cf060 *)((struct class_1463cf060 *)v1))->ctor();
        v1->vt = ((struct class_1466936a0_vtbl *)((void *)&g_1466936a0));
        v1->f0x8_32 = 0;
        v2 = v1;
    }
    sub_14316cfe0(this, v2);
    return v1;
}

struct class_1463cf400 *class_1463cf400::ctor(uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2;

    ((struct class_1463cf160 *)((struct class_1463cf160 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463cf400_vtbl *)((void *)&g_1463cf400));
    this->f0x20_64 = 0x1ffff0001ffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x28_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x30_32 = 0;
    }
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    this->f0x58_32 = 3;
    this->f0x5c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    this->f0x80_32 = 3;
    this->f0x84_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 136) = v256(0, 0, 0, 0);
    this->f0xa8_32 = 3;
    this->f0xac_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    this->f0xd0_32 = 3;
    this->f0xd4_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 216) = v256(0, 0, 0, 0);
    this->f0xf8_32 = 3;
    this->f0xfc_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    this->f0x120_32 = 3;
    this->f0x124_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 296) = v256(0, 0, 0, 0);
    this->f0x148_32 = 3;
    this->f0x14c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 336) = v256(0, 0, 0, 0);
    this->f0x170_32 = 3;
    this->f0x174_8 = 0;
    this->f0x17b_32 = 0;
    this->f0x178_32 = 0;
    return this;
}

struct class_1463cf400 *class_1463cf400::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

uint64_t class_1463cf400__vf1(void)
{
    return (uint64_t)&g_146abacc8;
}

void class_1463cf400::vf2(uint64_t a2)
{
    uint32_t v1, v3;
    struct s_14317a860_32 *v2;

    if (a2 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0x20_32 = v1;
    this->f0x17e_8 = 1;
    sub_14317b1b0(this); return;
}

void class_1463cf400::vf3()
{
    if (this->f0x17c_8 == 1) {
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 56)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 96)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 136)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 176)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 216)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 256)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 296)));
        sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 336)));
        this->f0x17c_8 = 0;
    }
    return;
}

void class_1463cf400::vf4()
{
    sub_14317b1b0(this); return;
}

void class_1463cf400::vf5(struct class_1463cd830 *a2, struct s_14317a940_2 *a3)
{
    uint64_t v1, v6;
    struct s_14317a940_33 *v2;
    uint32_t v3, v5, v8, v9, v10, v12;
    struct s_14317a940_32 *v4;
    struct s_14317a940_34 *v7;
    struct s_14317a940_35 *v11;
    uint64_t local_28;

    if (a3 == NULL) {
        return;
    }
    v1 = VCALL(a3, 2)(a3);
    if (__builtin_expect(!!(v1 != *(uint64_u *)&g_146d86f10), 1)) {
        return;
    }
    if (a2 == NULL) {
        v2 = NULL;
    } else {
        v3 = a3->f0x20_32;
        if (v3 == 0) {
            v2 = NULL;
        } else {
            sub_140240750(a2, &local_28, v3, 1, 0);
            v4 = (struct s_14317a940_32 *)local_28;
            if (v4 == NULL) {
                v2 = NULL;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 17))(v4)   == 0) {
                v2 = NULL;
            } else {
                v2 = (struct s_14317a940_33 *)sub_144dd0bd0(v4->f0x110_32);
            }
        }
    }
    v5 = this->f0x24_32;
    if (v5 == 0x1ffff) {
        v6 = 0;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v5 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v6 = 0;
        } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v6 = 0;
        } else {
            v6 = v8 * v7->f0x8_32 + v7->f0x0_64;
        }
    }
    if (v6 != (uint64_t)v2) {
        this->vt->vf3__purecall(this, 0);
        if (v2 == NULL || v2->f0x30_8 != 3) {
            v10 = 0x1ffff;
        } else {
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v12 = (uint32_t)(((uint64_t)v2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v10 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
        }
        this->f0x24_32 = v10;
    }
    this->f0x28_64 = a3->f0x28_64;
    this->f0x30_32 = a3->f0x30_32;
    this->f0x17d_16 = 257;
    sub_14317b1b0(this); return;
}

uint64_t class_1463cf400::vf6()
{
    uint64_t rax;

    if (__builtin_expect(!!(this->f0x17e_8 == 1 && this->f0x17d_8 != 1), 0)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    rax = ((uint64_t)(sub_14056e490(((struct s_140003910_0 *)(((char *)((void *)this)) + 336)))));
    if ((uint8_t)rax != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    rax = ((uint64_t)(sub_14056e490(((struct s_140003910_0 *)(((char *)((void *)this)) + 296)))));
    if ((uint8_t)rax != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    rax = ((uint64_t)(sub_14056e490(((struct s_140003910_0 *)(((char *)((void *)this)) + 256)))));
    if ((uint8_t)rax != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    rax = ((uint64_t)(sub_14056e490(((struct s_140003910_0 *)(((char *)((void *)this)) + 216)))));
    if ((uint8_t)rax != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    rax = ((uint64_t)(sub_14056e490(((struct s_140003910_0 *)(((char *)((void *)this)) + 176)))));
    if ((uint8_t)rax == 0) {
        rax = ((uint64_t)(sub_14056e490(((struct s_140003910_0 *)(((char *)((void *)this)) + 136)))));
        if ((uint8_t)rax == 0) {
            rax = ((uint64_t)(sub_14056e490(((struct s_140003910_0 *)(((char *)((void *)this)) + 96)))));
            if ((uint8_t)rax == 0) {
                return ((uint64_t)(sub_14056e490(((struct s_140003910_0 *)(((char *)((void *)this)) + 56)))));
            }
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}

void class_1463cf400::vf7(struct s_1400016d0_33 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v6, *v23, *v24;
    struct s_14317ab20_33 *v2;
    uint32_t v3, v5, v7, v8, v10, v11, v14, v15, v17, v18, v20, v21, v22, v26;
    struct s_14317ab20_34 *v4;
    uint64_t v9, v12, v13;
    struct s_14317ab20_35 *v16;
    struct s_14317ab20_37 *v19;
    struct s_141289ca0_0 *v25;
    struct s_140e5ba30_0 *v27;
    uint32_t local_3c;
    uint8_t local_38[4];
    uint32_t local_34;

    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_14317ab20_33 *)a5;
    sub_145d16c40(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), local_38, a2);
    if ((uint8_t)sub_14506d540(a2->f0x9c_32) == 0) {
        sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 0x20045, 0, 1, 5);
    }
    v3 = this->f0x20_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v7 = v4->f0x30_32;
        v6 = (void *)v4->f0x28_64;
        v8 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v5 << 2));
        if ((~v8 & v7) == 0) {
            if ((v8 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v9 = v4->f0x0_64;
                if (v9 != 0) {
                    v10 = v4->f0x8_32;
                    v11 = this->f0x24_32;
                    v12 = v5 * v10 + v9;
                    if (v11 == 0x1ffff) {
                        v13 = 0;
                    } else {
                        v14 = v11 & 0x1ffff;
                        v15 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v14 << 2));
                        if ((~v15 & v7) != 0) {
                            v13 = 0;
                        } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                            v13 = 0;
                        } else {
                            v13 = v9 + v10 * v14;
                        }
                    }
                    sub_1437a2f90(&local_34, ((void *)(v12)), ((void *)(v13)));
                    v16 = (struct s_14317ab20_35 *)sub_1404502a0(local_34);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    local_3c = 112;
                    sub_1404500b0(((void *)(v16->f0x0_64)), ((void *)(v16->f0x8_64)), ((char *)(v1)) + 8, &local_3c, 0);
                }
            }
        }
    }
    v2->f0x10_64 = sub_14317ade0(this, a2);
    v2->f0x19_16 = 257;
    v17 = a2->f0x9c_32;
    if ((uint8_t)sub_1452cd3a0(v17) != 0) {
        return;
    }
    v18 = this->f0x24_32;
    if (v18 == 0x1ffff) {
        return;
    }
    v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v20 = v18 & 0x1ffff;
    v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
    if ((~v21 & v19->f0x30_32) != 0) {
        return;
    }
    v22 = v21 & 0x7fe0000;
    if (v22 != (v18 & 0xfffe0000)) {
        return;
    }
    v23 = (void *)v19->f0x0_64;
    if (v23 == NULL) {
        return;
    }
    v24 = ((char *)(v23)) + v20 * v19->f0x8_32;
    v25 = (struct s_141289ca0_0 *)sub_144f20050(v17);
    if (v25 == NULL) {
        v26 = v17;
    } else {
        sub_141289ca0(v25, ((struct s_1400016d0_33 *)(v24)), ((uint64_t)v22 & 0xffffffffffffff00) | 1, 1, 0, 0);
        v26 = a2->f0x9c_32;
    }
    v27 = (struct s_140e5ba30_0 *)sub_145311f50(v26);
    if (__builtin_expect(!!(v27 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x20045, 1, 1, 1, 1, 5);
        v27 = (struct s_140e5ba30_0 *)sub_145311f50(a2->f0x9c_32);
        if (v27 == NULL) {
            return;
        }
    }
    sub_140e5ba30(v27, ((struct s_1400016d0_33 *)(v24)), 0, 0);
    sub_142db5250(v27, v24); return;
}

uint64_t sub_14317ade0(struct class_1463cf400 *a1, struct s_14317ade0_1 *a2)
{
    struct s_14317ade0_33 *v1;
    uint32_t v2, v4, v5, v14, v28, v32, v35, v36, v37;
    struct s_14317ade0_34 *v3;
    void *v6, *v7, *v16, *v17, *v18, *v19, *v20, *v21, *v30, *v31, *v38;
    struct s_14317ade0_35 *v8;
    uint64_t v9, v10, v11, v12, v15, v23, v24, v25, v26, v29, v39;
    bool v13, v27;
    struct s_14317ade0_37 *v22;
    struct s_145224ba0_1 *v33;
    struct s_14317ade0_38 *v34;
    struct s_1452e2b10_0 *v40;
    uint8_t local_168[269];

    v1 = (struct s_14317ade0_33 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = a1->f0x24_32;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    if (sub_144e58980(a2->f0x9c_32) != 0) {
        return 0;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    *(uint32_u *)&local_168[40] = 0;
    *(v256_u *)&local_168[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_168 = (void *)&g_1466e4b68;
    *(v256_u *)&local_168[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_168[96] = 0x1ffff;
    *(uint128_u *)&local_168[100] = 0;
    *(uint128_u *)&local_168[112] = 0;
    *(uint8_t *)&local_168[268] = 0;
    *(uint32_u *)&local_168[128] = 0xffffff;
    *(uint128_u *)&local_168[136] = 0;
    *(uint32_u *)&local_168[152] = 0;
    *(uint128_t *)&local_168[160] = 0;
    *(uint8_t *)&local_168[176] = 0;
    *(uint128_u *)&local_168[184] = 0;
    *(uint8_t *)&local_168[200] = 0;
    *(uint32_u *)&local_168[224] = 0;
    *(uint128_t *)&local_168[208] = 0;
    *(uint128_t *)&local_168[240] = 0;
    *(uint64_u *)&local_168[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_168)));
    sub_140a51600(((struct class_1466e4b68 *)(local_168)), ((struct s_1400016d0_33 *)(v7)));
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v17);
            }
            ((struct class_146660100 *)((struct class_146660100 *)v17))->ctor(((struct s_1400028d0_0 *)(local_168)));
            v18 = ((char *)(v17)) + 304;
            *(uint32_u *)v18 = *(uint32_u *)v18 | a1->f0x28_32;
            v19 = ((char *)(v17)) + 308;
            *(uint32_u *)v19 = *(uint32_u *)v19 | a1->f0x2c_32;
            v20 = ((char *)(v17)) + 2695;
            *(uint8_t *)v20 = *(uint8_t *)v20 | 4;
            *(uint32_u *)(((char *)(v17)) + 1456) = v1->f0x8_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v21 = ((char *)(v17)) + 1056;
            *(uint8_t *)v21 = *(uint8_t *)v21 | 4;
            if ((uint8_t)sub_1452cd3a0(a2->f0x9c_32) == 0) {
                v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v23 = v22->f0x20_64;
                for (;;) {
                    if ((uint32_t)v23 == 0x1fffe) break;
                    v24 = (uint64_t)(uint32_t)v23 << 2;
                    v25 = (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000);
                    v26 = atomic_cas64((uint64_t)&v22->f0x20_64, v23, v25);
                    v27 = v23 == v26;
                    if (v23 == v26) {
                        v28 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
                        v29 = v22->f0x28_64 + v24;
                        *(uint32_u *)v29 = *(uint32_u *)v29 | v22->f0x30_32;
                        v30 = (void *)v22->f0x0_64;
                        if (v30 == NULL) break;
                        v31 = ((char *)(v30)) + v22->f0x8_32 * (uint32_t)v23;
                        if (v22->f0x18_64 != 0) {
                            sub_14004c030(v22, v31);
                        }
                        v32 = a1->f0x24_32;
                        if (v32 == 0x1ffff) {
                            v33 = NULL;
                        } else {
                            v34 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                            v35 = v32 & 0x1ffff;
                            v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
                            if ((~v36 & v34->f0x30_32) != 0) {
                                v33 = NULL;
                            } else if ((v36 & 0x7fe0000) != (v32 & 0xfffe0000)) {
                                v33 = NULL;
                            } else {
                                v33 = (struct s_145224ba0_1 *)(v35 * v34->f0x8_32 + v34->f0x0_64);
                            }
                        }
                        ((struct class_14665f830 *)((struct class_14665f830 *)v31))->ctor_2(v33);
                        sub_1416fcb80(((struct class_14665f830 *)(v31)), 2);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v37 = a1->f0x30_32;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        } else {
                            v37 = a1->f0x30_32;
                        }
                        *(uint32_u *)(((char *)(v31)) + 840) = v37 | 0x22000;
                        v38 = ((char *)(v31)) + 832;
                        if (*(uint32_u *)v38 != 16) {
                            *(uint32_u *)v38 = 16;
                        }
                        sub_14467c040(((struct class_14665f830 *)(v31)), ((struct class_1463ca1c0 *)(v17)));
                        v17 = v31;
                        goto L_b36;
                    }
                    v23 = v27 ? v23 : v26;
                }
                __trap("bp");
            }
        L_b36:
            v39 = *(uint64_u *)&local_168[256];
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[240]));
            if (v40 == NULL) {
                return (uint64_t)v17;
            }
            sub_1452e2b10(v40, *(uint16_u *)&local_168[232]);
            return (uint64_t)v17;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

void sub_14317b1b0(struct class_1463cf400 *a1)
{
    struct s_14317b1b0_32 *v1;
    int32_t v2, v4, v6, v7, v9, v10, v13, v14, v19, v45, v46;
    struct s_14317b1b0_33 *v3;
    void *v5, *v8, *v11, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v43, *v44;
    struct s_14161e1a0_2 *v12;
    struct s_14317b1b0_34 *v15;
    struct s_14317b1b0_35 *v16;
    uint16_t v17, v32, v35, v37, v42;
    struct s_14317b1b0_36 *v18, *v21;
    uint64_t v20, v23;
    int64_t v22;
    struct s_140e61f70_0 *v33, *v36, *v38;
    struct s_140e61f70_1 *v34;
    struct s_140e61f70_1 *v39;
    struct s_140e61f70_1 *v40;
    struct s_140e61f70_1 *v41;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    v1 = (struct s_14317b1b0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x17c_8 != 0) {
        return;
    }
    if (a1->f0x17d_8 != 1) {
        return;
    }
    v2 = a1->f0x20_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = (void *)v3->f0x28_64;
    v6 = v3->f0x30_32;
    v7 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v4 << 2));
    if ((~v7 & v6) != 0) {
        return;
    }
    if ((v7 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = v3->f0x8_32;
    v10 = a1->f0x24_32;
    v11 = ((char *)(v8)) + v4 * v9;
    if (v10 == 0x1ffff) {
        v12 = NULL;
    } else {
        v13 = v10 & 0x1ffff;
        v14 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v13 << 2));
        if ((~v14 & v6) != 0) {
            v12 = NULL;
        } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
            v12 = NULL;
        } else {
            v12 = ((struct s_140001440_32 *)(((char *)(v8)) + v9 * v13));
        }
    }
    sub_1437a2f90(&local_44, v11, v12);
    v15 = (struct s_14317b1b0_34 *)sub_1404502a0(local_44);
    if (v15 == NULL) {
        return;
    }
    v16 = (struct s_14317b1b0_35 *)v15->f0x8_64;
    if (v16 == NULL) {
        return;
    }
    v17 = v16->f0x18_16;
    if (v17 == 0) {
        return;
    }
    v18 = (struct s_14317b1b0_36 *)v16->f0x10_64;
    v19 = v1->f0x8_32;
    v20 = v17;
    v21 = v18;
    v22 = v17;
    do {
        v20 = v20 >> 1;
        v23 = v20 * 240;
        if (*(uint32_u *)(((char *)((void *)v21)) + v23) < v19) {
            v20 = ~v20 + v22;
            v21 = ((struct s_14317b1b0_36 *)(((char *)((void *)v21)) + 240 + v23));
        }
        v22 = v20;
    } while (v22 > 0);
    if ((uint64_t)v21 == (uint64_t)v18 + (uint64_t)v17 * 240 || v21->f0x0_32 != v19) {
        return;
    }
    v24 = ((char *)((void *)a1)) + 56;
    sub_140003f60(((struct s_140003910_0 *)(v24)), 0);
    v25 = ((char *)((void *)a1)) + 96;
    local_80 = (uint64_t)v25;
    sub_140003f60(((struct s_140003910_0 *)(v25)), 1);
    v26 = ((char *)((void *)a1)) + 136;
    sub_140003f60(((struct s_140003910_0 *)(v26)), 2);
    v27 = ((char *)((void *)a1)) + 176;
    sub_140003f60(((struct s_140003910_0 *)(v27)), 3);
    v28 = ((char *)((void *)a1)) + 216;
    local_68 = (uint64_t)v28;
    sub_140003f60(((struct s_140003910_0 *)(v28)), 4);
    v29 = ((char *)((void *)a1)) + 256;
    local_70 = (uint64_t)v29;
    sub_140003f60(((struct s_140003910_0 *)(v29)), 5);
    v30 = ((char *)((void *)a1)) + 296;
    local_78 = (uint64_t)v30;
    sub_140003f60(((struct s_140003910_0 *)(v30)), 6);
    v31 = ((char *)((void *)a1)) + 336;
    sub_140003f60(((struct s_140003910_0 *)(v31)), 7);
    sub_140e61f20(((struct s_140e61f70_0 *)(v21->f0x18_64)), v21->f0x20_16, ((struct s_140003910_0 *)(v24)), 0, 4);
    v32 = v21->f0x20_16;
    v33 = (struct s_140e61f70_0 *)v21->f0x18_64;
    local_50 = (uint64_t)v24;
    v34 = (struct s_140e61f70_1 *)local_80;
    sub_140e61f20(v33, v32, ((struct s_140003910_0 *)(v24)), 0, 6);
    sub_140e61f20(((struct s_140e61f70_0 *)(v21->f0x18_64)), v21->f0x20_16, v34, 1, 4);
    sub_140e61f20(((struct s_140e61f70_0 *)(v21->f0x18_64)), v21->f0x20_16, v34, 1, 6);
    sub_140e61f20(((struct s_140e61f70_0 *)(v21->f0x18_64)), v21->f0x20_16, ((struct s_140003910_0 *)(v26)), 2, 4);
    v35 = v21->f0x20_16;
    v36 = (struct s_140e61f70_0 *)v21->f0x18_64;
    local_58 = (uint64_t)v26;
    sub_140e61f20(v36, v35, ((struct s_140003910_0 *)(v26)), 2, 6);
    sub_140e61f20(((struct s_140e61f70_0 *)(v21->f0x18_64)), v21->f0x20_16, ((struct s_140003910_0 *)(v27)), 3, 4);
    v37 = v21->f0x20_16;
    v38 = (struct s_140e61f70_0 *)v21->f0x18_64;
    local_60 = (uint64_t)v27;
    sub_140e61f20(v38, v37, ((struct s_140003910_0 *)(v27)), 3, 6);
    v39 = (struct s_140e61f70_1 *)local_68;
    sub_140e61f20(((struct s_140e61f70_0 *)(v21->f0x18_64)), v21->f0x20_16, v39, 4, 4);
    sub_140e61f20(((struct s_140e61f70_0 *)(v21->f0x18_64)), v21->f0x20_16, v39, 4, 6);
    v40 = (struct s_140e61f70_1 *)local_70;
    sub_140e61f20(((struct s_140e61f70_0 *)(v21->f0x18_64)), v21->f0x20_16, v40, 5, 4);
    sub_140e61f20(((struct s_140e61f70_0 *)(v21->f0x18_64)), v21->f0x20_16, v40, 5, 6);
    v41 = (struct s_140e61f70_1 *)local_78;
    sub_140e61f20(((struct s_140e61f70_0 *)(v21->f0x18_64)), v21->f0x20_16, v41, 6, 4);
    sub_140e61f20(((struct s_140e61f70_0 *)(v21->f0x18_64)), v21->f0x20_16, v41, 6, 6);
    sub_140e61f20(((struct s_140e61f70_0 *)(v21->f0x18_64)), v21->f0x20_16, ((struct s_140003910_0 *)(v31)), 7, 4);
    sub_140e61f20(((struct s_140e61f70_0 *)(v21->f0x18_64)), v21->f0x20_16, ((struct s_140003910_0 *)(v31)), 7, 6);
    v42 = v21->f0x30_16;
    if (v42 != 0) {
        v43 = (void *)v21->f0x28_64;
        v44 = ((char *)(v43)) + ((uint64_t)v42 << 3);
        do {
            v45 = *(uint32_u *)v43;
            if (v45 != 0) {
                sub_1400fd650(((struct s_140003910_0 *)(v31)), v45);
            }
            v46 = *(uint32_u *)(((char *)(v43)) + 4);
            if (v46 != 0) {
                sub_1400fd650(((struct s_140003910_0 *)(v31)), v46);
            }
            v43 = ((char *)(v43)) + 8;
        } while (v43 != v44);
    }
    sub_140003d30(((struct s_140003910_0 *)(local_50)), 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(local_80)), 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(local_58)), 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(local_60)), 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(local_68)), 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(local_70)), 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(local_78)), 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(v31)), 0, 0);
    if ((uint8_t)sub_14161e1a0(a1->f0x178_32, ((struct s_1400016d0_33 *)(v11)), v12, (__clobbered_r9 & 0xffffffffffffff00) | 1) != 0) {
        a1->f0x178_32 = v21->f0x14_32;
    }
    a1->f0x17c_8 = 1;
    return;
}

void class_1463cf400::dtor()
{
    struct s_144d9c190_0 *v1;
    uint32_t v2, v6, v10, v14, v18, v22, v26, v30;
    uint64_t v3, v4, v7, v8, v11, v12, v15, v16, v19, v20, v23, v24, v27, v28, v31, v32;
    struct s_144d9c190_0 *v5;
    struct s_144d9c190_0 *v9;
    struct s_144d9c190_0 *v13;
    struct s_144d9c190_0 *v17;
    struct s_144d9c190_0 *v21;
    struct s_144d9c190_0 *v25;
    struct s_144d9c190_0 *v29;

    this->vt = ((struct class_1463cf400_vtbl *)((void *)&g_1463cf400));
    sub_143c8b7a0(this->f0x178_32);
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 336)));
    v1 = (struct s_144d9c190_0 *)this->f0x168_64;
    v2 = this->f0x164_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_144d9c180(v1);
            v1 = ((struct s_140003c80_0 *)(((char *)((void *)v1)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_144d9c190_0 *)this->f0x168_64;
    }
    this->f0x164_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x160_32 = 0;
    this->f0x168_64 = 0;
    this->f0x154_32 = 0;
    v4 = this->f0x158_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x150_32 = 0;
    this->f0x158_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 296)));
    v5 = (struct s_144d9c190_0 *)this->f0x140_64;
    v6 = this->f0x13c_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = (uint64_t)v6 << 4;
        do {
            sub_144d9c180(v5);
            v5 = ((struct s_140003c80_0 *)(((char *)((void *)v5)) + 16));
            v7 = v7 - 16;
        } while (v7 != 0);
        v5 = (struct s_144d9c190_0 *)this->f0x140_64;
    }
    this->f0x13c_32 = 0;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x138_32 = 0;
    this->f0x140_64 = 0;
    this->f0x12c_32 = 0;
    v8 = this->f0x130_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 256)));
    v9 = (struct s_144d9c190_0 *)this->f0x118_64;
    v10 = this->f0x114_32;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v11 = (uint64_t)v10 << 4;
        do {
            sub_144d9c180(v9);
            v9 = ((struct s_140003c80_0 *)(((char *)((void *)v9)) + 16));
            v11 = v11 - 16;
        } while (v11 != 0);
        v9 = (struct s_144d9c190_0 *)this->f0x118_64;
    }
    this->f0x114_32 = 0;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    this->f0x104_32 = 0;
    v12 = this->f0x108_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x100_32 = 0;
    this->f0x108_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 216)));
    v13 = (struct s_144d9c190_0 *)this->f0xf0_64;
    v14 = this->f0xec_32;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = (uint64_t)v14 << 4;
        do {
            sub_144d9c180(v13);
            v13 = ((struct s_140003c80_0 *)(((char *)((void *)v13)) + 16));
            v15 = v15 - 16;
        } while (v15 != 0);
        v13 = (struct s_144d9c190_0 *)this->f0xf0_64;
    }
    this->f0xec_32 = 0;
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    this->f0xe8_32 = 0;
    this->f0xf0_64 = 0;
    this->f0xdc_32 = 0;
    v16 = this->f0xe0_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0xd8_32 = 0;
    this->f0xe0_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 176)));
    v17 = (struct s_144d9c190_0 *)this->f0xc8_64;
    v18 = this->f0xc4_32;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        v19 = (uint64_t)v18 << 4;
        do {
            sub_144d9c180(v17);
            v17 = ((struct s_140003c80_0 *)(((char *)((void *)v17)) + 16));
            v19 = v19 - 16;
        } while (v19 != 0);
        v17 = (struct s_144d9c190_0 *)this->f0xc8_64;
    }
    this->f0xc4_32 = 0;
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    this->f0xb4_32 = 0;
    v20 = this->f0xb8_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 136)));
    v21 = (struct s_144d9c190_0 *)this->f0xa0_64;
    v22 = this->f0x9c_32;
    if (__builtin_expect(!!(v22 != 0), 0)) {
        v23 = (uint64_t)v22 << 4;
        do {
            sub_144d9c180(v21);
            v21 = ((struct s_140003c80_0 *)(((char *)((void *)v21)) + 16));
            v23 = v23 - 16;
        } while (v23 != 0);
        v21 = (struct s_144d9c190_0 *)this->f0xa0_64;
    }
    this->f0x9c_32 = 0;
    if (__builtin_expect(!!(v21 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    this->f0x8c_32 = 0;
    v24 = this->f0x90_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 96)));
    v25 = (struct s_144d9c190_0 *)this->f0x78_64;
    v26 = this->f0x74_32;
    if (__builtin_expect(!!(v26 != 0), 0)) {
        v27 = (uint64_t)v26 << 4;
        do {
            sub_144d9c180(v25);
            v25 = ((struct s_140003c80_0 *)(((char *)((void *)v25)) + 16));
            v27 = v27 - 16;
        } while (v27 != 0);
        v25 = (struct s_144d9c190_0 *)this->f0x78_64;
    }
    this->f0x74_32 = 0;
    if (__builtin_expect(!!(v25 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    this->f0x64_32 = 0;
    v28 = this->f0x68_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 56)));
    v29 = (struct s_144d9c190_0 *)this->f0x50_64;
    v30 = this->f0x4c_32;
    if (v30 != 0) {
        v31 = (uint64_t)v30 << 4;
        do {
            sub_144d9c180(v29);
            v29 = ((struct s_140003c80_0 *)(((char *)((void *)v29)) + 16));
            v31 = v31 - 16;
        } while (v31 != 0);
        v29 = (struct s_144d9c190_0 *)this->f0x50_64;
    }
    this->f0x4c_32 = 0;
    if (v29 != NULL) {
        sub_144d9c130(((uint64_t)(v29)));
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v32 = this->f0x40_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    ((struct class_1463cf160 *)((struct class_1463cf160 *)this))->dtor(); return;
}
