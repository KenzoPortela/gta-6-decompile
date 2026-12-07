#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/scene/scene_1450703a0.h"

struct s_144dd13d0_16 *sub_144dd13d0(uint64_t a1)
{
    uint64_t v1, v3;
    struct s_144dd13d0_16 *v2;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (struct s_144dd13d0_16 *)sub_144dd1490(*(uint64_u *)(v1 + 32), *(uint64_u *)(v1 + 56));
    if (v2 != NULL) {
        v3 = *(uint64_u *)(v2->f0x0_64 + 48);
        if (v3 != (uint64_t)class_1466227b0__vf6) {
            return ((fn_t)v3)(v2);
        }
    }
    return v2;
}
