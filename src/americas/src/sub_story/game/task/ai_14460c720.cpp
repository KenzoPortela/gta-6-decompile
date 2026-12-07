#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14460c720.h"
#include "americas/src/sub_story/game/text/text_140343b70.h"
#include "americas/src/sub_story/game/text/text_14460c690.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"

int8_t class_146643b50::vf4()
{
    struct s_14460c720_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_14460c720_32 *)sub_144ed2680();
    v2 = this->f0x10_32;
    v3 = v1->f0x244_32;
    if (v3 >= v1->f0x124_32) {
        return 0;
    }
    return *(uint32_u *)(v1->f0x128_64 + ((uint64_t)v3 << 5) + 8) == v2;
}
