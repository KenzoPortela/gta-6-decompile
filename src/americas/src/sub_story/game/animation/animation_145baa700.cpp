#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145baa700.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc910.h"
#include "americas/src/sub_story/game/animation/animation_141db2db0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141db3190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void class_1466228f0::sub_145baa700(uint32_t a2)
{
    struct s_141db2fa0_0 *v1;
    struct s_141db3190_0 *v2;

    v1 = (struct s_141db2fa0_0 *)sub_144f97130(32);
    if (v1 != NULL) {
        sub_141db2fa0(v1, (uint32_t)(((uint64_t)a2 << 1) + 2));
    }
    *(ptr_u *)&g_149dd71b0 = v1;
    v2 = (struct s_141db3190_0 *)sub_144f97130(136);
    if (v2 != NULL) {
        sub_141db3190(v2, this, (uint16_t)a2);
    }
    this->f0x141a8_64 = (uint64_t)v2;
    return;
}
