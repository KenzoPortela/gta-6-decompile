#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/vfx/vfx_1415054d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141505930.h"
#include "americas/src/sub_story/game/vfx/vfx_141505960.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_141a7c3a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b57a10.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/vfx/vfx_142cef4b0.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1ebf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t class_14636d8a0::vf8(struct s_1401013c0_1 *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = ((uint64_t)(sub_142d1ebc0(((void *)(this->f0x8_64)))));
    local_28 = v_fadd32x4(*(uint128_t *)(((char *)((void *)this)) + 32), *(uint128_u *)(v1 + 48));
    return sub_145338810(a2, &local_28);
}

struct s_14055a920_0 *class_14636a0d0__vf15(uint64_t a1, struct s_14055a920_0 *a2)
{
    sub_14055a920(a2);
    return a2;
}

void *class_14636b4e0::vf26(void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_1415058d0(((void *)(this->f0x8_64))))) + 160);
    return a2;
}

int8_t class_14636a0d0::vf30(void *a2, float a3, float a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t v2;
    uint128_t local_48;

    this->vt->vf5(this, &local_48);
    v1 = local_48;
    v2 = 1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        return v2;
    }
    v3 = *(uint128_t *)a2;
    v4 = (uint128_t)as_u32(a3 * a3);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    if (a4 >= 0.0f) {
        v6 = v_fsub32x4(v1, v3);
        v7 = v_fmul32x4(v6, v6);
        v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v5, v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v9 = v_fsub32x4(v1, v1);
            if (!(as_f32((uint32_t)(v_shuffle64x2(v9, v9, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > a4)) {
                return v2;
            }
        }
    } else {
        v10 = v_fsub32x4(v3, v1);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v5, v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return v2;
        }
    }
    return 0;
}

uint64_t class_14636a0d0::vf31(uint64_t a2, uint128_t a3, uint128_t a4)
{
    uint64_t v1;
    void *v2;

    v1 = this->vt->vf42(this);
    v2 = (void *)(uint64_t)this->vt;
    if ((uint8_t)v1 == 0) {
        return ((struct class_14636a0d0_vtbl *)v2)->vf30(this, a2, a3, a4);
    }
    return ((struct class_14636a0d0_vtbl *)v2)->vf29(this, a2);
}

int8_t class_14636a0d0::vf51()
{
    return this->f0x10_32 < 2;
}

int8_t class_14636a0d0::vf52()
{
    return this->f0x10_32 == 2;
}

struct class_146371300 *class_14636d8a0::vf54()
{
    struct class_146371300 *v1;
    void *v2;

    v1 = (struct class_146371300 *)sub_144f97130(976);
    if (v1 != NULL) {
        memset(v1, 0, 944);
        v1->f0x50_64 = (uint64_t)&g_1463710b0;
        *(uint128_t *)(((char *)((void *)v1)) + 128) = 0;
        v1->f0x90_8 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 152) = 0;
        v1->f0xa8_32 = 0;
        *(v256_u *)&v1->f0x170_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 216) = v256(0, 0, 0, 0);
        *(v256_u *)&v1->f0xf8_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 184) = v256(0, 0, 0, 0);
        v2 = ((char *)((void *)v1)) + 280;
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 312) = v256(0, 0, 0, 0);
        *(v256_u *)&v1->f0x158_32 = v256(0, 0, 0, 0);
        v1->f0xe0_32 = 6;
        *(uint128_u *)(((char *)((void *)v1)) + 376) = 0;
        v1->f0x188_16 = 0;
        v1->f0xb0_64 = (uint64_t)&g_1463710c0;
        v1->f0xf8_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 232) = 0;
        v1->f0x110_32 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 256) = 0;
        v1->f0x128_32 = 0;
        *(uint128_u *)v2 = 0;
        v1->f0x140_32 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 304) = 0;
        v1->f0x158_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 328) = 0;
        v1->f0x170_32 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 352) = 0;
        v1->f0xe4_32 = 6;
        v1->f0x1a0_32 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 400) = 0;
        v1->f0x1b8_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 424) = 0;
        *(v256_u *)(((char *)((void *)v1)) + 500) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 480) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 448) = v256(0, 0, 0, 0);
        *(uint128_u *)(((char *)((void *)v1)) + 536) = 0;
        v1->f0x228_32 = 0;
        v1->f0x240_8 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 560) = 0;
        v1->f0x258_8 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 584) = 0;
        v1->f0x270_8 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 608) = 0;
        v1->f0x288_8 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 632) = 0;
        v1->f0x2a0_8 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 656) = 0;
        v1->f0x2b8_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 680) = 0;
        v1->f0x2d0_8 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 704) = 0;
        v1->f0x2e8_8 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 728) = 0;
        *(v256_u *)(((char *)((void *)v1)) + 769) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 752) = v256(0, 0, 0, 0);
        v1->f0x338_8 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 808) = 0;
        v1->f0x350_32 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 832) = 0;
        v1->f0x368_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 856) = 0;
        v1->f0x380_32 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 880) = 0;
        v1->f0x3a0_32 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 912) = 0;
        v1->vt = ((struct class_146371300_vtbl *)((void *)&g_146371300));
        *(v256_u *)(((char *)((void *)v1)) + 944) = v256(0, 0, 0, 0);
    }
    this->vt->vf70(this, v1);
    sub_1451b9ca0(((char *)((void *)v1)) + 944, ((char *)((void *)this)) + 32);
    return v1;
}

void *class_14636b4e0::vf55(void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_1415058d0(((void *)(this->f0x8_64))))) + 40);
    return a2;
}

void *class_14636b4e0::vf56(void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_1415058d0(((void *)(this->f0x8_64))))) + 44);
    return a2;
}

void *class_14636b4e0::vf57(void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(sub_1415058d0(((void *)(this->f0x8_64))))) + 48);
    return a2;
}

void *class_14636b4e0::vf58(void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_1415058d0(((void *)(this->f0x8_64))))) + 80);
    return a2;
}

int8_t class_14636b4e0::vf59()
{
    bool v1;

    v1 = *(uint32_u *)(((char *)(sub_1415058d0(((void *)(this->f0x8_64))))) + 28) != 0;
    return v1;
}

uint64_t class_14636a0d0__vf62(uint64_t a1, struct s_142d1e680_1 *a2)
{
    uint16_t v1;
    int64_t v2, v3, v4, v5;
    void *v6, *v7, *v8;
    uint32_t v9;

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (uint64_t)v1 - 1;
        for (;;) {
            v4 = *(uint64_u *)&g_146df5b88;
            v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
            *(uint64_u *)&g_146df5b88 = v5;
            v6 = (void *)a2->f0x0_64;
            v7 = ((char *)(v6)) + (v3 << 2);
            v8 = ((char *)(v6)) + ((uint64_t)f32_to_i32_trunc((float)(int32_t)v3 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff)) << 2);
            *(uint32_u *)v8 = *(uint32_u *)v7;
            v9 = *(uint32_u *)v8;
            v2 = v3 - 1;
            *(uint32_u *)v7 = v9;
            if (v3 + 1 > 1) {
                v3 = v2;
            } else {
                break;
            }
        }
    }
    return v2;
}

struct s_14025cfe0_0 *class_14636d8a0::vf63(struct s_14025cfe0_0 *a2, void *a3, struct s_1414f31a0_36 *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    void *v1, *v7, *v10;
    struct s_142d1e700_32 *v2;
    uint8_t v3, v4, v5;
    uint32_t v6;
    uint64_t v8, v9;
    uint8_t local_88[72];

    v1 = (void *)a9;
    v2 = (struct s_142d1e700_32 *)sub_142d1ebc0(((void *)(this->f0x8_64)));
    if (v2->f0x10_8 != 1) {
        v3 = 0;
    } else {
        v3 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 32))) & 7) != 0;
    }
    v4 = *(uint8_t *)v1;
    sub_145071840(((struct s_1400ff690_0 *)(local_88)));
    if (((v3 | v4) & 1) != 0) {
        this->vt->vf8(this, local_88, 0);
    }
    a2->f0x0_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    if (v3 != 0) {
        v5 = a5;
        VCALL(a3, 3)(a3, a2, local_88, v2->f0x54_32, ((char *)((void *)v2)) + 20, a8);
        sub_142d1ebf0(((struct class_14636b4e0 *)(this)), a2, v5);
        v6 = v2->f0x1c_32;
        if (v6 != 0) {
            v7 = (void *)v2->f0x20_64;
            v8 = (uint64_t)v6 << 2;
            v9 = 0;
            do {
                sub_142b1daa0(a2, *(uint32_u *)(((char *)(v7)) + v9));
                v9 = v9 + 4;
            } while (v8 != v9);
        }
        sub_142cef4b0(((struct s_1401013c0_1 *)(local_88)));
        this->vt->vf66(this);
    }
    if ((v4 & 1) != 0) {
        v10 = (void *)a11;
        *(uint32_u *)v10 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf71)(this);
    }
    sub_141505930(a2->f0x4_32, v2->f0x82_8, v2->f0x54_32);
    sub_141505960(a2, ((struct s_1415059c0_0 *)(a4->f0x30_64)), a4->f0x504_32, v2->f0x54_32, v2->f0x8c_32);
    return a2;
}

void class_14636b4e0::vf64()
{
    sub_141b57a10(((void *)(this->f0x8_64))); return;
}

struct s_1416fc720_0 *class_14636d8a0::vf65(struct s_1416fc720_0 *a2)
{
    uint128_t local_68;
    uint8_t local_58[72];

    local_68 = *(uint128_t *)(((char *)((void *)this)) + 32);
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_58)), &local_68);
    sub_1416fc720(a2, 0x68ddf75c, ((struct s_1404e9720_34 *)(local_58)));
    return a2;
}

int8_t class_14636b4e0::vf68(uint32_t a2)
{
    struct s_142d1e8f0_33 *v1;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf67)(this)   != 0) {
        if (*(uint8_t *)(((char *)(sub_1415058d0(((void *)(this->f0x8_64))))) + 152) == 0) {
            v1 = (struct s_142d1e8f0_33 *)sub_1415058d0(((void *)(this->f0x8_64)));
            return (a2 | v1->f0x94_32) != 0;
        }
    }
    return 0;
}

void *class_14636b4e0__vf69(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc645e268;
    return a2;
}

int32_t class_14636b4e0::vf70(struct class_1463711e0 *a2)
{
    struct s_142d1e950_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_142d1e950_32 *)sub_1415058d0(((void *)(this->f0x8_64)));
    v2 = v1->f0x8_32;
    if (a2->f0x40_32 != v2) {
        a2->f0x40_32 = v2;
    }
    sub_142d1e9a0(((struct s_142d1e9a0_0 *)(((char *)((void *)a2)) + 80)), ((struct s_142d1e9a0_1 *)(((char *)((void *)v1)) + 16)));
    v3 = v1->f0xa0_32;
    if (a2->f0x3a0_32 != v3) {
        a2->f0x3a0_32 = v3;
    }
    return v3;
}

void sub_142d1e9a0(struct s_142d1e9a0_0 *a1, struct s_142d1e9a0_1 *a2)
{
    uint8_t v1, v18, v19, v20, v21, v23, v26, v27, v31;
    uint32_t v2, v3, v4, v13, v14, v15, v16, v17, v22, v28, v29, v30;
    void *v5, *v6, *v8, *v9, *v12, *v24, *v25;
    uint64_t v7, v10, v11;

    v1 = a2->f0x0_8;
    if (a1->f0x40_8 != v1) {
        a1->f0x40_8 = v1;
    }
    v2 = a2->f0x4_32;
    if (a1->f0x58_32 != v2) {
        a1->f0x58_32 = v2;
    }
    v3 = a2->f0xc_32;
    if (__builtin_expect(!!(v3 > 6), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 759, 0x4c0e250f);
        if (a1->f0x94_32 == 6) {
            v4 = 6;
        } else {
            v5 = (void *)a1->f0x60_64;
            v6 = ((char *)((void *)a1)) + 96;
            v7 = 6;
            ((fn_t)*(uint64_u *)(((char *)(v5)) + 8))(v6, v7);
            v4 = a1->f0x94_32;
        }
    } else if (a1->f0x94_32 == v3) {
        v4 = v3;
    } else {
        v8 = (void *)a1->f0x60_64;
        if (v3 == 0) {
            VTCALL(v8, 2)(((char *)((void *)a1)) + 96, v3);
            v4 = a1->f0x94_32;
        } else {
            v9 = ((char *)((void *)a1)) + 96;
            v10 = v3;
            ((fn_t)*(uint64_u *)(((char *)(v8)) + 8))(v9, v10);
            v4 = a1->f0x94_32;
        }
    }
    if (v4 != 0) {
        v11 = 0;
        v12 = ((char *)((void *)a1)) + 168;
        do {
            v13 = *(uint32_u *)(a2->f0x10_64 + (v11 << 2));
            if (*(uint32_u *)v12 != v13) {
                *(uint32_u *)v12 = v13;
            }
            v11 = v11 + 1;
            v12 = ((char *)(v12)) + 24;
        } while (v4 != v11);
    }
    v14 = a2->f0x18_32;
    if (a1->f0x150_32 != v14) {
        a1->f0x150_32 = v14;
    }
    v15 = a2->f0x1c_32;
    if (a1->f0x168_32 != v15) {
        a1->f0x168_32 = v15;
    }
    sub_1451b9ca0(((char *)((void *)a1)) + 368, ((char *)((void *)a2)) + 32);
    sub_1451b9ca0(((char *)((void *)a1)) + 400, ((char *)((void *)a2)) + 48);
    v16 = a2->f0x40_32;
    if (a1->f0x1c0_32 != v16) {
        a1->f0x1c0_32 = v16;
    }
    v17 = a2->f0x44_32;
    if (a1->f0x1d8_32 != v17) {
        a1->f0x1d8_32 = v17;
    }
    v18 = a2->f0x48_8;
    if (a1->f0x1f0_8 != v18) {
        a1->f0x1f0_8 = v18;
    }
    v19 = a2->f0x49_8;
    if (a1->f0x208_8 != v19) {
        a1->f0x208_8 = v19;
    }
    v20 = a2->f0x4a_8;
    if (a1->f0x220_8 != v20) {
        a1->f0x220_8 = v20;
    }
    v21 = a2->f0x72_8;
    if (a1->f0x250_8 != v21) {
        a1->f0x250_8 = v21;
    }
    v22 = a2->f0x4c_32;
    if (a1->f0x268_32 != v22) {
        a1->f0x268_32 = v22;
    }
    v23 = a2->f0x51_8;
    if (a1->f0x298_8 != v23) {
        a1->f0x298_8 = v23;
    }
    v24 = ((char *)((void *)a1)) + 688;
    v25 = ((char *)((void *)a2)) + 96;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v24, *(uint128_u *)v25)) & 7) != 0) {
        *(uint128_t *)v24 = *(uint128_t *)v25;
    }
    v26 = a2->f0x70_8;
    if (a1->f0x2d0_8 != v26) {
        a1->f0x2d0_8 = v26;
    }
    v27 = a2->f0x71_8;
    if (a1->f0x2e8_8 != v27) {
        a1->f0x2e8_8 = v27;
    }
    v28 = a2->f0x74_32;
    if (a1->f0x300_32 != v28) {
        a1->f0x300_32 = v28;
    }
    v29 = a2->f0x78_32;
    if (a1->f0x318_32 != v29) {
        a1->f0x318_32 = v29;
    }
    v30 = a2->f0x7c_32;
    if (v30 != a1->f0x330_32) {
        a1->f0x330_32 = v30;
    }
    v31 = a2->f0x80_8;
    if (a1->f0x238_8 != v31) {
        a1->f0x238_8 = v31;
    }
    return;
}

void *sub_142d1ebc0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0xf6e33e2f)   != 0 ? a1 : NULL;
}
