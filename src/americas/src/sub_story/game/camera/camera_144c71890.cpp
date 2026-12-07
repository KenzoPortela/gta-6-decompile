#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c71890.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/camera/camera_144a4ff30.h"
#include "americas/src/sub_story/game/audio/audio_144c4a480.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146704030::vf54(uint128_t a2, uint8_t a3)
{
    struct s_144c71890_32 *v1;
    float v2;

    ((struct class_146705a30 *)((struct class_146705a30 *)this))->vf54(a2, a3);
    v1 = (struct s_144c71890_32 *)sub_145227ef0(((struct class_1466cb1e0 *)(this->f0x160_64)));
    if (v1 != NULL) {
        this->f0x21c_32 = a2;
        if ((v1->f0xb2e_8 & 0x40) != 0) {
            v2 = as_f32((uint32_t)a2) * v1->f0x544_f32;
            sub_144a4ff30(v1, insert128(a2, as_u32(v2 / as_f32((uint32_t)sub_140385bf0(((struct s_140004850_16 *)(this->f0x8_64)), this->f0x1f8_32))), 0, 32)); return;
        }
    }
    return;
}
