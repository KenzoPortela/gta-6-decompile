#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c6adc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1408bd070.h"
#include "americas/src/sub_story/game/camera/camera_140b37f20.h"
#include "americas/src/sub_story/game/audio/audio_141564c90.h"
#include "americas/src/sub_story/game/renderer/renderer_144c6ad00.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146705060::vf40(struct s_140b37f20_1 *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1408bd070_0 *v2;

    if (a3 != 6) {
        return;
    }
    v1 = *(uint32_u *)(this->f0x8_64 + 56);
    if (v1 != 0) {
        v2 = (struct s_1408bd070_0 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v2 != NULL) {
            if (a2->f0x474_f32 * a2->f0x470_f32 >= 0.0f) {
                sub_141564c90(v2, v1, *(uint32_u *)(this->f0x8_64 + 60), 1.0f, 0, 0, 1);
            }
        }
    }
    return;
}
