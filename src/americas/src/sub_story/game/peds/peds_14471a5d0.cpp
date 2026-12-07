#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14471a5d0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"

struct class_14666bfc0 *class_14666bfc0::ctor(uint8_t a2)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14666bfc0_vtbl *)((void *)&g_14666bfc0));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x118_32 = 0x1ffff;
    this->f0x11c_8 = 0;
    this->f0x11d_8 = a2;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 8;
    if ((*(uint8_t *)&g_14a955011 & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955010, 256);
    }
    if ((*(uint8_t *)&g_14a955091 & 1) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955090, 256);
    }
    return this;
}
