#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1421313b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"

uint64_t class_1466984a0::vf26(struct s_1421313b0_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x0_32;
    if (v1 == 4) {
        return sub_14036f1e0(this, ((struct s_14036f1e0_1 *)(*(uint64_u *)(a2->f0x8_64 + 8))));
    }
    if (v1 == 0) {
        return this->vt->vf36(this);
    }
    return v1;
}
