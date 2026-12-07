#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9b7f0.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/camera/camera_140494690.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/streaming/streaming_142a81490.h"

__regs_t class_1461a1ac0::vf10()
{
    uint128_t v1;
    uint64_t v2;
    struct s_145c9b7f0_32 *v3;

    ((uint64_t (*)(FD_ANYARGS))sub_1410da4a0)(this,   &v1,   &v2);
    if (this->f0x309_8 == 1 && this->f0x30a_8 == 1) {
        v3 = ((struct s_140494690_34 *)(*(ptr_u *)&g_14999aba0));
        v3->f0x1400_64 = 0;
        return __tailcall(sub_142a81490(((struct s_142a81490_0 *)(v3)), 1));
    }
    return __regs(  v2,   v1);
}
