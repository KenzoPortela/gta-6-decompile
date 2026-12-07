#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423dd4b0.h"
#include "americas/src/sub_story/game/task/ai_14058eb40.h"

void class_1462b4ca0::vf32()
{
    struct s_1423dd4b0_32 *v1;
    void *v2;

    v1 = (struct s_1423dd4b0_32 *)this->f0x60_64;
    while (v1 != NULL) {
        v2 = (void *)v1->f0x0_64;
        VCALL(v2, 32)(v2);
        v1 = (struct s_1423dd4b0_32 *)v1->f0x8_64;
    }
    return;
}
