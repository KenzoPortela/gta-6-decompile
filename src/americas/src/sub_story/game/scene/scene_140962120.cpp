#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140962120.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/physics/physics_14517e960.h"

uint128_t class_146622850::vf3(struct s_140038650_32 *a2)
{
    ((struct class_1466227b0 *)((struct class_1466227b0 *)this))->vf3(a2);
    return sub_140962150(this, a2);
}

uint128_t sub_140962150(void *a1, void *a2)
{
    v256_t v1, v2;

    v1 = *(v256_u *)(((char *)(a2)) + 112);
    v2 = *(v256_u *)(((char *)(a2)) + 144);
    *(v256_u *)(((char *)(a1)) + 176) = *(v256_u *)(((char *)(a2)) + 176);
    *(v256_u *)(((char *)(a1)) + 144) = v2;
    *(v256_u *)(((char *)(a1)) + 112) = v1;
    return trunc128_256(v1);
}

uint64_t class_1466227b0::vf3(struct s_140038650_32 *a2)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4;
    uint128_t v5;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1466e1f70 *)((struct class_1466e1f70 *)this))->vf3(((struct s_140962260_1 *)(a2)));
    this->f0x4c_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2);
    this->f0x5c_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2);
    VCALL(a2, 9)(a2, &local_28);
    v1 = ((char *)((void *)this)) + 64;
    *(uint128_t *)v1 = v_shuffle32x4(local_28, *(uint128_u *)v1, 0, 1, 2, 7);
    VCALL(a2, 10)(a2, &local_38);
    v2 = ((char *)((void *)this)) + 80;
    *(uint128_t *)v2 = v_shuffle32x4(local_38, *(uint128_u *)v2, 0, 1, 2, 7);
    if (__builtin_expect(!!(a2->f0x10_32 - 1 > 2), 0)) {
        v3 = 0x3f800000;
    } else {
        v3 = a2->f0x60_32;
    }
    this->f0x60_32 = v3;
    this->f0x6c_32 = a2->f0x6c_32;
    this->f0x64_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 16))(a2);
    v4 = VCALL(a2, 17)(a2,   &v5);
    this->f0x68_32 = v5;
    return v4;
}

void *sub_140962250(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 80);
    return a2;
}

uint64_t class_1466e1f70::vf3(struct s_140962260_1 *a2)
{
    uint16_t v1;
    uint64_t v2;

    *(uint128_u *)(((char *)((void *)this)) + 40) = *(uint128_u *)(((char *)((void *)a2)) + 40);
    v1 = -(int32_t)((a2->f0x38_16 & 8) == 0) | a2->f0x3c_16;
    this->f0x3c_16 = v1;
    sub_14517e9d0(this, v1 != 0xffff);
    v2 = a2->f0x18_64;
    this->f0x18_64 = v2;
    return v2;
}
