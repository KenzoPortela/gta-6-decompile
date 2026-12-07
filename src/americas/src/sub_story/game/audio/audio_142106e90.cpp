#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142106e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void class_1466527e0::vf12()
{
    struct s_142106e90_32 *v1;
    struct s_142106e90_34 *v2;
    uint32_t local_14;

    v1 = (struct s_142106e90_32 *)this->f0x378_64;
    if (v1 != NULL && (v1->f0x22c_8 & 2) != 0) {
        sub_14112fc80(((struct class_14633aab0 *)(v1)), &local_14, 0x1abf7885);
        if (local_14 == 0xa0dd802f) {
            v2 = (struct s_142106e90_34 *)sub_1450f21c0(*(uint32_u *)(this->f0x10_64 + 156));
            if (v2 != NULL) {
                v2->f0x4b0_32 = 0x3f19999a;
            }
        }
    }
    return;
}
