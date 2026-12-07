#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6c640.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_1410984c0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"

struct class_14666aab0 *class_14666aab0::ctor(uint64_t a2)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14666aab0_vtbl *)((void *)&g_14666aab0));
    this->f0x100_64 = a2;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xbd;
    if ((*(uint8_t *)&g_14a955027 & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955020, 0x2000000000000000);
    }
    if ((*(uint64_u *)&g_14a9550a0 & 0x2000000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a0, 0x2000000000000000);
    }
    return this;
}
