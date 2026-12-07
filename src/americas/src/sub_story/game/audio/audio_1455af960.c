#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455af960.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f55f0.h"

int8_t sub_1455af960(struct s_1455af960_0 *a1, uint32_t a2)
{
    uint8_t v1, v2;
    uint64_t v3;
    void *v4;
    uint16_t v5;

    v1 = atomic_add8((uint64_t)&a1->f0xa_8, 1);
    v2 = v1 + 1;
    v3 = (a2 & 0x200) == 0 ? (uint64_t)&g_14765b0e0 : (uint64_t)&g_14765b070;
    *(uint64_u *)((void *)a1 + ((uint64_t)v2 << 3) + 8) = v3;
    v4 = (void *)(v3 + 8);
    v5 = atomic_add16((uint64_t)v4, 1);
    return v2;
}
