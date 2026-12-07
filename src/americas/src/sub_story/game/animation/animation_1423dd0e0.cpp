#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423dd0e0.h"
#include "americas/src/sub_story/game/task/ai_14058eb40.h"
#include "americas/src/sub_story/game/audio/audio_1419b0b30.h"

void class_1462b4ca0::vf11()
{
    struct s_1423dd0e0_32 *v1;
    void *v2;

    v1 = (struct s_1423dd0e0_32 *)this->f0x60_64;
    while (v1 != NULL) {
        v2 = (void *)v1->f0x0_64;
        VCALL(v2, 11)(v2);
        v1 = (struct s_1423dd0e0_32 *)v1->f0x8_64;
    }
    sub_1419b0b30(this); return;
}
