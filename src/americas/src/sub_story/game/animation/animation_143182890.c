#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143182890.h"
#include "americas/src/sub_story/game/camera/camera_140117740.h"
#include "americas/src/sub_story/game/renderer/renderer_141fffa40.h"

int8_t sub_143182890(struct s_143182890_0 *a1)
{
    struct s_143182890_32 *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf6391e3c4090072a;
    }
    v1 = (struct s_143182890_32 *)a1->f0x0_64;
    v2 = sub_141fffa40(*(uint64_u *)v1->f0x0_64, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}
