#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400f27f0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

struct class_1465ea210 *class_1465ea210::vf0(uint32_t a2)
{
    this->vt = ((struct class_1465ea210_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafb80)), ((uint64_t)(this))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafb80)), this);
        }
    }
    return this;
}
