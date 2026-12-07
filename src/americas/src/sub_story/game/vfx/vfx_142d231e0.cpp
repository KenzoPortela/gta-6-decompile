#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142d231e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/vfx/vfx_141505930.h"
#include "americas/src/sub_story/game/vfx/vfx_141505960.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/vfx/vfx_142cef4b0.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1ebf0.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1f800.h"
#include "americas/src/sub_story/game/peds/peds_142d22f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"

struct class_146371360 *class_14636e860::vf54()
{
    struct class_146371360 *v1;
    void *v2;
    uint8_t v3;

    v1 = (struct class_146371360 *)sub_144f97130(992);
    if (v1 != NULL) {
        memset(v1, 0, 992);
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
        v1->vt = ((struct class_146371360_vtbl *)((void *)&g_146371360));
        *(v256_u *)(((char *)((void *)v1)) + 953) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 944) = v256(0, 0, 0, 0);
    }
    this->vt->vf70(this, v1);
    v3 = *(uint8_t *)(((char *)(sub_142d23640(((void *)(this->f0x8_64))))) + 176);
    if (v1->f0x3d8_8 != v3) {
        v1->f0x3d8_8 = v3;
    }
    sub_14081c490(((struct s_1400065c0_32 *)(((char *)((void *)v1)) + 944)), ((struct s_1400016d0_33 *)(this->f0x20_64)));
    return v1;
}

struct s_14025cfe0_0 *class_14636e860::vf63(struct s_14025cfe0_0 *a2, void *a3, struct s_1414f31a0_36 *a4, uint8_t a5, uint8_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    void *v1, *v8, *v11;
    struct s_142d23470_32 *v2;
    uint8_t v3, v4, v5, v6;
    uint32_t v7;
    uint64_t v9, v10;
    uint8_t local_88[72];

    v1 = (void *)a9;
    v2 = (struct s_142d23470_32 *)sub_142d23640(((void *)(this->f0x8_64)));
    v3 = *(uint8_t *)v1;
    v4 = (this->f0x20_64 != 0) & v2->f0x10_8;
    sub_145071840(((struct s_1400ff690_0 *)(local_88)));
    if (((v4 | v3) & 1) != 0) {
        this->vt->vf8(this, local_88, 0);
    }
    a2->f0x0_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    if (v4 != 0) {
        v5 = a8;
        v6 = a5;
        if (v2->f0xb0_8 != 1) {
            VCALL(a3, 2)(a3, a2, local_88, this->f0x20_64, ((char *)((void *)v2)) + 20, (v2->f0x59_8 | a6) & 1, v5);
        } else {
            VCALL(a3, 3)(a3, a2, local_88, v2->f0x54_32, ((char *)((void *)v2)) + 20, v5);
        }
        sub_142d1ebf0(((struct class_14636b4e0 *)(this)), a2, v6);
        v7 = v2->f0x1c_32;
        if (v7 != 0) {
            v8 = (void *)v2->f0x20_64;
            v9 = (uint64_t)v7 << 2;
            v10 = 0;
            do {
                sub_142b1daa0(a2, *(uint32_u *)(((char *)(v8)) + v10));
                v10 = v10 + 4;
            } while (v9 != v10);
        }
        sub_142cef4b0(((struct s_1401013c0_1 *)(local_88)));
        this->vt->vf66(this);
    }
    if ((v3 & 1) != 0) {
        v11 = (void *)a11;
        *(uint32_u *)v11 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf71)(this);
    }
    sub_141505930(a2->f0x4_32, v2->f0x82_8, v2->f0x54_32);
    sub_141505960(a2, ((struct s_1415059c0_0 *)(a4->f0x30_64)), a4->f0x504_32, v2->f0x54_32, v2->f0x8c_32);
    return a2;
}

void *sub_142d23640(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0x2e814a74)   != 0 ? a1 : NULL;
}

struct class_146371360 *class_146371360::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146371360_vtbl *)((void *)&g_146371360));
    sub_14081c490(((struct s_1400065c0_32 *)(((char *)((void *)this)) + 944)), 0);
    this->vt = ((struct class_146371360_vtbl *)((void *)&g_1463711e0));
    this->f0x50_64 = (uint64_t)&g_1463710b0;
    this->f0xb0_64 = (uint64_t)&g_1461f6a70;
    this->f0xe0_64 = 6;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}
