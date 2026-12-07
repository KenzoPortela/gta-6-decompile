#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a9e990.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_1412647e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14161b270.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

struct class_1463c6360 *class_1463c6360::ctor(uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v2;

    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->ctor(a2, a3, 1);
    this->vt = ((struct class_1463c6360_vtbl *)((void *)&g_1463c6360));
    *(uint128_t *)(((char *)((void *)this)) + 1840) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1852) = 0;
    this->f0x74c_64 = 0x7f8000017f800001;
    *(uint64_u *)(((char *)((void *)this)) + 1888) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1896) = 0x7f8000007f800000;
    sub_145127700(((struct s_140b3f0b0_0 *)(((char *)((void *)this)) + 1904)));
    this->f0x800_32 = 0;
    this->f0x803_32 = 0;
    this->f0x807_8 = a4;
    this->f0x808_16 = 0;
    this->f0x80a_8 = 0;
    this->f0x80c_64 = 0;
    this->f0x814_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2080) = v256(0, 0, 0, 0);
    this->f0x840_32 = 0;
    this->f0x844_64 = 0x7f8000017f800001;
    this->f0x84c_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 2125) = 0;
    this->f0x85d_16 = 256;
    sub_1402d8ce0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 2144)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x115;
    if ((*(uint8_t *)&g_14a955032 & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x200000);
    }
    if ((*(uint8_t *)&g_14a9550b2 & 0x20) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x200000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
