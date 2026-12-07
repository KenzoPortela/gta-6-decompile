#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8bf40.h"
#include "americas/src/sub_story/game/peds/peds_140304320.h"

struct class_146681ae0 *class_146681ae0::ctor()
{
    uint64_t v1;
    void *v2;

    *(uint64_u *)(((char *)((void *)this)) + 8) = 81;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x18_64 = 0x1b00000051;
    this->f0x20_8 = 1;
    this->f0x28_32 = 0;
    this->vt = ((struct class_146681ae0_vtbl *)((void *)&g_146681ae0));
    v1 = 80;
    do {
        v2 = ((char *)((void *)this)) + v1;
        memset(v2, 0, 768);
        *(uint128_t *)(((char *)(v2)) - 32) = 0;
        *(uint64_u *)(((char *)(v2)) - 16) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)(v2)) - 8) = 0xff7fffffff7fffff;
        memset(v2, 0, 785);
        v1 = v1 + 832;
    } while (v1 != 0x10790);
    this->f0x10d84_32 = 0;
    memset(((char *)((void *)this)) + 0x10770, 0, 1536);
    this->f0x10d80_32 = 144;
    *(v256_u *)(((char *)((void *)this)) + 0x11f90) = v256(0, 0, 0, 0);
    this->f0x11fb8_64 = 127;
    this->f0x11fb0_64 = 0xffffffff00000000;
    this->f0x11fc0_32 = 0;
    this->f0x11fcc_32 = 1000;
    *(uint128_t *)(((char *)((void *)this)) + 0x11ff0) = 0;
    this->f0x12000_64 = 0x3f800000;
    this->f0x12008_32 = 0;
    return this;
}
