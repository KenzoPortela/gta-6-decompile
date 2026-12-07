#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14432e330.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/peds/peds_14432e2c0.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"

uint64_t class_1465c4be0::vf1(void *a2)
{
    struct s_14432e330_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (a2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   == 0) {
        return 0;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465c4b70 *)((struct class_1465c4b70 *)v10))->ctor(this, a2);
            return (uint64_t)v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1465c4be0__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0xa03b17ca);
}

void *class_1465c4be0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa03b17ca;
    return a2;
}

struct class_14659e650 *class_1465c4be0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbcad8));
}

struct class_1465c4b70 *class_1465c4b70::ctor(struct class_1465c4be0 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c4b70_vtbl *)((void *)&g_1465c4b70));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_1451e87f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 48)));
    this->f0x3c_32 = 0;
    return this;
}
