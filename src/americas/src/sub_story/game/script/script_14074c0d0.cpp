#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14074c0d0.h"
#include "americas/src/sub_story/game/script/script_14074c120.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"

int8_t class_146643df0::vf4()
{
    struct s_14074c120_0 *v1;
    uint64_t v2;
    float v3;

    v1 = (struct s_14074c120_0 *)sub_144ed2680();
    if (sub_14074c120(v1) != 0) {
        v2 = (int32_t)this->f0x10_32;
        v3 = *(float_u *)(((char *)((void *)v1)) + (v2 << 2) + 476);
        if (v3 >= this->f0x20_f32) {
            return this->f0x24_f32 >= v3;
        }
    }
    return 0;
}
