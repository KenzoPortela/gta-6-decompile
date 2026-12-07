#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3f810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/audio/audio_144c3f050.h"
#include "americas/src/sub_story/game/audio/audio_144c3f660.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_145467f40.h"

void class_1467088d0::vf41(uint64_t a2, uint32_t a3)
{
    struct s_144c3f810_32 *v1;
    struct s_144c3f810_33 *v2;
    struct s_144c3f810_34 *v3;
    uint32_t local_1c;

    if (a3 == 1 && (this->f0x88_8 & 0x20) == 0) {
        v1 = (struct s_144c3f810_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v1 != NULL) {
            v2 = (struct s_144c3f810_33 *)sub_144e726b0(v1->f0x9c_32);
            if (v2 != NULL) {
                local_1c = 0;
                v3 = (struct s_144c3f810_34 *)this->f0x8_64;
                sub_145467f40(v3->f0x44_32, ((struct s_145467f50_1 *)(v3->f0x48_64)), this->f0x40_32, &local_1c);
                v2->f0x374_32 = local_1c;
            }
        }
    }
    return;
}
