#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1421040f0.h"
#include "americas/src/sub_story/game/network/network_1421040d0.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"

int8_t class_146643970::vf4()
{
    struct s_1421040f0_32 *v1;
    float v2;

    v1 = (struct s_1421040f0_32 *)sub_144ed2680();
    if ((v1->f0x29b_8 & 1) != 0) {
        v2 = *(float_u *)(((char *)((void *)v1)) + ((int64_t)(int32_t)this->f0x10_32 << 2) + 452);
        if (v2 >= this->f0x20_f32) {
            return this->f0x24_f32 >= v2;
        }
    }
    return 0;
}
