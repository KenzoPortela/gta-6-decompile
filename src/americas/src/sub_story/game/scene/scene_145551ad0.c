#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145551ad0.h"
#include "americas/src/sub_story/game/system/system_14006b080.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

void sub_145551ad0(struct s_145551ad0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v6;
    int32_t v3;

    v1 = a1->f0x10_64 + ((uint64_t)((uint32_t)(uint16_t)a2 >> 5) << 2);
    if (!((*(uint32_u *)v1 >> (a2 & 0x1f)) & 1)) {
        v2 = atomic_add32((uint64_t)&a1->f0x20_32, 1);
        v3 = v2 + 1;
        if (v3 <= (int32_t)a1->f0x24_32) {
            v4 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
            v5 = atomic_or32(v1, v4);
            ((void (*)(FD_ANYARGS))sub_144e98dd0)(a1, a2, 0, v4); return;
        }
        v6 = atomic_add32((uint64_t)&a1->f0x20_32, 0xffffffff);
    }
    return;
}
