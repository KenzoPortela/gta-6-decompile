#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144f621b0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/script/script_144f62210.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void class_1462f7170::vf104()
{
    struct s_144f621b0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_144f621b0_32 *)sub_1450f21c0(this->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v3 = (v2 & 0xffffefff) | ((this->f0xec_32 & 8) << 9);
        v1->f0x10_32 = v3;
        v1->f0x10_32 = (((this->f0xec_32 << 10) ^ v2) & 0x4000) ^ v3;
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)this))->vf104(); return;
}
