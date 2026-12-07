#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcdde0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed8c50.h"

struct class_1463e2800 *class_1463e2800::ctor()
{
    this->vt = ((struct class_1463e2800_vtbl *)((void *)&g_1463e2800));
    this->f0x8_32 = 0;
    sub_145ed8c50(((struct s_1403c72a0_45 *)(((char *)((void *)this)) + 12)));
    *(v256_u *)(((char *)((void *)this)) + 40) = *(v256_t *)&g_14616ef60;
    *(v256_u *)(((char *)((void *)this)) + 72) = *(v256_t *)&g_14616ef80;
    this->f0x68_64 = 0x3f8000003f800000;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    this->f0x8f_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 148) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 156) = 0x3dcccccd3f800000;
    this->f0xa4_16 = 0;
    this->f0xa8_64 = 0x408000003dcccccd;
    this->f0xb0_16 = 257;
    this->f0xb2_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 180) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    this->f0xd4_32 = 0x3f800000;
    this->f0xf0_32 = 0;
    this->f0x10c_32 = 0;
    this->f0x128_32 = 0;
    this->f0x144_32 = 0;
    this->f0x160_32 = 0;
    this->f0x17c_32 = 0;
    this->f0x198_32 = 0;
    this->f0x1b4_32 = 0;
    this->f0x1d0_32 = 0;
    this->f0x1ec_32 = 0;
    this->f0x208_32 = 0;
    this->f0x224_32 = 0;
    this->f0x240_32 = 0;
    this->f0x25c_32 = 0;
    this->f0x24_32 = 0x737f3dd9;
    return this;
}
