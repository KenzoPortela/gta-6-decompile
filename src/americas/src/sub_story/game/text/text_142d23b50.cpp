#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142d23b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/control/control_1406b01f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1f800.h"
#include "americas/src/sub_story/game/physics/physics_142d23ad0.h"
#include "americas/src/sub_story/game/text/text_142d23b10.h"
#include "americas/src/sub_story/game/peds/peds_143c99890.h"
#include "americas/src/sub_story/game/peds/peds_143c998b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"

struct class_14636e1a0 *class_14636fd30::vf1()
{
    struct class_14636e1a0 *v1;

    v1 = (struct class_14636e1a0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_14636e1a0 *)(v1))->ctor(this);
    }
    return v1;
}

int8_t class_14636fd30__vf2(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xf6e33e2f && a2 != 0x6b0185e6) {
        v1 = (a2 == 0x1b4761f9) | (a2 == 0x99a7c34c);
    }
    return v1;
}

void *class_14636fd30__vf3(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6b0185e6;
    return a2;
}

struct class_14659e650 *class_14636fd30__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a14828));
}

struct class_14636e1a0 *class_14636e1a0::ctor(struct class_14636fd30 *a2)
{
    ((struct class_14636d8a0 *)((struct class_14636d8a0 *)this))->ctor(a2);
    this->vt = ((struct class_14636e1a0_vtbl *)((void *)&g_14636e1a0));
    this->f0x10_32 = 0;
    return this;
}

int8_t class_14636e1a0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xf163f03e && a2 != 0x4a38cbab) {
        v1 = (a2 == 0xdd6e16fd) | (a2 == 0xf6b29a99);
    }
    return v1;
}

void *class_14636e1a0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4a38cbab;
    return a2;
}

uint64_t class_14636e1a0::vf53(struct s_1414f31a0_36 *a2)
{
    struct s_142d23c40_32 *v1;
    void *v2, *v25;
    uint32_t v3, v18, v22;
    uint8_t v4;
    struct s_142d23c40_33 *v5;
    struct s_142d23c40_34 *v6;
    uint128_t v7, v8, v9, v14, v15, v16, v17;
    uint64_t v10, v19;
    float v11, v12;
    struct s_142d23c40_35 *v13;
    struct s_142d23c40_36 *v20;
    uint16_t v21;
    bool v23, v24;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[116];

    this->f0x10_32 = 3;
    v1 = (struct s_142d23c40_32 *)sub_143c99890(((struct s_1415059c0_0 *)(a2->f0x30_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((char *)((void *)this)) + 32;
    v3 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2));
    v4 = ~(uint8_t)v3;
    if ((v4 & 7) != 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | v4;
    }
    v5 = (struct s_142d23c40_33 *)sub_142d24290(((void *)(this->f0x8_64)));
    v6 = (struct s_142d23c40_34 *)sub_143c998b0(((struct s_1415059c0_0 *)(a2->f0x30_64)), a2->f0x504_32, v5->f0xb0_32);
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        v6 = (struct s_142d23c40_34 *)sub_144efb210(v1->f0x9c_32);
        if (v6 == NULL) {
            return (uint64_t)v6;
        }
    }
    local_158 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_158, &local_168);
    if (v6->f0x98_16 == 0) {
        v7 = 0;
        v8 = 0;
    } else {
        v9 = local_168;
        v10 = 0;
        v11 = 3.4028235e38f;
        v12 = 3.4028235e38f;
        v7 = 0;
        v8 = 0;
        do {
            v13 = ((struct s_1406b01f0_36 *)(*(ptr_u *)(v6->f0x90_64 + (v10 << 3))));
            VCALL(v13, 15)(v13, local_138);
            v14 = v_fsub32x4(*(uint128_t *)local_138, v9);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if ((*(uint8_t *)VCALL(&v13->f0xf0_64, 1)(((char *)((void *)v13)) + 240)   & 0x20) != 0) {
                if (v12 > as_f32((uint32_t)v17)) {
                    VCALL(v13, 15)(v13, local_138);
                    v12 = as_f32((uint32_t)v17);
                    v7 = *(uint128_t *)local_138;
                    goto continue_b13;
                }
            } else if ((*(uint8_t *)VCALL(&v13->f0xf0_64, 1)(((char *)((void *)v13)) + 240)   & 4) != 0) {
                if (v11 > as_f32((uint32_t)v17)) {
                    VCALL(v13, 15)(v13, local_138);
                    v11 = as_f32((uint32_t)v17);
                    v8 = *(uint128_t *)local_138;
                }
            }
        continue_b13:
            v10 = v10 + 1;
        } while (v10 < v6->f0x98_16);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v7)) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) == 0) {
            v8 = local_168;
        }
        v7 = v8;
    }
    local_148 = v7;
    sub_14513b9d0(((struct s_140bbed00_0 *)(local_138)), &local_148, 200.0f);
    v1 = (struct s_142d23c40_32 *)sub_14513b900(((struct s_14513b900_0 *)(local_138)));
    if ((uint8_t)(uint64_t)v1 == 0) {
        *(uint128_t *)v2 = v7;
        return (uint64_t)v1;
    }
    v18 = *(uint32_u *)&local_138[112];
    v19 = (uint64_t)v18 & 0xffff;
    if (v19 == 0xffff || (uint32_t)v19 > 4799) {
        v1 = (struct s_142d23c40_32 *)(uint64_t)v18;
        *(uint128_t *)v2 = v7;
        return (uint64_t)v1;
    }
    v20 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v19 << 3) + 3120)));
    if (v20 == NULL) {
        v1 = (struct s_142d23c40_32 *)(uint64_t)v18;
        *(uint128_t *)v2 = v7;
        return (uint64_t)v1;
    }
    v21 = v20->f0x8_16;
    v22 = v18 >> 16;
    v23 = v21 != 0;
    v24 = v20->f0x48_16 != 0;
    if (v22 >= v21 || (v23 | v24) == 0) {
        v1 = (struct s_142d23c40_32 *)(uint64_t)v22;
    } else {
        v25 = (void *)v20->f0x0_64;
        if (v25 == NULL) {
            v1 = (struct s_142d23c40_32 *)(uint64_t)v22;
        } else {
            v1 = (struct s_142d23c40_32 *)((uint64_t)v22 * 52);
            v7 = *(uint128_u *)(((char *)(v25)) + (uint64_t)v1);
        }
    }
    *(uint128_t *)v2 = v7;
    return (uint64_t)v1;
}

struct class_146371340 *class_14636e1a0::vf54()
{
    struct class_146371340 *v1;
    void *v2;

    v1 = (struct class_146371340 *)sub_144f97130(1008);
    if (v1 != NULL) {
        memset(v1, 0, 1008);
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
        *(v256_u *)(((char *)((void *)v1)) + 944) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_146371340_vtbl *)((void *)&g_146371340));
        v1->f0x3e0_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 976) = 0;
    }
    this->vt->vf70(this, v1);
    sub_1451b9ca0(((char *)((void *)v1)) + 944, ((char *)((void *)this)) + 32);
    return v1;
}

struct class_1463711e0 *sub_142d241b0(struct class_1463711e0 *a1, uint32_t a2)
{
    a1->vt = ((struct class_1463711e0_vtbl *)((void *)&g_1463711e0));
    a1->f0x50_64 = (uint64_t)&g_1463710b0;
    a1->f0xb0_64 = (uint64_t)&g_1461f6a70;
    a1->f0xe0_64 = 6;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 240, &g_1461f6a70, &g_1463710b0);
    }
    return a1;
}

struct class_14636e1a0 *class_146371340::vf1()
{
    struct class_14636e1a0 *v1;
    uint128_t v2;
    uint64_t v3;
    uint8_t local_d8[180];

    ((struct class_14636fd30 *)((struct class_14636fd30 *)local_d8))->ctor();
    this->vt->vf2(this, local_d8);
    *(uint32_u *)&local_d8[176] = this->f0x3e0_32;
    v1 = (struct class_14636e1a0 *)sub_144f97130(48);
    ((struct class_14636e1a0 *)(v1))->ctor(((struct class_14636fd30 *)(local_d8)));
    v2 = *(uint128_t *)(((char *)((void *)this)) + 960);
    *(ptr_u *)local_d8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_d8[28] = 0;
    v3 = *(uint64_u *)&local_d8[32];
    *(uint128_t *)(((char *)((void *)v1)) + 32) = v2;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    return v1;
}

void *sub_142d24290(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0x6b0185e6)   != 0 ? a1 : NULL;
}
