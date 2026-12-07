#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141264900.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_140679b40.h"
#include "americas/src/sub_story/game/camera/camera_140a53260.h"
#include "americas/src/sub_story/game/renderer/renderer_1412647e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141264990.h"

struct class_1463c4cc0 *class_1463c4cc0::ctor(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    ((struct class_1463c30a0 *)((struct class_1463c30a0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463c4cc0_vtbl *)((void *)&g_1463c4cc0));
    *(v256_u *)(((char *)((void *)this)) + 1936) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1957) = v256(0, 0, 0, 0);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x110;
    if ((*(uint8_t *)&g_14a955032 & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x10000);
    }
    if ((*(uint8_t *)&g_14a9550b2 & 1) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x10000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
