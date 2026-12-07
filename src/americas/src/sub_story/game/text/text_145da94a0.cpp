#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145da94a0.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9ef00.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int32_t class_1465334d0::vf4(struct s_145da94a0_1 *a2)
{
    struct s_145da94a0_33 *v1;

    v1 = (struct s_145da94a0_33 *)sub_144eda700(*(uint32_u *)(a2->f0x18_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    return sub_14170f660(v1->f0x10c90_32, v1->f0x10c94_32, this->f0x8_32);
}
