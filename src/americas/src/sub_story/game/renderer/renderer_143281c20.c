#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143281c20.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/audio/audio_144e7d590.h"

uint64_t sub_143281c20(uint32_t a1, uint32_t a2)
{
    return sub_143281c40(g_1484c57c0 + (uint64_t)a1 * 336, a2);
}

uint64_t sub_143281c40(struct s_144e7d590_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_c[4];

    sub_144e7d590(a1, local_c, a2);
    v1 = sub_143281c80((uint32_t)*(int16_u *)local_c);
    return *(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)(uint32_t)*(int16_u *)&local_c[2] << 3));
}

void *sub_143281c80(int32_t a1)
{
    return (void *)g_14849c560 + ((int64_t)a1 << 4);
}
