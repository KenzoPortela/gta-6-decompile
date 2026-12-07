#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6e040.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/system/system_14021ec30.h"
#include "americas/src/sub_story/game/system/system_14478a7a0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b4da0.h"

struct class_146675af0 *class_146675af0::deleting_dtor(uint32_t a2)
{
    struct s_145e6e040_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_146675af0_vtbl *)((void *)&g_146675af0));
    sub_1457b52e0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_146675af0_vtbl *)((void *)&g_146204a50));
    v1 = (struct s_145e6e040_32 *)this->f0x18_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    this->vt = ((struct class_146675af0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
