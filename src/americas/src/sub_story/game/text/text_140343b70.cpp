#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140343b70.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"

int8_t class_146643af0::vf4()
{
    struct s_140343b90_0 *v1;

    v1 = (struct s_140343b90_0 *)sub_144ed2680();
    return sub_140343b90(v1, this->f0x10_32);
}

int8_t sub_140343b90(struct s_140343b90_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x244_32;
    if (__builtin_expect(!!(v1 < a1->f0x124_32), 0)) {
        return *(uint32_u *)(a1->f0x128_64 + ((uint64_t)v1 << 5) + 4) == a2;
    }
    return 0;
}
