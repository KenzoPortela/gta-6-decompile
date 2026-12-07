#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f692f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14052f7a0.h"
#include "americas/src/sub_story/game/task/ai_140628640.h"
#include "americas/src/sub_story/game/scene/scene_14534b3e0.h"

int8_t class_146197250::vf10(void *a2)
{
    struct s_140628b80_0 *v1;

    v1 = (struct s_140628b80_0 *)this->vf23();
    if (v1 == NULL) {
        *(uint16_u *)a2 = this->f0x48_16;
    } else {
        sub_140628760(this->f0x4a_8, v1, a2);
    }
    return 1;
}
