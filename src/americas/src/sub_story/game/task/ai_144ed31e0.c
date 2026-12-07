#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ed31e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fcf00.h"
#include "americas/src/sub_story/game/scene/scene_1400fcfb0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_141800b10.h"
#include "americas/src/sub_story/game/animation/animation_142cdf760.h"

uint64_t sub_144ed31e0(struct s_144ed31e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    v1 = (uint64_t)(a1->f0x0_32 & 0xfff) * 56;
    v2 = v1 + (uint64_t)g_149c3e1d0;
    v3 = sub_144ed3230(a1);
    return (*(uint16_u *)(g_149c3e1f8 + v1) * (uint64_t)*(uint16_u *)(v2 + ((uint64_t)a2 << 1) + 24) + (uint32_t)v3) << 12;
}

int32_t sub_144ed3230(struct s_144ed3230_0 *a1)
{
    struct s_144ed3230_32 *v1;

    v1 = *(ptr_u *)(g_14929cf20 + ((uint64_t)a1->f0x4_8 << 3));
    return sub_144ed3260(v1->f0x18_64, ((uint64_t)a1 - v1->f0x0_64) >> 3);
}

int32_t sub_144ed3260(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 % 3;
    return (uint32_t)lshr64(*(uint64_u *)(a1 + ((uint64_t)(a2 / 3) << 3)), (uint8_t)(v1 + ((uint64_t)(v1 * 5) << 2))) & 0x1fffff;
}
