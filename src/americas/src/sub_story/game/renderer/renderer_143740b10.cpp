#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143740b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

int32_t class_1465ee9c0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_143740b10_32 *v1;
    struct s_143740b10_33 *v2;
    uint32_t v3;
    struct s_143740b10_34 *v4;

    v1 = (struct s_143740b10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_143740b10_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (rsi & 0xffffffffffffff00) | 1;
            v4 = (struct s_143740b10_34 *)sub_145203960(((void *)(v2->f0x650_64)), ((void *)(v2->f0x660_64)), 114, 1);
            if (v4 != NULL && (v4->f0xd0_32 & 0xfe000000) == 0x18000000) {
                return v3;
            }
        }
    }
    return 0;
}
