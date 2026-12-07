#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14146f1b0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/audio/audio_1412d13f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412fce20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"

struct class_1463cf2e0 *class_1466946f0__vf1(uint64_t a1, uint64_t a2, uint32_t a3)
{
    struct class_1463cf2e0 *v1;

    v1 = (struct class_1463cf2e0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1463cf2e0 *)(v1))->ctor(a2, a3);
    }
    return v1;
}

struct class_1463cf2e0 *class_1463cf2e0::ctor(uint64_t a2, uint32_t a3)
{
    ((struct class_1463cf160 *)((struct class_1463cf160 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463cf2e0_vtbl *)((void *)&g_1463cf2e0));
    sub_14525fbb0(((char *)((void *)this)) + 32);
    this->f0x28_32 = 0;
    this->f0x2c_8 = 0;
    return this;
}
