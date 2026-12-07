#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144619890.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145ab5c60.h"

struct class_146640550 *sub_144619890(void)
{
    struct class_146640550 *v1;

    v1 = (struct class_146640550 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(336, 16);
    if (v1 != NULL) {
        ((struct class_146640550 *)(v1))->ctor();
    }
    return v1;
}

void sub_1446198c0(uint64_t a1, struct class_146640550 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146640550 *)(a2))->ctor(); return;
}

struct class_146640550 *class_146640550::ctor()
{
    v256_t v1, v2;

    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    v1 = *(v256_t *)&g_14617f460;
    v2 = *(v256_t *)&g_14617f4c0;
    this->vt = ((struct class_146640550_vtbl *)((void *)&g_146640550));
    this->f0x30_32 = 0;
    this->f0x34_64 = 0x42f0000042340000;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 80) = v1;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x4234000041200000;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x3f333333;
    this->f0x80_8 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 132) = 0x4600200046002000;
    *(uint64_u *)(((char *)((void *)this)) + 140) = 0x45c1c00045c1c000;
    this->f0x94_64 = 0x468ca000468ca000;
    this->f0x9c_64 = 0x461c3c00000003e8;
    this->f0xa4_32 = 1000;
    *(v256_u *)(((char *)((void *)this)) + 168) = v2;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0x3f6666663f800000;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0x408000003f4ccccd;
    this->f0xd8_64 = 0x3f0000003eb33333;
    *(uint64_u *)(((char *)((void *)this)) + 224) = 0x7d0000003e8;
    *(uint64_u *)(((char *)((void *)this)) + 232) = 0x3e800002710;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0x3f80000047c34f80;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0x3f8000003f800000;
    sub_145ab5c60(((struct s_140a18af0_0 *)(((char *)((void *)this)) + 256)));
    *(uint64_u *)(((char *)((void *)this)) + 276) = 0x4120000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 284) = 0x3c23d70a3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0x47c34ff347c34ff3;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0x47c34ff347c34ff3;
    this->f0x140_8 = 0;
    this->f0x144_64 = 0x3dcccccd42b40000;
    return this;
}

struct class_146640550 *class_146640550::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146640550_vtbl *)((void *)&g_146640550));
    if (this->f0x4a_16 != 0) {
        v1 = this->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
