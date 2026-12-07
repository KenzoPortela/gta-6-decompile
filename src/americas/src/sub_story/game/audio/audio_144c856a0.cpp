#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c856a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_140b37f20.h"
#include "americas/src/sub_story/game/network/network_140dcac40.h"
#include "americas/src/sub_story/game/peds/peds_143ccc700.h"
#include "americas/src/sub_story/game/renderer/renderer_144c855e0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/network/network_145a58610.h"

void class_146700b90::vf40(struct s_140b37f20_1 *a2, uint32_t a3)
{
    struct s_144c856a0_32 *v1;
    struct s_144c856a0_33 *v2;
    uint32_t v3;
    struct s_144c856a0_34 *v4;

    if (a3 != 6) {
        return;
    }
    v1 = (struct s_144c856a0_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c856a0_33 *)this->f0x8_64;
    if (v2->f0x48_8 != 1) {
        v3 = v2->f0x38_32;
        if (v3 != 0) {
            if (a2->f0x474_f32 * a2->f0x470_f32 >= 0.0f) {
                sub_145a58610(v1, v3, v2->f0x49_8); return;
            }
        }
    } else {
        v4 = (struct s_144c856a0_34 *)sub_140dcade0(v1->f0x9c_32);
        if (v4 != NULL) {
            sub_143ccc700(v4->f0x10_8, 0x7fff, 1); return;
        }
    }
    return;
}
