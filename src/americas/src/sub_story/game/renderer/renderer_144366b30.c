#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144366b30.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140b98130.h"

uint64_t sub_144366b30(struct s_144366b30_0 *a1, void *a2, float a3)
{
    uint64_t v1;

    v1 = sub_140b98130(a1);
    *(uint128_t *)((void *)a1 + 160) = *(uint128_t *)a2;
    a1->f0xb0_32 = as_u32(a3);
    return v1;
}
