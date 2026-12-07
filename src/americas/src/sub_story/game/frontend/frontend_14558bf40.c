#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14558bf40.h"
#include "americas/src/sub_story/game/scene/scene_1407625d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

void sub_14558bf40(struct s_14558bf40_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5;
    uint64_t v2;

    v1 = (uint16_t)a2;
    v2 = a1->f0x10_64 + ((uint64_t)(v1 >> 5) << 2);
    v3 = v1 & 0x1f;
    if (__builtin_expect(!!(lshr32(*(uint32_u *)v2, v3) & 1), 0)) {
        v4 = *(uint32_u *)v2;
        *(uint32_u *)v2 = v4 & ~shl32(1, v3);
        if (lshr32(v4, v3) & 1) {
            v5 = atomic_add32((uint64_t)&a1->f0x20_32, 0xffffffff);
            sub_144e98dd0(a1, a2, 0); return;
        }
    }
    return;
}
