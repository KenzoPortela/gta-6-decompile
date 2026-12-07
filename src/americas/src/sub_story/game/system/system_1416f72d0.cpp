#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1416f72d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a53260.h"
#include "americas/src/sub_story/game/renderer/renderer_141264990.h"

struct class_1463c6900 *class_1463d8210__vf6(uint64_t a1, uint64_t a2, uint64_t a3)
{
    struct s_1416f72d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463c6900 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463c6900 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463c6900 *)(v10))->ctor(a2, a3);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463c6900 *class_1463c6900::ctor(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    ((struct class_1463c30a0 *)((struct class_1463c30a0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463c6900_vtbl *)((void *)&g_1463c6900));
    this->f0x830_32 = 0;
    this->f0x834_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2032) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1936) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1968) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2000) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2048) = v256(0, 0, 0, 0);
    this->f0x836_8 = 1;
    this->f0x837_32 = 0;
    this->f0x83b_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2124) = v256(0, 0, 0, 0);
    this->f0x890_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2160) = v256(0, 0, 0, 0);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x119;
    if ((*(uint8_t *)&g_14a955033 & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x2000000);
    }
    if ((*(uint8_t *)&g_14a9550b3 & 2) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x2000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
