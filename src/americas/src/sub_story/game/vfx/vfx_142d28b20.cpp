#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142d28b20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/game/script/script_14074a300.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/vfx/vfx_141505930.h"
#include "americas/src/sub_story/game/vfx/vfx_141505960.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/vfx/vfx_142cef4b0.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1ebf0.h"
#include "americas/src/sub_story/game/task/ai_142d289a0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

uint64_t class_14636c920::vf8(struct s_1401013c0_1 *a2)
{
    uint64_t v1, v3;
    struct s_142d28b20_32 *v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((uint64_t)(sub_142d28fd0(((void *)(this->f0x8_64)))));
    v2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
    v3 = ((uint64_t)(sub_14074a300(v2->f0x0_32, ((void *)(v2->f0x8_64)), this->f0x20_64)));
    if (v3 != 0) {
        sub_144f92060(v3, ((struct s_1401a1ca0_37 *)(&local_28)));
        local_38 = v_fadd32x4(local_28, *(uint128_u *)(v1 + 48));
        v3 = sub_145338810(a2, &local_38);
    }
    return v3;
}

void *sub_142d28b90(void *a1, void *a2)
{
    *(uint128_u *)a2 = *(uint128_u *)(((char *)(a1)) + 32);
    return a2;
}

struct class_146371220 *class_14636c920::vf54()
{
    struct class_146371220 *v1;
    void *v2;

    v1 = (struct class_146371220 *)sub_144f97130(1040);
    if (v1 != NULL) {
        memset(v1, 0, 1040);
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
        v1->vt = ((struct class_146371220_vtbl *)((void *)&g_146371220));
        v1->f0x3c0_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 944) = 0;
        v1->f0x3d8_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 968) = 0;
        v1->f0x3f0_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 992) = 0;
        v1->f0x408_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 1016) = 0;
    }
    this->vt->vf70(this, v1);
    v1->f0x3c0_32 = this->f0x20_32;
    v1->f0x3d8_32 = this->f0x24_32;
    v1->f0x3f0_32 = this->f0x28_32;
    v1->f0x408_32 = this->f0x2c_32;
    return v1;
}

struct s_14025cfe0_0 *class_14636c920::vf63(struct s_14025cfe0_0 *a2, void *a3, struct s_1414f31a0_36 *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    void *v1, *v7, *v10;
    struct s_142d28e50_32 *v2;
    uint8_t v3, v4, v5;
    uint32_t v6;
    uint64_t v8, v9;
    uint8_t local_88[72];

    v1 = (void *)a9;
    v2 = (struct s_142d28e50_32 *)sub_142d28fd0(((void *)(this->f0x8_64)));
    v3 = v2->f0x10_8;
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

void *sub_142d28fd0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0xb657904c)   != 0 ? a1 : NULL;
}
