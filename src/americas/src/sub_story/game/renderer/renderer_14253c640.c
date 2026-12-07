#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14253c640.h"
#include "americas/src/sub_story/game/renderer/renderer_1436037a0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b021c0.h"

struct s_145b021c0_0 *sub_14253c640(struct s_14253c640_0 *a1)
{
    struct s_145b021c0_0 *v1;

    v1 = (struct s_145b021c0_0 *)sub_144eda700(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_145b021c0(v1, a1->f0x0_8);
    }
    return v1;
}
