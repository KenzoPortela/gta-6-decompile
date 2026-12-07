#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408e6150.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140215620.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"

struct class_1463c79e0 *class_1463c79e0::ctor(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->ctor(a2, a3, 0);
    this->vt = ((struct class_1463c79e0_vtbl *)((void *)&g_1463c79e0));
    this->f0x738_8 = (this->f0x738_8 & 0xfc) | 2;
    this->f0x730_64 = (uint64_t)&g_1463d5980;
    this->f0x740_64 = 0x1cf8c4600000000;
    this->f0x748_32 = 0;
    this->f0x74c_64 = 0xbf800000;
    this->f0x754_32 = 0;
    this->f0x7b0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1904) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1930) = v256(0, 0, 0, 0);
    this->f0x7b8_64 = 0x7f8000007f800000;
    this->f0x7c0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2016) = v256(0, 0, 0, 0);
    this->f0x800_64 = 0;
    sub_1408e49b0(((struct s_1408e49b0_0 *)(((char *)((void *)this)) + 2056)));
    sub_1408e49b0(((struct s_1408e49b0_0 *)(((char *)((void *)this)) + 2068)));
    this->f0x820_32 = 0;
    this->f0x828_16 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x11a;
    if ((*(uint8_t *)&g_14a955033 & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x4000000);
    }
    if ((*(uint8_t *)&g_14a9550b3 & 4) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x4000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
