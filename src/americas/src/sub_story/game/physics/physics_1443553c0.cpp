#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1443553c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a81f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8270.h"
#include "americas/src/sub_story/game/vfx/vfx_1404122f0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/physics/physics_141197660.h"
#include "americas/src/sub_story/game/renderer/renderer_141706d20.h"
#include "americas/src/sub_story/game/animation/animation_144345430.h"
#include "americas/src/sub_story/game/animation/animation_144348a20.h"
#include "americas/src/sub_story/game/physics/physics_144456560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/script/script_144f62380.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/stats/stats_145272fb0.h"
#include "americas/src/sub_story/game/stats/stats_14544efc0.h"

struct class_1465e8eb0 *class_1465e8eb0::ctor()
{
    ((struct class_1465e2320 *)((struct class_1465e2320 *)this))->ctor(4);
    this->vt = ((struct class_1465e8eb0_vtbl *)((void *)&g_1465e8eb0));
    sub_14544efc0(((struct s_14544efc0_0 *)(((char *)((void *)this)) + 128)));
    *(v256_u *)(((char *)((void *)this)) + 1728) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1712) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6d0_64 = 0xffffffff00000000;
    this->f0x6d8_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 1792) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1776) = v256(0, 0, 0, 0);
    this->f0x710_64 = 0xffffffff00000000;
    this->f0x718_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 1856) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1840) = v256(0, 0, 0, 0);
    this->f0x750_64 = 0xffffffff00000000;
    this->f0x758_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 1920) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1904) = v256(0, 0, 0, 0);
    this->f0x790_64 = 0xffffffff00000000;
    this->f0x798_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 1984) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1968) = v256(0, 0, 0, 0);
    this->f0x7d0_64 = 0xffffffff00000000;
    this->f0x7d8_16 = 0xffff;
    this->f0x6a0_32 = 0;
    this->f0x7f0_64 = 0xffffffff00000000;
    this->f0x7f8_16 = 0;
    this->f0x7fa_8 = 0;
    return this;
}

struct class_1465e8e30 *class_1465e8e30::deleting_dtor(uint32_t a2)
{
    ((struct class_1465e8eb0 *)((struct class_1465e8eb0 *)this))->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 2048);
    }
    return this;
}

void sub_144355500(struct s_144355500_0 *a1)
{
    if (a1->f0x78_64 != 0) {
        a1->f0x6a0_32 = (uint32_t)sub_1404122f0(((struct s_140095710_0 *)(((char *)((void *)a1)) + 128)));
    }
    return;
}

void sub_144355530(struct s_144355530_0 *a1, void *a2)
{
    struct s_144355530_32 *v1;
    struct s_144355530_33 *v2;
    struct s_144355530_34 *v3;
    uint128_t v4, v19, v24;
    struct class_1463ce850 *v5;
    uint32_t v6, v10, v11, v12, v13, v46;
    uint64_t v7, v8, v9, v15, v16, v20, v21, v22, v28, v29, v31, v33, v34, v40, v42, v43;
    struct s_144355530_35 *v14;
    bool v17;
    uint8_t v18, v39, v41, v44, v45;
    v256_t v23, v25, v26, v27, v30, v32, v35, v36;
    void *v37;
    struct s_144355530_36 *v38;
    uint8_t local_a8[16];
    uint64_t local_90;

    v1 = (struct s_144355530_32 *)a1->f0x78_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_140218690_33 *)(*(ptr_u *)a2));
    VCALL(a1, 15)(a1, v1);
    a1->f0x7f0_64 = 0xffffffff00000000;
    v3 = (struct s_144355530_34 *)sub_144f62380(((struct class_146696f80 *)(v2->f0x28_64)));
    if (v3 != NULL) {
        a1->f0x7f0_64 = v3->f0x70_64;
    }
    a1->f0x7f9_8 = (v1->f0x90_8 >> 3) & 1;
    a1->f0x7fa_8 = (v1->f0x90_8 >> 2) & 1;
    v4 = *(uint128_u *)(((char *)((void *)v1)) + 80);
    *(uint128_t *)(((char *)((void *)a1)) + 1264) = v_shuffle32x4(v4, v4, 2, 3, 0, 1);
    a1->f0x50c_8 = 14;
    a1->f0x500_64 = v1->f0x60_64;
    sub_140218c30(((struct s_140095710_0 *)(((char *)((void *)a1)) + 128)));
    v5 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v5->vt->vf45(v5, v2->f0x8_64, ((char *)((void *)a1)) + 160, 0, 0);
    v6 = v1->f0x34_32;
    if (v6 == 0) {
        v7 = __clobbered_rdx;
    } else {
        v8 = v1->f0x38_64;
        v9 = (uint64_t)v6 << 2;
        v7 = 0;
        v10 = a1->f0xa4_32;
        do {
            v11 = *(uint32_u *)(v8 + v7);
            v12 = v10 + 1;
            v7 = v7 + 4;
            a1->f0xa4_32 = v12;
            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v10 << 2) + 168) = v11;
            v10 = v12;
        } while (v9 != v7);
    }
    v13 = v1->f0x44_32;
    if (v13 != 0) {
        v14 = (struct s_144355530_35 *)sub_144f97130(40);
        if (v14 != NULL) {
            v14->f0x26_16 = 0;
            v14->f0x18_64 = 0;
            v14->f0x1d_64 = 0;
        }
        v15 = (uint16_t)v13;
        v16 = sub_144f97130(v15 << 3);
        v17 = (uint16_t)v13 == 0;
        v18 = v17 | (v16 == 0);
        if (v18 != 0) {
            v7 = (__clobbered_rdx & 0xffffffffffffff00) | v18;
        } else {
            v19 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            v20 = v15 + 0x1fffffffffffffff;
            v21 = v20 & 0x1fffffffffffffff;
            v22 = v21 - ((uint32_t)v20 & 7) + 8;
            v23 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
            v24 = trunc128_256(v23) | u128(0x8000000000000000, 0x8000000000000000);
            v25 = or256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v7 = 0;
            do {
                v26 = v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0);
                v27 = or256(v26, v256(0x3, 0x2, 0x1, 0x0));
                v28 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v24));
                v29 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v19);
                if (((uint8_t)v29 & 1) != 0) {
                    *(uint32_u *)(v16 + (v7 << 3)) = 0;
                }
                if (((uint8_t)(v29 >> 16) & 1) != 0) {
                    *(uint32_u *)(v16 + (v7 << 3) + 8) = 0;
                }
                v30 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)));
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v19);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)(v16 + (v7 << 3) + 16) = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)(v16 + (v7 << 3) + 24) = 0;
                }
                v32 = or256(v26, v256(0x7, 0x6, 0x5, 0x4));
                v33 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v32) ^ u128(0x8000000000000000, 0x8000000000000000), v24));
                v34 = v_truncsats32to16x4((((uint128_t)v33 << 64) | v33) ^ v19);
                if (((uint8_t)(v34 >> 32) & 1) != 0) {
                    *(uint32_u *)(v16 + (v7 << 3) + 32) = 0;
                }
                if (((uint8_t)(v34 >> 48) & 1) != 0) {
                    *(uint32_u *)(v16 + (v7 << 3) + 40) = 0;
                }
                v35 = v_sgt64x4(xor256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25);
                v36 = concat256_128(v_truncsats32to16x8(v35), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128) ^ v19) >> 32) & 1) != 0) {
                    *(uint32_u *)(v16 + (v7 << 3) + 48) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v35, v35, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v19) >> 48) & 1) != 0) {
                    *(uint32_u *)(v16 + (v7 << 3) + 56) = 0;
                }
                v7 = v7 + 8;
            } while (v22 != v7);
        }
        v14->f0x20_16 = 0;
        v14->f0x8_64 = v16;
        v14->f0x12_16 = v13;
        v14->f0x14_8 = 0;
        v37 = (void *)v1->f0x48_64;
        v14->f0x10_16 = v13;
        if (!v17) {
            v7 = 0;
            do {
                *(uint64_u *)(v16 + (v7 << 3)) = *(uint32_u *)(((char *)(v37)) + (v7 << 2));
                v7 = v7 + 1;
            } while (v15 != v7);
        }
        v14->f0x0_32 = v16 != 0;
        a1->f0x90_64 = (uint64_t)v14;
        a1->f0x88_32 = 0;
    }
    a1->f0x508_32 = v1->f0x88_32;
    if ((v1->f0x90_8 & 8) != 0) {
        v38 = (struct s_144355530_36 *)VCALL(v2, 14)(v2);
        if (v38 == NULL) {
            v7 = __clobbered_rdx;
        } else {
            sub_144e43930(v38, ((struct s_14016a100_0 *)(&local_90)));
            VCALL(v38, 118)(v38, local_a8, local_90);
            a1->f0x508_f32 = f32_max_x86(a1->f0x508_f32, as_f32((uint32_t)*(uint128_u *)local_a8 ^ 0x80000000));
            v7 = __clobbered_rdx;
        }
    }
    v39 = v1->f0x90_16;
    if ((int8_t)v39 < 0 || a1->f0x7f9_8 != 0 || a1->f0x7fa_8 == 1) {
        a1->f0x7f8_8 = v39 >> 7;
        *(uint128_u *)(((char *)((void *)a1)) + 1680) = *(uint128_u *)(((char *)((void *)v1)) + 104);
        *(uint64_u *)&local_a8[8] = 0;
        sub_144355c60(a1, &local_a8[8]);
        *(ptr_u *)local_a8 = a1;
        sub_1451ae490(((struct s_140095710_0 *)(((char *)((void *)a1)) + 128)), local_a8);
        v7 = (uint64_t)local_a8;
    } else {
        a1->f0x7f8_8 = 0;
        sub_140218c50(((struct s_140095710_0 *)(((char *)((void *)a1)) + 128)));
    }
    if ((v1->f0x91_8 & 1) != 0) {
        v7 = (uint64_t)v1 + 120;
        sub_1451ae500(((struct s_140095710_0 *)(((char *)((void *)a1)) + 128)), ((void *)(v7)));
    } else {
        sub_140218c20(((struct s_140095710_0 *)(((char *)((void *)a1)) + 128)));
    }
    v40 = a1->f0x80_64 + 31;
    *(uint8_t *)v40 = (*(uint8_t *)v40 & 0xfb) | ((v1->f0x90_8 >> 2) & 4);
    v41 = v1->f0x90_16;
    if (__builtin_expect(!!((v41 & 0x20) != 0), 1)) {
        v42 = a1->f0x80_64 + 31;
        *(uint8_t *)v42 = (*(uint8_t *)v42 & 0xfc) | 2;
    } else {
        v43 = a1->f0x80_64 + 31;
        v44 = *(uint8_t *)v43 & 0xfc;
        if (__builtin_expect(!!((v41 & 0x40) == 0), 1)) {
            v45 = v44;
        } else {
            v45 = v44 | 1;
        }
        *(uint8_t *)v43 = v45;
    }
    v46 = v1->f0x8c_32;
    sub_144f65500(((struct class_146208640 *)(a1->f0x80_64)), ((char *)((void *)a1)) + 1712, v46 < 5 ? v46 : 5, 0);
    return;
}

void sub_144355aa0(struct s_144355aa0_0 *a1)
{
    struct s_144355aa0_32 *v1;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    v1 = (struct s_144355aa0_32 *)a1->f0x78_64;
    if (v1 != NULL) {
        local_18 = (uint64_t)&g_1465e8b10;
        local_10 = (uint64_t)a1 + 1696;
        local_8 = (uint64_t)v1;
        sub_145272fb0(((struct s_14138c500_32 *)(v1->f0x28_64)));
    }
    return;
}

uint64_t class_1465e8e30__vf14(void)
{
    return (uint64_t)&g_149aaec78;
}

void class_1465e8e30::vf15(struct s_144355af0_1 *a2)
{
    struct s_144456770_0 *v1;
    v256_t v2;
    uint128_t v3, v4;
    uint8_t local_48[64];

    v1 = (struct s_144456770_0 *)sub_144febb80(((char *)((void *)this)) + 128);
    v2 = *(v256_u *)(((char *)((void *)a2)) + 160);
    *(v256_u *)&local_48[16] = *(v256_u *)(((char *)((void *)a2)) + 176);
    *(v256_u *)local_48 = v2;
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 208);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_48[48] = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    sub_144456770(v1, ((struct s_14002eb40_35 *)(a2->f0xe0_64)), local_48, local_48);
    return;
}

struct class_1465e8b10 *class_1465e8b10::vf2()
{
    struct class_1465e8b10 *v1;

    v1 = (struct class_1465e8b10 *)sub_1407f2880(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465e8b10_vtbl *)((void *)&g_1465e8b10));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
    }
    return v1;
}

uint64_t sub_144355bb0(struct s_144355bb0_0 *a1, uint64_t a2)
{
    uint64_t rbx;
    uint64_t v1, v2;
    struct class_1463ce850 *v3;
    struct class_1463ce850 *v4;

    if (a2 == 0) {
        if (__builtin_expect(!!(a1->f0x7f8_8 != 1), 1)) {
            return (uint32_t)((rbx & 0xffffffffffffff00) | 1);
        }
        v1 = a1->f0x690_64;
        v2 = a1->f0x698_64;
        if (v1 == 0) {
            return ((fn_t)v2)(a2);
        }
        return ((fn_t)v2)(v1, a2);
    }
    if (a1->f0x7f9_8 == 1) {
        v3 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        if (((uint8_t (*)(FD_ANYARGS))v3->vt->vf43)(v3, a2, a1->f0x7f0_64)   != 0) {
            return 0;
        }
    }
    if (a1->f0x7fa_8 == 1) {
        v4 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        if (((uint8_t (*)(FD_ANYARGS))v4->vt->vf37)(v4, a2, 0)   != 0) {
            return 0;
        }
        rbx = 0;
    }
    if (a1->f0x7f8_8 != 1) {
        return (uint32_t)((rbx & 0xffffffffffffff00) | 1);
    }
    v1 = a1->f0x690_64;
    v2 = a1->f0x698_64;
    if (v1 == 0) {
        return ((fn_t)v2)(a2);
    }
    return ((fn_t)v2)(v1, a2);
}

void *sub_144355c60(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_144355bb0;
    return a1;
}

void class_1465e8eb0::dtor()
{
    struct s_144355c70_32 *v1;
    uint64_t v2, v3;
    struct s_14017dc60_0 *v4;

    this->vt = ((struct class_1465e8eb0_vtbl *)((void *)&g_1465e8eb0));
    v1 = (struct s_144355c70_32 *)this->f0x90_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!(v1->f0x14_8 == 1), 0)) {
            v2 = v1->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
        v1->f0x20_16 = 0;
        v1->f0x8_64 = 0;
        v1->f0xd_64 = 0;
        if (v1->f0x24_8 == 1) {
            v3 = v1->f0x18_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    v4 = (struct s_14017dc60_0 *)this->f0x660_64;
    if (v4 != NULL) {
        sub_14017dc60(v4, 1);
    }
    this->f0xa0_64 = 256;
    ((struct class_1465e22a0 *)((struct class_1465e22a0 *)this))->dtor(); return;
}
