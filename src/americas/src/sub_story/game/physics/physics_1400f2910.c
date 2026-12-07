#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400f2910.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

struct class_146209118 *sub_1400f2910(struct class_146209118 *a1, uint32_t a2)
{
    a1->vt = (void *)&g_146209118;
    sub_144faf870(a1);
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(&g_149aafb20, a1) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), a1);
        } else {
            sub_144eca860(&g_149aafb20, a1);
        }
    }
    return a1;
}
