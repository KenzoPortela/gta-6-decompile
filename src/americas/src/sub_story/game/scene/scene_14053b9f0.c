#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14053b9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/scene/scene_14053b7e0.h"
#include "americas/src/sub_story/game/scene/scene_14053b7f0.h"

int32_t sub_14053b9f0(struct s_14053b9f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint128_t local_38;

    v1 = a1->f0x8_64;
    v2 = a2;
    v3 = v1 != 1 ? v1 + (uint64_t)a1 + 8 : 0;
    v4 = (uint64_t)a1->f0x4_32 & 0x7fffffff;
    if (v4 != 0) {
        v5 = v4 << 4;
        v6 = 0;
        do {
            local_38 = *(uint128_t *)(v3 + v6);
            v2 = sub_14053b7e0(&local_38, (uint32_t)v2);
            v6 = v6 + 16;
        } while (v5 != v6);
    }
    return v2;
}
