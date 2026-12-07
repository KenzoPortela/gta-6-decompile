#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413df3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1404ddef0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_1412647e0.h"
#include "americas/src/sub_story/game/peds/peds_14130cf20.h"

struct class_1463c5260 *class_1463c5260::ctor(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->ctor(a2, a3, 1);
    this->vt = ((struct class_1463c5260_vtbl *)((void *)&g_1463c5260));
    *(v256_u *)(((char *)((void *)this)) + 1840) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1852) = v256(0, 0, 0, 0);
    this->f0x75c_64 = 0x7f7fffff3f800000;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x113;
    if ((*(uint8_t *)&g_14a955032 & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x80000);
    }
    if ((*(uint8_t *)&g_14a9550b2 & 8) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x80000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
