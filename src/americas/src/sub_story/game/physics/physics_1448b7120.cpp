#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448b7120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14123afd0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145077c60.h"

struct class_1466930e0 *sub_1448b7120(void)
{
    struct class_1466930e0 *v1;

    v1 = (struct class_1466930e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(368, 16);
    if (v1 != NULL) {
        ((struct class_1466930e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448b7150(uint64_t a1, struct class_1466930e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466930e0 *)(a2))->ctor(); return;
}

struct class_1466930e0 *class_1466930e0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_1466930e0_vtbl *)((void *)&g_1466930e0));
    this->f0x38_8 = 1;
    this->f0x3c_64 = 0xffffffffffffffff;
    this->f0x44_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 76) = 0x4ba50c4a3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 84) = 0x4bf57b8e6;
    this->f0x6c_32 = 0;
    this->f0x5c_64 = 0;
    this->f0x61_64 = 0;
    sub_1448b7200(((struct s_140e002e0_0 *)(((char *)((void *)this)) + 112)));
    sub_1448b7230(((struct s_1448b7230_0 *)(((char *)((void *)this)) + 176)));
    sub_1448b7260(((struct s_1448b7260_0 *)(((char *)((void *)this)) + 224)));
    sub_1448b7290(((struct s_140001830_35 *)(((char *)((void *)this)) + 272)));
    sub_1448b72b0(((struct s_14123b2d0_0 *)(((char *)((void *)this)) + 296)));
    this->f0x140_64 = 0;
    this->f0x148_32 = 0;
    sub_145077c60(((struct s_140001830_35 *)(((char *)((void *)this)) + 336)));
    return this;
}

struct s_1448b7200_0 *sub_1448b7200(struct s_1448b7200_0 *a1)
{
    a1->f0x0_64 = 0xffffffff;
    a1->f0x8_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    a1->f0x20_32 = 0x275822c4;
    return a1;
}

struct s_1448b7230_0 *sub_1448b7230(struct s_1448b7230_0 *a1)
{
    a1->f0x0_64 = 0xffffffff;
    a1->f0x8_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    a1->f0x28_32 = 0;
    a1->f0x20_64 = 0x2275822c4;
    return a1;
}

struct s_1448b7260_0 *sub_1448b7260(struct s_1448b7260_0 *a1)
{
    a1->f0x0_64 = 0xffffffff;
    a1->f0x8_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    a1->f0x28_32 = 0;
    a1->f0x2c_8 = 0;
    a1->f0x20_64 = 0x2275822c4;
    return a1;
}

struct s_1448b7290_0 *sub_1448b7290(struct s_1448b7290_0 *a1)
{
    *(uint64_u *)a1 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0;
    a1->f0x10_64 = 2;
    return a1;
}

struct s_1448b72b0_0 *sub_1448b72b0(struct s_1448b72b0_0 *a1)
{
    a1->f0x0_64 = 0x200000002;
    a1->f0x8_32 = 0xffffffff;
    a1->f0xc_64 = 0x3f8000003f000000;
    return a1;
}

struct class_14671b360 *class_14671b360::class_1466930e0__deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14671b360_vtbl *)((void *)&g_1466930e0));
    if (*(uint16_u *)(((char *)((void *)this)) + 330) != 0) {
        v1 = *(uint64_u *)(((char *)((void *)this)) + 320);
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
