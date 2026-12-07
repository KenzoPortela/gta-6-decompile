#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d20930.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"

int32_t class_14650f7a0::class_146544090__vf11_off1()
{
    void *v1;
    struct s_143d20930_32 *v2;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_143d20930_32 *)sub_144ed8740(*(uint32_u *)(((char *)(v1)) + 156));
    if (v2 == NULL || (v2->f0x5c_8 & 4) == 0) {
        return 0;
    }
    return sub_1402523c0(((struct s_1400016d0_33 *)(v1)), this);
}
