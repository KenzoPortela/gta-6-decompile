#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c49e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_1406331b0.h"
#include "americas/src/sub_story/game/audio/audio_14087a370.h"
#include "americas/src/sub_story/game/audio/audio_1411551d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5310.h"
#include "americas/src/sub_story/game/network/network_144c541b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_146714000 *sub_144c49e00(uint64_t a1)
{
    struct class_146714000 *v1;

    v1 = (struct class_146714000 *)sub_144f97130(800);
    ((struct class_146712b10 *)((struct class_146712b10 *)v1))->ctor(a1);
    *(uint128_u *)(((char *)((void *)v1)) + 344) = 0;
    v1->f0x168_64 = 0;
    v1->f0x170_64 = (uint64_t)&g_146688308;
    v1->f0x178_64 = 0;
    v1->f0x180_8 = 0;
    v1->f0x188_64 = (uint64_t)&g_146711978;
    v1->f0x190_64 = 0;
    v1->f0x198_8 = 0;
    v1->f0x1a0_64 = (uint64_t)&g_146711978;
    v1->f0x1a8_64 = 0;
    v1->f0x1b0_8 = 0;
    v1->f0x1b8_64 = (uint64_t)&g_146688308;
    v1->f0x1c0_64 = 0;
    v1->f0x1c8_8 = 0;
    v1->vt = ((struct class_146714000_vtbl *)((void *)&g_146714000));
    v1->f0x1d0_8 = 0;
    v1->f0x1d4_32 = 0;
    v1->f0x1d8_64 = 0;
    v1->f0x1e0_8 = 0;
    v1->f0x1f8_32 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 488) = 0;
    *(uint128_t *)(((char *)((void *)v1)) + 512) = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 524) = 0;
    *(v256_u *)(((char *)((void *)v1)) + 544) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 568) = v256(0, 0, 0, 0);
    v1->f0x258_64 = 0xffffffffffffffff;
    v1->f0x260_64 = 0;
    v1->f0x270_64 = 4000;
    v1->f0x278_32 = 0;
    v1->f0x290_64 = 0x4220000041a00000;
    v1->f0x298_32 = 0xffffffff;
    v1->f0x29c_64 = 0;
    v1->f0x2a1_64 = 0;
    *(v256_u *)(((char *)((void *)v1)) + 684) = v256(0, 0, 0, 0);
    v1->f0x2cc_32 = 0;
    v1->f0x2d0_64 = 0x20ffffffff;
    v1->f0x2d8_32 = 0;
    v1->f0x2dc_8 = 0;
    v1->f0x2e0_8 = 0;
    v1->f0x2e4_64 = 0;
    v1->f0x300_64 = 0;
    *(uint128_t *)(((char *)((void *)v1)) + 752) = 0;
    v1->f0x308_64 = 0x20ffffffff;
    v1->f0x310_32 = 0;
    v1->f0x314_8 = 0;
    v1->f0x318_64 = 0;
    sub_144c541b0(((struct class_146705a30 *)(v1)));
    return v1;
}

struct class_146714000 *sub_144c49fc0(uint64_t a1, void *a2)
{
    struct class_146714000 *v1;

    v1 = ((struct class_146714000 *)(*(ptr_u *)a2));
    ((struct class_146712b10 *)((struct class_146712b10 *)v1))->ctor(a1);
    *(uint128_u *)(((char *)((void *)v1)) + 344) = 0;
    v1->f0x168_64 = 0;
    v1->f0x170_64 = (uint64_t)&g_146688308;
    v1->f0x178_64 = 0;
    v1->f0x180_8 = 0;
    v1->f0x188_64 = (uint64_t)&g_146711978;
    v1->f0x190_64 = 0;
    v1->f0x198_8 = 0;
    v1->f0x1a0_64 = (uint64_t)&g_146711978;
    v1->f0x1a8_64 = 0;
    v1->f0x1b0_8 = 0;
    v1->f0x1b8_64 = (uint64_t)&g_146688308;
    v1->f0x1c0_64 = 0;
    v1->f0x1c8_8 = 0;
    v1->vt = ((struct class_146714000_vtbl *)((void *)&g_146714000));
    v1->f0x1d0_8 = 0;
    v1->f0x1d4_32 = 0;
    v1->f0x1d8_64 = 0;
    v1->f0x1e0_8 = 0;
    v1->f0x1f8_32 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 488) = 0;
    *(uint128_t *)(((char *)((void *)v1)) + 512) = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 524) = 0;
    *(v256_u *)(((char *)((void *)v1)) + 544) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 568) = v256(0, 0, 0, 0);
    v1->f0x258_64 = 0xffffffffffffffff;
    v1->f0x260_64 = 0;
    v1->f0x270_64 = 4000;
    v1->f0x278_32 = 0;
    v1->f0x290_64 = 0x4220000041a00000;
    v1->f0x298_32 = 0xffffffff;
    v1->f0x29c_64 = 0;
    v1->f0x2a1_64 = 0;
    *(v256_u *)(((char *)((void *)v1)) + 684) = v256(0, 0, 0, 0);
    v1->f0x2cc_32 = 0;
    v1->f0x2d0_64 = 0x20ffffffff;
    v1->f0x2d8_32 = 0;
    v1->f0x2dc_8 = 0;
    v1->f0x2e0_8 = 0;
    v1->f0x2e4_64 = 0;
    v1->f0x300_64 = 0;
    *(uint128_t *)(((char *)((void *)v1)) + 752) = 0;
    v1->f0x308_64 = 0x20ffffffff;
    v1->f0x310_32 = 0;
    v1->f0x314_8 = 0;
    v1->f0x318_64 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 800;
    sub_1415f5350(((struct class_146705a30 *)(v1)));
    return v1;
}

int32_t sub_144c4a180(struct s_14087a370_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1411551f0(a1) + 800;
    return v1;
}

struct class_146714000 *class_146714000::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    uint64_t v2, v3, v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;

    this->vt = ((struct class_146714000_vtbl *)((void *)&g_146714000));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 752)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 696)));
    v1 = (struct s_1450cb0e0_0 *)this->f0x260_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 608);
    }
    this->f0x260_64 = 0;
    this->f0x24c_32 = 0;
    v2 = this->f0x250_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x248_32 = 0;
    this->f0x250_64 = 0;
    this->f0x23c_32 = 0;
    v3 = this->f0x240_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x238_32 = 0;
    this->f0x240_64 = 0;
    this->f0x22c_32 = 0;
    v4 = this->f0x230_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x228_32 = 0;
    this->f0x230_64 = 0;
    v5 = (struct s_1450cb0e0_0 *)this->f0x220_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)this)) + 544);
    }
    this->f0x220_64 = 0;
    v6 = (struct s_1450cb0e0_0 *)this->f0x1e8_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)this)) + 488);
    }
    this->f0x1e8_64 = 0;
    ((struct class_146705a30 *)((struct class_146705a30 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
