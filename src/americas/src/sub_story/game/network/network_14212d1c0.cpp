#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14212d1c0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"

int32_t class_146697e90::vf1()
{
    void *v1, *v4;
    uint64_t v2;
    float v3, v5;

    sub_140864100(((struct class_1462f1ef0 *)(this)), 0x3c0349dc);
    this->f0x88_64 = 0;
    v1 = ((char *)((void *)this)) + 152;
    this->f0x90_64 = 0xffffffff00000000;
    this->f0x524_64 = 0x3f800000;
    this->f0x544_64 = 0x3e80000000000000;
    v2 = rand();
    sub_144e52400(v1, (uint32_t)v2);
    this->f0x3f0_64 = 0xffffffff00000000;
    *(uint128_t *)(((char *)((void *)this)) + 1024) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1040) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1048) = 0x3f800000;
    this->f0x420_32 = 0;
    this->f0x430_64 = 0xffffffff00000000;
    *(uint128_t *)(((char *)((void *)this)) + 1088) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1104) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1112) = 0x3f800000;
    this->f0x460_32 = 0;
    this->f0x470_64 = 0xffffffff00000000;
    *(uint128_t *)(((char *)((void *)this)) + 1152) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1168) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1176) = 0x3f800000;
    this->f0x4a0_32 = 0;
    this->f0x570_32 = 0x10000;
    this->f0x574_16 = 0;
    this->f0x576_8 = 0;
    this->f0x53c_64 = 0x80000000;
    *(uint64_u *)(((char *)((void *)this)) + 1324) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1332) = 0x80000000;
    *(uint128_t *)(((char *)((void *)this)) + 1216) = 0;
    v3 = this->f0x3a0_f32;
    if (__builtin_expect(!!(v3 >= 0.0f), 0)) {
        v4 = (void *)this->f0x398_64;
        if (v4 != NULL) {
            v3 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, (uint32_t)v2));
        }
        v5 = this->f0x390_f32;
        this->f0x390_f32 = f32_fma(v3, this->f0x394_f32 - v5, v5);
    } else {
        this->f0x390_32 = 0;
    }
    this->f0x394_32 = 0;
    this->f0x3a0_32 = 0;
    this->f0x3a8_64 = 0;
    this->f0x3b0_32 = 0;
    this->f0x520_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1232) = 0;
    this->f0x560_32 = 0x41226666;
    *(uint64_u *)(((char *)((void *)this)) + 1356) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1364) = 0xbf800000bf800000;
    *(uint128_t *)(((char *)((void *)this)) + 1280) = 0;
    return 0;
}
