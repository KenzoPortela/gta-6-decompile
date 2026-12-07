#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14181b500.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/script/script_14074b2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c520.h"
#include "americas/src/sub_story/game/audio/audio_1437706a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_14517df00.h"

uint64_t class_1463e5de0::vf1()
{
    uint8_t v1;
    struct s_14181b630_0 *v2, *v3;
    struct s_14181b630_0 *v4;

    class_146501de0__vf1((struct class_146501de0 *)this);
    this->f0x1dc_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0xbf800000bf800000;
    this->f0x110_64 = 0xbf800000bf800000;
    this->f0x99_8 = (this->f0x99_8 & 0xf8) | 5;
    this->f0x3b8_64 = 0;
    this->f0x258_32 = 0xbf800000;
    v1 = this->f0x3db_8;
    this->f0x250_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 536) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 544) = 0x3f80000000000000;
    this->f0x228_32 = 0x3f800000;
    this->f0x3db_8 = (v1 & 0x27) | 0x18;
    *(uint64_u *)(((char *)((void *)this)) + 568) = 0x3fffff003fffff;
    *(uint64_u *)(((char *)((void *)this)) + 576) = 0x3fffff;
    this->f0x3c6_16 = 0;
    this->f0x3c0_32 = 0x80000000;
    this->f0x3cc_16 = 0;
    this->f0x3d7_8 = 10;
    this->f0x200_32 = 0x447a0000;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    v2 = (struct s_14181b630_0 *)this->f0xf8_64;
    if (v2 != NULL) {
        sub_1437706a0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 224);
    }
    v3 = (struct s_14181b630_0 *)sub_144f97130(2272);
    if (v3 == NULL) {
        v4 = (struct s_14181b630_0 *)v3;
    } else {
        v4 = (struct s_14181b630_0 *)sub_14181b630(v3);
    }
    this->f0xf8_64 = (uint64_t)v3;
    this->f0x420_64 = 0;
    this->f0x148_32 = 0;
    return (uint64_t)v4;
}

struct s_14181b630_0 *sub_14181b630(struct s_14181b630_0 *a1)
{
    void *v1;
    uint128_t v2, v3;
    v256_t v4;

    v1 = ((char *)((void *)a1)) + 8;
    sub_14074b2e0(((struct s_1400016d0_33 *)(v1)));
    a1->f0x8a0_64 = 0;
    a1->f0x8a8_32 = 0;
    a1->f0x8b0_64 = 0;
    a1->f0x8b8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2240) = 0;
    a1->f0x8d0_16 = 0;
    a1->f0x8d2_8 = a1->f0x8d2_8 & 0x80;
    v2 = ((uint128_t (*)(FD_ANYARGS))sub_14078ccd0)(v1,   &v3);
    *(uint128_u *)(((char *)((void *)a1)) + 2152) = 0;
    v4 = concat256_128(v3, v2);
    a1->f0x878_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 2176) = v_eq32x8(v4, v4);
    a1->f0x0_64 = 0;
    a1->f0x8d4_32 = 0xffff0000;
    a1->f0x8d8_64 = 0;
    return a1;
}
