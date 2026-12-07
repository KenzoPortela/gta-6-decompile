#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14460c400.h"
#include "americas/src/sub_story/game/script/script_14074c0d0.h"
#include "americas/src/sub_story/game/physics/physics_14460c360.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"
#include "americas/src/sub_story/game/task/ai_144ed2720.h"

int8_t class_146643c70::vf4()
{
    struct s_144ed2720_0 *v1;
    uint64_t v2;
    float v3;

    v1 = (struct s_144ed2720_0 *)sub_144ed2680();
    if (sub_144ed2720(v1) != 0) {
        v2 = (int32_t)this->f0x10_32;
        v3 = *(float_u *)(((char *)((void *)v1)) + (v2 << 2) + 460);
        if (v3 >= this->f0x20_f32) {
            return this->f0x24_f32 >= v3;
        }
    }
    return 0;
}
