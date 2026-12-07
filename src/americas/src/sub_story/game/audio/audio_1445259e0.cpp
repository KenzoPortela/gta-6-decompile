#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1445259e0.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/audio/audio_140d2ac60.h"
#include "americas/src/sub_story/game/audio/audio_144522000.h"

void class_1466264d0::vf26()
{
    struct s_144524e10_0 *v1;
    struct s_1445259e0_32 *v2, *v3;

    v1 = (struct s_144524e10_0 *)this->f0x578_64;
    if (v1 != NULL) {
        sub_144524e10(v1);
    }
    v2 = (struct s_1445259e0_32 *)this->f0x580_64;
    if (v2 != NULL) {
        sub_140d2ae80(v2);
        sub_140d2acc0(((struct class_1466264d0 *)(this->f0x580_64)));
        v3 = (struct s_1445259e0_32 *)this->f0x580_64;
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
        }
        this->f0x580_64 = 0;
    }
    return;
}
