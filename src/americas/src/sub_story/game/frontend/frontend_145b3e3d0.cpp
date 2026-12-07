#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3e3d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1442d1b40.h"

void sub_145b3e3d0(uint64_t a1, struct class_1465ccd50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ccd50 *)(a2))->ctor(); return;
}

struct class_1465ccd50 *class_1465ccd50::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_14617b3c0;
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465ccd50_vtbl *)((void *)&g_1465ccd50));
    *(v256_u *)(((char *)((void *)this)) + 16) = v1;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3d4ccccd;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3dcccccd42340000;
    this->f0x40_64 = 0x3f00000040400000;
    this->f0x48_64 = 0x7d03e4ccccd;
    this->f0x50_16 = 256;
    *(uint64_u *)(((char *)((void *)this)) + 84) = 0x3e99999a3e99999a;
    *(uint64_u *)(((char *)((void *)this)) + 92) = 0x3dcccccd3e99999a;
    this->f0x64_64 = 0x3e4ccccd3d4ccccd;
    this->f0x6c_32 = 0x3d4ccccd;
    return this;
}
