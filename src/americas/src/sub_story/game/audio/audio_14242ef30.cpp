#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14242ef30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_140c07190.h"
#include "americas/src/sub_story/game/audio/audio_142425c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461de130 *class_1461de130::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461de130_vtbl *)((void *)&g_1461de130));
    this->f0xe8_64 = 8;
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}
