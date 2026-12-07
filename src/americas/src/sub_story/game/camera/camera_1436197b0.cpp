#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436197b0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_140c3ba40.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

struct class_14647a808 *class_14647a808::ctor_3(uint32_t a2, struct s_14048a690_39 *a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    void *v3;

    v1 = a6;
    v2 = a5;
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14647a808_vtbl *)((void *)&g_14647a808));
    this->f0x30_64 = 0;
    this->f0x38_32 = 0xffffffff;
    this->f0x50_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 60) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 84) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 92) = 0;
    v3 = ((char *)((void *)this)) + 128;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v3)));
    *(uint128_t *)v3 = *(uint128_t *)a3;
    this->f0x8d_64 = a3->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 152)), ((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)));
    this->f0xb0_64 = a3->f0x30_64;
    this->f0xd0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    this->f0xd4_32 = as_u32(a4);
    this->f0xd8_32 = 0;
    this->f0xdc_8 = 0;
    this->f0xf0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    this->f0xf4_32 = v2;
    this->f0xf8_32 = 0;
    this->f0xfc_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_32 = a2;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = v1;
    this->f0x17c_8 = 0;
    this->f0x158_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 328) = 0;
    this->f0x170_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_8 = 0;
    return this;
}
