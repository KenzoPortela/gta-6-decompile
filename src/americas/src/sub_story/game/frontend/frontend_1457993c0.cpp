#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1457993c0.h"
#include "americas/src/sub_story/game/system/system_14066ecb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/physics/physics_1416ab230.h"
#include "americas/src/sub_story/game/audio/audio_141cbba10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_1457a9180.h"

struct class_1466418d0 *class_1466418d0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1466418d0_vtbl *)((void *)&g_1466418d0));
    this->f0x68_64 = (uint64_t)&g_14671a010;
    v1 = (void *)this->f0x70_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_1457a9180(((void *)(this->f0x50_64)));
    sub_1457a9180(((void *)(this->f0x38_64)));
    ((struct class_146641560 *)((struct class_146641560 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}
