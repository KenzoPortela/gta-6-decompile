#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416504d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463bac68 *sub_1416504d0(void)
{
    struct class_1463bac68 *v1;

    v1 = (struct class_1463bac68 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 16);
    if (v1 != NULL) {
        ((struct class_1463bac68 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463bac68 *class_1463bac68::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463bac68_vtbl *)((void *)&g_1463bac68));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 60) = v256(0, 0, 0, 0);
    this->f0x5c_64 = 0x2710bf800000;
    *(uint128_u *)(((char *)((void *)this)) + 100) = 0;
    this->f0x74_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 140) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0x3f800000;
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    this->f0xbc_64 = 0xbf800000bf800000;
    this->f0xc4_64 = 0;
    return this;
}
