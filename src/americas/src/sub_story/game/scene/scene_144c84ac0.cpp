#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144c84ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/audio/audio_143c43ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_144c84a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

void class_14670e1a0::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c84ac0_32 *v1;
    struct s_143ae9520_0 *v2;
    float v3;
    bool v4;
    uint128_t v5;

    if (a3 != 1) {
        return;
    }
    v1 = (struct s_144c84ac0_32 *)sub_143c43ee0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143ae9520_0 *)sub_144fbbe70(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = this->f0x98_f32;
        v4 = f32_unordered(v3, 3.4028235e38f);
        if (!f32_lessgreater(v3, 3.4028235e38f) && !v4) {
            ((void (*)(FD_ANYARGS))sub_143ae9520)(v2,   &v5);
            this->f0x98_32 = v5;
        }
    }
    return;
}
