#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411ad0b0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/task/ai_14178f700.h"
#include "americas/src/sub_story/game/audio/audio_144ebf670.h"
#include "americas/src/sub_story/game/scene/scene_1450467d0.h"

void class_14662abd0::vf2()
{
    struct s_1411ad0b0_32 *v1;
    uint128_t v2;

    sub_14178f700(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))));
    v1 = (struct s_1411ad0b0_32 *)this->f0x40_64;
    if (v1->f0xa2_16 == 0xffff) {
        return;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_144ebf670)(sub_140007d70(v1),   &v2);
    sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0xf0145c1f, v2); return;
}
