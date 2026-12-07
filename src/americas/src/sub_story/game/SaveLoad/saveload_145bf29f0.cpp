#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf29f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1408aaf10.h"
#include "americas/src/sub_story/game/frontend/frontend_141209640.h"
#include "americas/src/sub_story/game/streaming/streaming_144604df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465b7840 *class_146645640::vf2()
{
    struct class_1465b7840 *v1;

    v1 = (struct class_1465b7840 *)sub_144f97130(432);
    if (v1 != NULL) {
        ((struct class_1465b7840 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b7840 *class_1465b7840::ctor(struct class_146645640 *a2)
{
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    this->vt = ((struct class_1465b7840_vtbl *)((void *)&g_1465b7840));
    this->f0x8_64 = (uint64_t)a2;
    local_38 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(((char *)((void *)this)) + 16)), &local_58, &local_48, &local_38, 0x3f800000);
    local_68 = 0;
    local_78 = 0;
    local_88 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(((char *)((void *)this)) + 96)), &local_88, &local_78, &local_68, 0x3f800000);
    *(uint64_u *)(((char *)((void *)this)) + 400) = 3;
    *(uint64_u *)(((char *)((void *)this)) + 408) = 0x1ffff00000000;
    this->f0x1a0_32 = 0x1ffff;
    this->f0x1a4_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0x43e4000043e40000;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0x43e4000043e40000;
    *(uint64_u *)(((char *)((void *)this)) + 192) = 0xc3e40000c3e40000;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0xc3e40000c3e40000;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0x43e4000043e40000;
    *(uint64_u *)(((char *)((void *)this)) + 216) = 0x43e4000043e40000;
    *(uint64_u *)(((char *)((void *)this)) + 224) = 0xc3e40000c3e40000;
    *(uint64_u *)(((char *)((void *)this)) + 232) = 0xc3e40000c3e40000;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0x43e4000043e40000;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0x43e4000043e40000;
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0xc3e40000c3e40000;
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0xc3e40000c3e40000;
    *(uint64_u *)(((char *)((void *)this)) + 272) = 0x43e4000043e40000;
    *(uint64_u *)(((char *)((void *)this)) + 280) = 0x43e4000043e40000;
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0xc3e40000c3e40000;
    *(uint64_u *)(((char *)((void *)this)) + 296) = 0xc3e40000c3e40000;
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0x43e4000043e40000;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0x43e4000043e40000;
    *(uint64_u *)(((char *)((void *)this)) + 320) = 0xc3e40000c3e40000;
    *(uint64_u *)(((char *)((void *)this)) + 328) = 0xc3e40000c3e40000;
    *(uint64_u *)(((char *)((void *)this)) + 336) = 0x43e4000043e40000;
    *(uint64_u *)(((char *)((void *)this)) + 344) = 0x43e4000043e40000;
    *(uint64_u *)(((char *)((void *)this)) + 352) = 0xc3e40000c3e40000;
    *(uint64_u *)(((char *)((void *)this)) + 360) = 0xc3e40000c3e40000;
    *(uint64_u *)(((char *)((void *)this)) + 368) = 0x43e4000043e40000;
    *(uint64_u *)(((char *)((void *)this)) + 376) = 0x43e4000043e40000;
    *(uint64_u *)(((char *)((void *)this)) + 384) = 0xc3e40000c3e40000;
    *(uint64_u *)(((char *)((void *)this)) + 392) = 0xc3e40000c3e40000;
    return this;
}
