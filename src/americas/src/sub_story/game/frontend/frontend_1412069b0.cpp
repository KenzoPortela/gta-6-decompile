#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1412069b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/frontend/frontend_1412069f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

struct s_1400016d0_33 *class_146476890::vf4()
{
    struct s_1412069f0_2 *v1;

    v1 = (struct s_1412069f0_2 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_1400016d0_33 *)(sub_1412069f0(((struct class_146400d50 *)(((char *)((void *)this)) + 48)), 0x962df1e2, v1)));
}
