#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144235990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/camera/camera_140602480.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1408aaf10.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/peds/peds_1419507d0.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/vfx/vfx_141af0bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/weapons/weapons_144260f70.h"
#include "americas/src/sub_story/game/scene/scene_144a24fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcc50.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b92a0 *class_1465b92a0::ctor(struct class_146646960 *a2)
{
    uint128_t v1, v2;
    uint64_t v3, v5;
    struct s_144235990_32 *v4;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1465be030 *)((struct class_1465be030 *)this))->ctor(a2);
    this->vt = ((struct class_1465b92a0_vtbl *)((void *)&g_1465b92a0));
    ((struct class_146641380 *)((struct class_146641380 *)((uint64_t)this + 96)))->ctor();
    local_28 = 0;
    local_38 = 0;
    local_48 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(((char *)((void *)this)) + 160)), &local_48, &local_38, &local_28, 0x3f800000);
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(uint128_t *)(((char *)((void *)this)) + 256) = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    this->f0x110_64 = 0;
    this->f0x118_8 = 0;
    v4 = (struct s_144235990_32 *)this->f0x48_64;
    v5 = v4->f0x80_64;
    if (v5 != 0) {
        ((struct class_1466c7160 *)(this))->sub_141af0bd0(v5, v4->f0x88_32);
    }
    return this;
}

struct class_1465be030 *class_1465be030::ctor(struct class_146646960 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465be030_vtbl *)((void *)&g_1465be030));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_32 = 2;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x44_16 = 1;
    this->f0x46_8 = 0;
    this->f0x48_64 = (uint64_t)a2;
    this->f0x58_64 = 0;
    return this;
}

struct class_1465b92a0 *class_1465b92a0::deleting_dtor(uint32_t a2)
{
    struct s_144235ae0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1465b92a0_vtbl *)((void *)&g_1465b92a0));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465be030 *)((struct class_1465be030 *)this))->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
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

void class_1465be030::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_144236980(this);
        this->f0x44_8 = 1;
    }
    return;
}

uint64_t class_1465be030::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 == 0) {
        if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
            if ((uint8_t)sub_1451cd980() != 0) {
                this->vt->vf9(this);
                this->vt->vf5(this);
            }
        }
    } else {
        this->f0x45_8 = 0;
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if ((uint8_t)v1 == 0 || v2 != 0) {
        if ((uint32_t)v3 != 2) {
            this->sub_144235d60();
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void class_1465be030::vf9()
{
    sub_144235cf0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_144235cf0(struct class_1465be030 *a1)
{
    struct s_144235cf0_32 *v1;
    uint64_t v2;

    a1->f0x30_32 = 1;
    v1 = (struct s_144235cf0_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(a1->f0x48_64 + 16);
    if (v2 == 0) {
        v2 = a1->f0x90_64;
    }
    if (v2 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)));
        v1 = (struct s_144235cf0_32 *)a1->f0x58_64;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 11, ((char *)((void *)a1)) + 96); return;
}

void class_1465be030::sub_144235d60()
{
    uint32_t v1, v2;
    void *v3, *v5, *v7;
    struct s_1442367d0_2 *v4;
    uint128_t v6;
    struct s_144a24fa0_0 *v8;
    uint8_t local_68[64];

    v1 = this->f0x30_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1407fbdd0(this->f0x20_32, ((void *)(this->f0x28_64)), *(uint32_u *)(this->f0x48_64 + 136)) == 0), 1)) {
            v3 = (void *)this->f0x58_64;
            v4 = (struct s_1442367d0_2 *)VCALL(v3, 4)(v3);
            if (v4 == NULL) {
                this->vt->vf9(this);
            } else {
                sub_144235f30(this, v4);
                *(uint64_u *)local_68 = 0x3f800000;
                *(uint64_u *)&local_68[8] = 0;
                *(uint64_u *)&local_68[16] = 0x3f80000000000000;
                *(uint64_u *)&local_68[24] = 0;
                *(uint64_u *)&local_68[32] = 0;
                *(uint64_u *)&local_68[40] = 0x3f800000;
                *(uint128_t *)&local_68[48] = 0;
                sub_144a24fa0(((struct s_1401ee7c0_32 *)(v4)), local_68);
                *(uint128_t *)(((char *)((void *)this)) + 256) = *(uint128_t *)&local_68[48];
                v5 = ((char *)((void *)this)) + 160;
                *(uint128_t *)(((char *)((void *)this)) + 128) = *(uint128_t *)v5;
                sub_144236120(this);
                v6 = *(uint128_t *)v5;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v6, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) == 0) {
                    this->f0x118_8 = 0;
                    this->f0x110_32 = *(uint32_u *)&g_14a958358;
                    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
                    this->f0x114_32 = 0;
                }
            }
        } else {
            this->f0x118_8 = 1;
        }
        v2 = this->f0x30_32;
    }
    if (v2 != 1) {
        return;
    }
    v7 = (void *)this->f0x58_64;
    v8 = (struct s_144a24fa0_0 *)VCALL(v7, 4)(v7);
    if (v8 != NULL) {
        *(uint64_u *)local_68 = 0x3f800000;
        *(uint64_u *)&local_68[8] = 0;
        *(uint64_u *)&local_68[24] = 0;
        *(uint64_u *)&local_68[16] = 0x3f80000000000000;
        *(uint64_u *)&local_68[32] = 0;
        *(uint64_u *)&local_68[40] = 0x3f800000;
        *(uint128_t *)&local_68[48] = 0;
        sub_144a24fa0(v8, local_68);
        *(uint128_t *)(((char *)((void *)this)) + 256) = *(uint128_t *)&local_68[48];
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 11, ((char *)((void *)this)) + 96) == 0) {
        this->f0x30_32 = 2;
    }
    return;
}

void sub_144235f30(struct class_1465be030 *a1, struct s_1442367d0_2 *a2)
{
    float v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v26,
        v27, v28;
    struct class_146646960 *v2;
    uint128_t v12, v23, v24, v25, v29, v30, v31;
    void *v22;

    sub_144236250(a1, a2);
    v1 = a1->f0x114_f32;
    v2 = (struct class_146646960 *)a1->f0x48_64;
    if (a1->f0x118_8 != 1) {
        v3 = v2->f0x2c_f32;
        v4 = v2->f0x30_f32;
        v5 = v2->f0x38_f32;
        v6 = v2->f0x34_f32;
        v7 = v4 * v4;
        v8 = v3 * v3;
        v9 = v7 - v8;
        if (v9 >= 1e-6f) {
            v10 = (v1 - v8) / v9;
            v11 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10))), v5 - v6, v6);
        } else {
            v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 <= v1), (uint128_t)as_u32(v5), (uint128_t)as_u32(v6)));
        }
        v12 = *(uint128_t *)(((char *)((void *)a1)) + 240);
    } else {
        v13 = v2->f0x1c_f32;
        v14 = v2->f0x20_f32;
        v15 = v2->f0x28_f32;
        v16 = v2->f0x24_f32;
        v17 = v14 * v14;
        v18 = v13 * v13;
        v19 = v17 - v18;
        if (v19 >= 1e-6f) {
            v20 = (v1 - v18) / v19;
            v11 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v20 < 0.0f) & as_u32(f32_min_x86(1.0f, v20))), v15 - v16, v16);
        } else {
            v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 <= v1), (uint128_t)as_u32(v15), (uint128_t)as_u32(v16)));
        }
        v12 = 0;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 192) = v12;
    a1->f0xe0_f32 = v11;
    v21 = f32_max_x86(0.0f, v2->f0x6c_f32);
    a1->f0xe4_f32 = v21;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)) {
        *(uint128_t *)(((char *)((void *)a1)) + 176) = *(uint128_t *)(((char *)((void *)a1)) + 208);
    } else {
        v22 = ((char *)((void *)a1)) + 176;
        v23 = *(uint128_t *)v22;
        v24 = *(uint32_u *)&g_14a958364;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = v11 * v11 * as_f32((uint32_t)v25);
        v27 = f32_fma(as_f32((uint32_t)v25), v21 * (v11 + v11), 1.0f);
        v28 = v26 * as_f32((uint32_t)v25);
        v29 = *(uint128_t *)(((char *)((void *)a1)) + 160);
        v30 = (uint128_t)as_u32(1.0f / (v27 + v28));
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        *(uint128_t *)v22 = v_fmul32x4(v31, v_fmuladd32x4(v_fsub32x4(v12, v29), v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0), v23));
        v12 = v_fmul32x4(v_fmuladd32x4(v29, v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0), v_fmul32x4(v23, v25))), v31);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 160) = v12;
    return;
}

void sub_144236120(struct class_1465be030 *a1)
{
    struct class_146646960 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v17, v18, v19, v20, v21, v22, v23, v24,
        v25;
    uint128_t v14, v15, v16;

    if (a1->f0x118_8 != 0) {
        return;
    }
    v1 = (struct class_146646960 *)a1->f0x48_64;
    v2 = v1->f0x48_f32;
    v3 = v1->f0x40_f32;
    v4 = v2 * v2;
    v5 = v1->f0x44_f32;
    v6 = v3 * v3;
    v7 = v5 * v5;
    v8 = v1->f0x3c_f32;
    v9 = v8 * v8;
    v10 = a1->f0x114_f32;
    v11 = v6 - v9;
    if (v11 >= 1e-6f) {
        v12 = (v10 - v9) / v11;
        v13 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12))), v4 - v7, v7);
    } else {
        v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 <= v10), (uint128_t)as_u32(v4), (uint128_t)as_u32(v7)));
    }
    v14 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) >= v13) {
        a1->f0x118_8 = 1;
    }
    v17 = v1->f0x4c_f32;
    v18 = v1->f0x50_f32;
    v19 = v1->f0x58_f32;
    v20 = v1->f0x54_f32;
    v21 = v18 * v18;
    v22 = v17 * v17;
    v23 = v21 - v22;
    if (v23 >= 1e-6f) {
        v24 = (v10 - v22) / v23;
        v25 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v24 < 0.0f) & as_u32(f32_min_x86(1.0f, v24))), v19 - v20, v20);
    } else {
        v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v21 <= v10), (uint128_t)as_u32(v19), (uint128_t)as_u32(v20)));
    }
    if (*(uint32_u *)&g_14a958358 - a1->f0x110_32 >= (uint32_t)f32_to_i64_trunc(v25)) {
        a1->f0x118_8 = 1;
    }
    return;
}

void sub_144236250(struct class_1465be030 *a1, struct s_1442367d0_2 *a2)
{
    struct class_146646960 *v1, *v8;
    float v2;
    uint32_t v3;
    uint64_t v4, v7;
    uint128_t v5, v6, v9, v10, v11;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    if (a1->f0x118_8 != 0) {
        return;
    }
    *(uint64_u *)local_78 = 0x3f800000;
    *(uint64_u *)&local_78[8] = 0;
    *(uint64_u *)&local_78[16] = 0x3f80000000000000;
    *(uint64_u *)&local_78[24] = 0;
    *(uint64_u *)&local_78[32] = 0;
    *(uint64_u *)&local_78[40] = 0x3f800000;
    *(uint128_t *)&local_78[48] = 0;
    sub_144a24fa0(((struct s_1401ee7c0_32 *)(a2)), local_78);
    v1 = (struct class_146646960 *)a1->f0x48_64;
    v2 = v1->f0x78_f32;
    if (v2 != 0.0f) {
        v3 = v1->f0x18_32;
        if (v3 == 1) {
            sub_144236420(a1, local_d8, local_78, ((char *)((void *)a1)) + 276);
            v4 = (uint64_t)local_d8;
            v5 = *(uint128_t *)v4;
        } else if (v3 != 0) {
            v5 = 0;
        } else {
            v6 = *(uint128_t *)(((char *)((void *)a1)) + 256);
            local_c8 = *(uint128_t *)&local_78[48];
            local_b8 = v6;
            sub_1442363b0(&local_b8, local_d8, &local_c8, ((char *)((void *)a1)) + 276);
            v7 = (uint64_t)local_d8;
            v5 = *(uint128_t *)v7;
        }
        local_98 = v5;
        v8 = (struct class_146646960 *)a1->f0x48_64;
        sub_144236670(v8, ((struct s_140005a50_0 *)(&local_88)), local_78, &local_98);
        v9 = v8->f0x78_32;
        v10 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), local_88);
    } else {
        v10 = 0;
    }
    v11 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 160), v10);
    local_a8 = v11;
    if ((uint8_t)sub_1442367d0(a1, &local_a8, a2) != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 240) = v11;
    }
    return;
}

void sub_1442363b0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    float v8;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(v_fsub32x4(v2, v1), v_sub16x8(v2, v1), 0, 1, 2, 7);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    *(uint128_t *)a2 = v5;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    if (v8 > *(float_u *)a4) {
        *(float_u *)a4 = v8;
    }
    return;
}

void sub_144236420(struct class_1465be030 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22,
        v24, v27, v29, v36;
    v256_t v8;
    struct class_146646960 *v14;
    float v23, v25, v26, v28, v30, v31, v32, v33, v34, v35;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = *(uint128_t *)(((char *)(a3)) + 48);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 256);
    local_c8 = v_sub16x8(v1, v2);
    v3 = v_shuffle32x4(v_fsub32x4(v1, v2), local_c8, 0, 1, 2, 7);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (__builtin_expect(!!(1e-12f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))), 0)) {
        *(uint128_t *)a2 = 0;
    } else {
        v8 = *(v256_t *)&g_146172f60;
        *(uint32_u *)&local_98[32] = 0x3f800000;
        *(uint128_t *)&local_98[48] = 0;
        *(v256_u *)local_98 = v8;
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_b8 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v2);
        sub_144e8f840(&local_a8, &local_b8, 7, ((struct s_142371a90_2 *)(local_98)));
        v10 = local_a8;
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (as_f32((uint32_t)v13) > *(float_u *)a4) {
            *(uint32_u *)a4 = v13;
        }
        v14 = (struct class_146646960 *)a1->f0x48_64;
        v15 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13) & v_fmul32x4(rsqrtps(v13), v10);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v5), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = *(uint128_t *)(((char *)(a3)) + 32);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v14->f0x68_f32;
        v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
        v25 = v14->f0x60_f32;
        v26 = v14->f0x5c_f32;
        v27 = v_shuffle32x4(v_fmul32x4(v24, v5), 0, 0, 1, 2, 7);
        v28 = v14->f0x64_f32;
        v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v30 = v25 * v25;
        v31 = v26 * v26;
        v32 = a1->f0x114_f32;
        v33 = v30 - v31;
        if (v33 >= 1e-6f) {
            v34 = (v32 - v31) / v33;
            v35 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v34 < 0.0f) & as_u32(f32_min_x86(1.0f, v34))), v23 - v28, v28);
        } else {
            v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v30 <= v32), (uint128_t)as_u32(v23), (uint128_t)as_u32(v28)));
        }
        v36 = (uint128_t)as_u32(v35 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))));
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v24, v_fmul32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v15));
    }
    return;
}

void sub_144236670(struct class_146646960 *a1, struct s_144236670_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24;

    *(uint128_t *)a2 = *(uint128_t *)a4;
    if (a1->f0x7d_8 == 1) {
        if (a1->f0x7c_8 != 1) {
            v1 = *(uint128_t *)(((char *)(a3)) + 16);
            v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
            v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = rsqrtps(v4);
            v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
            v7 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)a4), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v6), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), *(uint128_u *)a2);
        } else {
            a2->f0x4_32 = 0;
        }
    }
    if (a1->f0x7e_8 == 1) {
        if (a1->f0x7c_8 != 1) {
            v9 = *(uint128_t *)a3;
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
            v15 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)a4), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v14), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), *(uint128_u *)a2);
        } else {
            a2->f0x0_32 = 0;
        }
    }
    if (a1->f0x7f_8 == 1) {
        if (a1->f0x7c_8 == 1) {
            a2->f0x8_32 = 0;
            return;
        }
        v17 = *(uint128_t *)(((char *)(a3)) + 32);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
        v23 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)a4), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v22), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), *(uint128_u *)a2);
    }
    return;
}

uint64_t sub_1442367d0(struct class_1465be030 *a1, void *a2, struct s_1442367d0_2 *a3)
{
    uint64_t rax;
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v12;
    float v5, v6, v7, v8, v9, v10, v11, v13;
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint8_t local_c8[12];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    if (a1->f0x118_8 != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (void *)a3->f0x20_64;
    v1 = (rax & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (0.0f >= *(float_u *)(a1->f0x48_64 + 116)) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    *(uint64_u *)local_88 = 0x3f800000;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint64_u *)&local_88[16] = 0x3f80000000000000;
    *(uint64_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[40] = 0x3f800000;
    *(uint128_t *)&local_88[48] = 0;
    sub_144a24fa0(((struct s_1401ee7c0_32 *)(a3)), local_88);
    v3 = *(uint128_t *)(((char *)(v2)) + 48);
    v4 = *(uint128_t *)(((char *)(v2)) + 64);
    local_98 = *(uint128_u *)a2 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1451fcc50(((struct s_1400044d0_16 *)(local_c8)), &local_98);
    local_a8 = v4;
    sub_140082ad0(local_d0, &local_a8);
    local_b8 = v3;
    sub_140082ad0(local_d8, &local_b8);
    if (!(0.0f > *(float_u *)&local_c8[8])) {
        v5 = *(float_u *)local_d0;
        v6 = *(float_u *)local_d8;
        v7 = *(float_u *)(a1->f0x48_64 + 116);
        v8 = *(float_u *)local_c8;
        v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < v6), (uint128_t)as_u32(v6 - v5), (uint128_t)as_u32(v5 - v6))) * v7;
        if (__builtin_expect(!!(v9 > v8), 1)) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if (v8 > 1.0f - v9) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v10 = *(float_u *)&local_d0[4];
        v11 = *(float_u *)&local_d8[4];
        v12 = *(uint32_u *)&local_c8[4];
        v13 = v7 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < v10), (uint128_t)as_u32(v10 - v11), (uint128_t)as_u32(v11 - v10)));
        v1 = (uint32_t)(v_fcmp_uge32x4(v12, (uint128_t)as_u32(v13)) & v_fcmp_uge32x4(insert128(0x3f800000, as_u32(1.0f - v13), 0, 32), v12));
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_144236980(struct class_1465be030 *a1)
{
    struct class_146646960 *v1;
    void *v2, *v5;
    struct s_144236980_32 *v3, *v6;
    struct s_144a24fa0_0 *v4;
    uint8_t local_68[64];

    v1 = (struct class_146646960 *)a1->f0x48_64;
    v2 = (void *)v1->f0x10_64;
    if (v2 == NULL) {
        v2 = (void *)a1->f0x90_64;
    }
    if (v2 == NULL || v1->f0xc_32 != 1) {
        return;
    }
    v3 = (struct s_144236980_32 *)a1->f0x58_64;
    v4 = (struct s_144a24fa0_0 *)VCALL(v3, 4)(v3);
    if (v4 != NULL) {
        *(uint64_u *)local_68 = 0x3f800000;
        *(uint64_u *)&local_68[8] = 0;
        *(uint64_u *)&local_68[16] = 0x3f80000000000000;
        *(uint64_u *)&local_68[24] = 0;
        *(uint64_u *)&local_68[32] = 0;
        *(uint64_u *)&local_68[40] = 0x3f800000;
        *(uint128_t *)&local_68[48] = 0;
        sub_144a24fa0(v4, local_68);
        if (a1->f0x30_32 == 2) {
            *(uint128_t *)(((char *)((void *)a1)) + 240) = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 256) = *(uint128_t *)&local_68[48];
            *(uint128_t *)(((char *)((void *)a1)) + 192) = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 160) = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 176) = *(uint128_t *)(((char *)((void *)a1)) + 208);
        }
        a1->f0x118_8 = 0;
        a1->f0x110_32 = *(uint32_u *)&g_14a958358;
        v5 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v2);
        v6 = (struct s_144236980_32 *)a1->f0x58_64;
        a1->f0x68_32 = *(uint32_u *)(a1->f0x48_64 + 112);
        sub_140bd14b0(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 11, ((char *)((void *)a1)) + 96, ((uint64_t)(v5)));
        a1->f0x30_32 = 0;
    }
    return;
}

void class_1465be030::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465be030_vtbl *)((void *)&g_1465be030));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x28_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = ((char *)(v2)) + 8;
        v10 = v7 + 16;
        do {
            v11 = ((char *)(v9)) + v10;
            sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(v11)), 5);
            if (v4 == v3) {
                v12 = v3;
                goto continue_b16;
            }
            v12 = v4 + 1;
            for (;;) {
                v13 = v12 == v3;
                if (v12 >= v3) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) goto continue_b16;
                v12 = v12 + 1;
            }
            v12 = v3;
        continue_b16:
            v10 = (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf) * 24 + 16;
            v4 = v12;
        } while (v10 != v8);
    }
    v14 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v14 != NULL) {
        sub_1452e2b10(v14, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v15 = this->f0x28_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v16 = this->f0x18_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

struct class_1465be030 *class_1465be030::deleting_dtor_2(uint32_t a2)
{
    struct s_144236c30_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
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
