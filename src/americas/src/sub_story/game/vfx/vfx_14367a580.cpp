#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14367a580.h"
#include "americas/src/sub_story/game/network/network_141191ba0.h"
#include "americas/src/sub_story/game/animation/animation_143180ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146484bb0 *sub_14367a580(void)
{
    struct class_146484bb0 *v1;

    v1 = (struct class_146484bb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146484bb0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14367a5b0(uint64_t a1, struct class_146484bb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146484bb0 *)(a2))->ctor(); return;
}

struct class_146484bb0 *class_146484bb0::ctor()
{
    this->vt = ((struct class_146484bb0_vtbl *)((void *)&g_146484bb0));
    this->f0x8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_32 = 0x91ff06e8;
    return this;
}

struct class_146484bb0 *class_146484bb0::deleting_dtor(uint32_t a2)
{
    struct s_143180ec0_0 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_146484bb0_vtbl *)((void *)&g_146484bb0));
    v1 = (struct s_143180ec0_0 *)this->f0x28_64;
    v2 = this->f0x24_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_143180ec0(v1);
            v1 = ((struct s_141191ba0_0 *)(((char *)((void *)v1)) + 24));
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (struct s_143180ec0_0 *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v4 = this->f0x18_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
