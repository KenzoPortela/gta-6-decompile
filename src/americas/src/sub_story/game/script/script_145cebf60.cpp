#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145cebf60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/renderer/renderer_141785aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1418c7190.h"
#include "americas/src/sub_story/game/audio/audio_142ad78b0.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"

void class_146325620::vf1(void *a2)
{
    struct s_145cebf60_32 *v1;
    uint32_t v2;
    float v3;

    if ((uint8_t)sub_141785aa0(this->f0x8_8, ((struct s_1400010f0_32 *)(*(uint64_u *)a2))) != 0) {
        return;
    }
    v1 = (struct s_145cebf60_32 *)sub_14019bad0(this->f0x10_32);
    if (v1 != NULL) {
        v2 = this->f0x14_32;
        if (((uint8_t)v2 & 1) != 0) {
            sub_1418c7190(v1->f0x14_32, ((uint8_t)v2 & 2) == 0, ((uint8_t)v2 & 4) == 0, (uint8_t)((v2 & 8) >> 3));
            v3 = this->f0x18_f32;
            if (v3 > 0.0f) {
                sub_142e019e0(v1->f0x14_32, v3); return;
            }
        }
    }
    return;
}
