#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8c070.h"
#include "americas/src/sub_story/game/peds/peds_1403050b0.h"
#include "americas/src/sub_story/game/camera/camera_1451c95c0.h"

struct class_146681ab0 *class_146681ab0::ctor()
{
    void *v1, *v3;
    uint64_t v2;

    v1 = ((char *)((void *)this)) + 48;
    *(uint64_u *)(((char *)((void *)this)) + 8) = 81;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x18_64 = 0x900000051;
    this->f0x20_8 = 1;
    this->f0x28_32 = 0;
    this->vt = ((struct class_146681ab0_vtbl *)((void *)&g_146681ab0));
    v2 = 0;
    do {
        v3 = ((char *)(v1)) + v2;
        *(v256_u *)(((char *)(v3)) + 144) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v3)) + 128) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v3)) + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v3)) + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v3)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        *(uint8_t *)(((char *)(v3)) + 680) = 0;
        *(uint128_t *)(((char *)(v3)) + 656) = 0;
        *(uint64_u *)(((char *)(v3)) + 672) = 0x4cbebc2000000000;
        *(uint8_t *)(((char *)(v3)) + 712) = 0;
        *(uint128_t *)(((char *)(v3)) + 688) = 0;
        *(uint64_u *)(((char *)(v3)) + 704) = 0x4cbebc2000000000;
        *(uint8_t *)(((char *)(v3)) + 744) = 0;
        *(uint128_t *)(((char *)(v3)) + 720) = 0;
        *(uint64_u *)(((char *)(v3)) + 736) = 0x4cbebc2000000000;
        *(uint8_t *)(((char *)(v3)) + 776) = 0;
        *(uint128_t *)(((char *)(v3)) + 752) = 0;
        *(uint32_u *)(((char *)(v3)) + 768) = 0;
        *(uint32_u *)(((char *)(v3)) + 772) = 0x4cbebc20;
        *(uint8_t *)(((char *)(v3)) + 808) = 0;
        *(uint128_t *)(((char *)(v3)) + 784) = 0;
        *(uint64_u *)(((char *)(v3)) + 800) = 0x4cbebc2000000000;
        *(uint8_t *)(((char *)(v3)) + 840) = 0;
        *(uint128_t *)(((char *)(v3)) + 816) = 0;
        *(uint64_u *)(((char *)(v3)) + 832) = 0x4cbebc2000000000;
        *(uint8_t *)(((char *)(v3)) + 872) = 0;
        *(uint128_t *)(((char *)(v3)) + 848) = 0;
        *(uint64_u *)(((char *)(v3)) + 864) = 0x4cbebc2000000000;
        *(uint8_t *)(((char *)(v3)) + 904) = 0;
        *(uint128_t *)(((char *)(v3)) + 880) = 0;
        *(uint64_u *)(((char *)(v3)) + 896) = 0x4cbebc2000000000;
        sub_1451c9990(((struct s_1451c9990_0 *)(v3)));
        v2 = v2 + 912;
    } while (v2 != 0x12090);
    this->f0x12628_8 = 0;
    memset(((char *)((void *)this)) + 0x120c0, 0, 440);
    this->f0x12620_64 = 0x4cbebc2000000000;
    *(uint128_t *)(((char *)((void *)this)) + 0x12610) = 0;
    this->f0x12648_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x12630) = 0;
    this->f0x12640_64 = 0x4cbebc2000000000;
    this->f0x12668_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x12650) = 0;
    this->f0x12660_64 = 0x4cbebc2000000000;
    this->f0x12688_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x12670) = 0;
    this->f0x12680_64 = 0x4cbebc2000000000;
    this->f0x126a8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x12690) = 0;
    this->f0x126a0_64 = 0x4cbebc2000000000;
    this->f0x126c8_8 = 0;
    this->f0x126c0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x126b0) = 0;
    this->f0x126c4_32 = 0x4cbebc20;
    this->f0x126e8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x126d0) = 0;
    this->f0x126e0_64 = 0x4cbebc2000000000;
    this->f0x12708_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x126f0) = 0;
    this->f0x12700_64 = 0x4cbebc2000000000;
    this->f0x12728_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x12710) = 0;
    this->f0x12720_64 = 0x4cbebc2000000000;
    this->f0x12748_8 = 0;
    this->f0x12740_64 = 0x4cbebc2000000000;
    *(uint128_t *)(((char *)((void *)this)) + 0x12730) = 0;
    this->f0x12768_8 = 0;
    this->f0x12760_64 = 0x4cbebc2000000000;
    *(uint128_t *)(((char *)((void *)this)) + 0x12750) = 0;
    this->f0x12788_8 = 0;
    this->f0x12780_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x12770) = 0;
    this->f0x12784_32 = 0x4cbebc20;
    this->f0x127a8_8 = 0;
    this->f0x127a0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x12790) = 0;
    this->f0x127a4_32 = 0x4cbebc20;
    this->f0x127c8_8 = 0;
    this->f0x127c0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x127b0) = 0;
    this->f0x127c4_32 = 0x4cbebc20;
    this->f0x127e8_8 = 0;
    this->f0x127e0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x127d0) = 0;
    this->f0x127e4_32 = 0x4cbebc20;
    this->f0x12808_8 = 0;
    this->f0x12800_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x127f0) = 0;
    this->f0x12804_32 = 0x4cbebc20;
    *(uint128_t *)(((char *)((void *)this)) + 0x12850) = 0;
    this->f0x12860_64 = 0;
    return this;
}
